def filter_union_range(a, b):
    return sorted(x for x in (a | b) if -10 <= x <= 10)


a = set(map(int, input().split()))
b = set(map(int, input().split()))

ans = filter_union_range(a, b)
if not ans:
    print("Пустое множество")
else:
    print(*ans)
