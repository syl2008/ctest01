def count_chars(text):
    result = {}
    for char in text:#返回每个非空格字符出现次数的字典
        if char != ' ':
            result[char] = result.get(char,0) + 1 #get(char,0)的原理是如果result中没有text中的字符，
            #则返回0并加一表示出现了一次，依次继续，如果又出现了，则返回1并加一表示出现了两次，以此类推
    return result
if __name__ == "__main__":
    nums = [3, 1, 4, 1, 5, 9, 2, 6]
    for i,x in enumerate(nums):
        print(f"{i}:{x}")
    


    nums.append(7)
    print("append(7):",nums)

    nums.remove(1)
    print("remove(1):",nums)

    nums.sort(reverse = True)
    print("降序排序:",nums)

    counts = {"a": 2, "b": 1}
    #增加 "c": 3
    counts["c"] = 3
    #把 "a" 的值加 1
    counts["a"] += 1
    #删除 "b"
    del counts["b"]
    #判断 "b" in counts。
    print("b in counts ?:","b" in counts)
    #用 .items() 遍历打印
    for j,z in counts.items():
        print(f"键{j}:值{z}")
    assert count_chars("hello world") == {
    "h": 1, "e": 1, "l": 3, "o": 2, "w": 1, "r": 1, "d": 1}
    #用来测试你写的函数对不对的（自动检查答案）
    print("测试通过")

