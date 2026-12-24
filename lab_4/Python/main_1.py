def get_sum(arr):
    return sum(arr)


def print_arrays(a, b):
    if get_sum(a) <= get_sum(b):
        print(*a)
        print(*b)
    else:
        print(*b)
        print(*a)


a = list(map(int, input().split()))
b = list(map(int, input().split()))
print_arrays(a, b)
