if __name__ == '__main__':
    n = int(input())
    student_marks = {}
    for _ in range(n):
        name, *line = input().split()
        scores = list(map(float, line))
        student_marks[name] = scores
    query_name = input()
    a=0.0;
    for i in student_marks.get(query_name):
        a+=float(i)
    b=a/3
    print("%.2f"%b)
