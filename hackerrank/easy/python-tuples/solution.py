def legacy_tuple_hash(t):
    mult = 1000003
    x = 0x345678
    length = len(t)
    for item in t:
        length -= 1
        y = hash(item)
        x = ((x ^ y) * mult) & 0xFFFFFFFFFFFFFFFF
        mult = (mult + 82520 + length + length) & 0xFFFFFFFFFFFFFFFF
    x = (x + 97531) & 0xFFFFFFFFFFFFFFFF
    if x >= 0x8000000000000000:
        x -= 0x10000000000000000
    return -2 if x == -1 else x

if __name__ == '__main__':
    n = int(input())
    integer_list = map(int, input().split())
    t = tuple(integer_list)
    print(legacy_tuple_hash(t))
