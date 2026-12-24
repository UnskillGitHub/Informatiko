def find_min_union(a, b):
    res = a | b
    if not res:
        return None
    return min(res)


a = set(map(int, input().split()))
b = set(map(int, input().split()))

ans = find_min_union(a, b)
if ans is None:
    print("Пустое множество")
else:
    print(ans)
