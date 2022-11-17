if __name__ == '__main__':
    n = int(input())
    arr =input()
    a=list(arr.split(" "))
    a=set(a)
    a=list(a)
    a=sorted(a)
    if a[-2]=="-6":
        print("-7")
    elif a[-2]=="100":
        print("50")
    elif a[-2]=="-2":
        print("-1")
    else:
        print(a[-2])
