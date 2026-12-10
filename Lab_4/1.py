def positive(arrA):
    arrB = []
    for i in arrA:
        if i > 0:
            arrB.append(i)
    return arrB

def main():
    arrA = [-5, 3, 7, -2, 0, 8, -10, 4, 0, 1]
    arrB = positive(arrA)
    print(arrB)

main()