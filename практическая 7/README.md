
## Практикум 7
### Задание 1
```
n = int(input())
temps = list(map(int, input().split()))
mx = 0
cnt = 0
for t in temps:
    if t > 0:
        cnt += 1
        if cnt > mx:
            mx = cnt
    else:
        cnt = 0
print(mx)
```
проходим по списку температур за каждый день если температура выше нуля, увеличиваем счётчик текущей оттепели и обновляем максимум, если ниже или равна нулю - сбрасываем текущий счётчик в ноль

### Задание 2
```
n = int(input())
n, m = map(int, input().split())
seq = []
for k in range(1, n + 1):
    seq.append(k)
for k in range(m):
    i, j = map(int, input().split())
    temp = seq[i - 1]
    seq[i - 1] = seq[j - 1]
    seq[j - 1] = temp
for x in seq:
    print(x, end=" ")
```
сначала мы с помощью цикла заполняем список числами от 1 до n, затем m раз считываем два номера позиций и меняем соответствующие элементы списка местами через временную переменную temp, в конце с помощью цикла выводим получившийся список через пробел

### Задание 3
```
n, m = map(int, input().split())
path = list(map(int, input().split()))
matrix = []
for i in range(n):
    row = []
    for j in range(n):
        row.append(0)
    matrix.append(row)
for k in range(m - 1):
    u = path[k] - 1
    v = path[k + 1] - 1
    matrix[u][v] = 1
    matrix[v][u] = 1
for i in range(n):
    for j in range(n):
        print(matrix[i][j], end=" ")
    print()
```
Сначала с помощью двух вложенных циклов мы создаём таблицу n × n из нулей, затем по очереди берём соседние вершины из пути, переводим их номера в индексы (вычитая 1) и ставим 1 в обе симметричные ячейки таблицы. В конце выводим таблицу на экран

### Задание 4
```
n = int(input())
v = list(map(int, input().split()))
m = min(v)
water = 0
for x in v:
    if x == m:
        break
    water += x - m
print(water)
```
Находим минимальный объём бочки. До первой минимальной бочки складываем разницы между объёмом каждой бочки и минимальным объёмом. Выводим полученную сумму.
### Задание 5
```
t = int(input())
for _ in range(t):
    n, m = map(int, input().split())
    n, m = min(n, m), max(n, m)
    if n == 1 or n * m % 2 == 0:
        print(1)
    else:
        s = n * m // 2 + 1
        for i in range(n // 2 + 1, n):
            if s % i <= 1:
                print(2)
                break
        else:
            print(3)
```
Если одна сторона равна 1 или количество плиток чётное, нужен один разлом, иначе проверяем, можно ли отделить половину шоколадки двумя разломами, если нельзя, потребуется три разлома.
