
## Практикум 5
### Задание 1
```
n, m = map(int, input().split())
numbers = list(map(float, input().split()))
for _ in range(m):
    averaged = [0.0] * n
    averaged[0] = (2 * numbers[0] + numbers[1]) / 3
    for i in range(1, n - 1):
        averaged[i] = (numbers[i - 1] + numbers[i] + numbers[i + 1]) / 3
    averaged[-1] = (numbers[-2] + 2 * numbers[-1]) / 3
    numbers = averaged
print(*numbers)

```
 Читаем `n`, `m` и список чисел. На каждом из `m` проходов записываем результат в новый список, чтобы все средние вычислялись из значений предыдущего прохода. Для крайних элементов берём само число дважды и его единственного соседа один раз.

### Задание 2
```
n = int(input())
numbers = list(map(int, input().split()))
ordered = sorted(numbers, key=lambda x: 2 * abs(x) + (x > 0))
print(*ordered)
```
 Читаем `n` и целые числа. Передаём в `sorted` лямбда-функцию с ключом `2 * abs(x) + (x > 0)`, как подсказывает условие. Положительное число получает ключ на единицу больше, чем отрицательное с тем же модулем. Например, для `-3` и `3` ключи равны 6 и 7

### Задание 3
```
word = input()
n = int(input())
replacements = {}

for _ in range(n):
    original = input()
    replacement = input()
    replacements[original] = replacement

for i in range(1, len(word)):
    left = word[:i]
    right = word[i:]
    if left in replacements and right in replacements:
        print(replacements[left] + replacements[right])
        break

```
Храним пары в словаре, где ключ - исходное слово, а значение - замена. Перебираем все разрезы слова на две непустые части. Когда обе части есть в словаре, соединяем их замены и выводим результат.

### Задание 4
```
n, m = map(int, input().split())
matrix = []

for _ in range(n):
    matrix.append(list(map(int, input().split())))

for j in range(m):
    row = []
    for i in range(n):
        row.append(matrix[i][j])
    print(*row)

```
