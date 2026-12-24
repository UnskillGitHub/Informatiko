def count_negative(arr):
    return sum(1 for x in arr if x < 0)


def print_arrays(a, b):
    if count_negative(a) >= count_negative(b):
        print(*a)
        print(*b)
    else:
        print(*b)
        print(*a)


a = list(map(int, input().split()))
b = list(map(int, input().split()))
print_arrays(a, b)
