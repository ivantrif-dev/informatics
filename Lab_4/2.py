def sumintersect(a,b):
    result = a & b
    summ = sum(result)
    return result, summ

def main():
    a = { -4, -1, 0, 3, 7, 10 }
    b = { -1, 2, 3, 5, 10 }
    print(sumintersect(a, b))
main()
