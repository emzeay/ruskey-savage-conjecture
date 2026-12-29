"""Python 3, no optional libraries. PH of path times 3-cube. Run with checks on."""
from itertools import combinations, permutations
from functools import lru_cache

V = tuple(range(8))
E = tuple((i,j) for i,j in combinations(V,2) if (i^j) in (1,2,4))

def matchings(S, perfect):
    if not S:
        yield ()
        return
    a = S[0]
    if not perfect:
        yield from matchings(S[1:], False)
    for b in S[1:]:
        if perfect or (a,b) in E:
            for m in matchings(tuple(x for x in S[1:] if x != b), perfect):
                yield ((a,b),) + m

tests = list(matchings(V, True))
free = list(matchings(V, False))

@lru_cache(None)
def step(p, h):
    # Old paths give h. Add internal contacts g. Empty tuple in out means a single circle.
    out = set()
    for g in free:
        if len(g)+len(h)<2 or len(g)+len(h)>4:
            continue
        q = dict(p + tuple((b,a) for a,b in p))
        for x,y in h+g:
            if x not in q or y not in q:
                break
            a,b = q.pop(x),q.pop(y)
            if a == y:
                if not q:
                    out.add(())
                break
            q[a],q[b] = b,a
        else:
            if q:
                out.add(tuple(sorted((i,j) for i,j in q.items() if i<j)))
    return out

sym = [tuple(u ^ sum(((i>>j)&1)<<t[j] for j in range(3)) for i in V)
       for u in V for t in permutations(range(3))]

@lru_cache(None)
def image(h,t):
    return tuple(sorted((min(t[i],t[j]),max(t[i],t[j])) for i,j in h))

# A queued family already suffices if one of its images is contained in the new output.
todo = [{()}]
known = []
for X in todo:
    for p in tests:
        Y = set().union(*(step(p,h) for h in X))
        if () not in Y:
            raise ValueError("Cannot close")
        Y.remove(())
        if not Y:
            raise ValueError("Cannot continue")
        if not any(A <= Y for A in known):
            todo.append(Y)
            for t in sym:
                known.append({image(h,t) for h in Y})
    if len(todo)>2000:
        raise RuntimeError("screen cap exceeded")
print("tests",len(tests),"free",len(free),"families",len(todo),"extensions",len(todo)*len(tests))
