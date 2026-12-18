def t1_greeting(name,count):
    return f"{name} 有 {count} 个 .c 文件"


def t2_list_ops(nums):
    first = sorted(nums)[:3]
    second = len(nums)
    third = max(nums)
    return first, second, third#第二题


def t3_count(items):
    d = {}
    for x in items:#x是items中的每一个元素
        d[x] = d.get(x,0) + 1#d[x]用下标存取元素
    return d#第三题(原理是d原来是空的，x不在d中，所以返回0，然后加1，之后x就存在了，下一次再遇到x就会返回1，再加1变成2，以此类推)


def t4_avg(nums, default=0):
    if not nums:
        return default, 0
    sum = 0
    for x in nums:
        sum += x
    return sum / len(nums), len(nums)
#第四题


if __name__ == "__main__":
    assert t1_greeting("沈宇乐", 40) == "沈宇乐 有 40 个 .c 文件"
    assert t2_list_ops([3, 1, 4, 1, 5]) == ([1, 1, 3], 5, 5)
    assert t3_count(["calc", "read_file", "calc"]) == {"calc": 2, "read_file": 1}
    assert t4_avg([1, 2, 3]) == (2.0, 3)
    assert t4_avg([]) == (0, 0)
    assert t4_avg([], default=-1) == (-1, 0)
    print("4/4")