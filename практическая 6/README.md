
## Практикум 5
### Задание 1
```
n = int(input())
heights = list(map(int, input().split()))
for i in range(n):
    if heights[i] >= 270:
        print("Crash", i + 1)
        break
else:
    print("No crash")

```
по очереди проверяем высоту каждой машины в списке, eсли встречается машина высотой 270 см или выше, выводим Crash и её номер, после чего останавливаем цикл, eсли все машины ниже 270 см, выводим No crash
### Задание 2
```
n = int(input())
names = []
for i in range(n):
    names.append(input())
found = False

for i in range(1, n - 1):
    if names[i - 1] == names[i + 1]:
        print(i + 1, end=" ")
        found = True
if not found:
    print(-1)
```
 сохраняем все имена в список и в цикле проверяем каждого ученика со второго по предпоследний, если имя слева равно имени справа, выводим номер текущего ученика, eсли таких нет, выводим -1

### Задание 3
```
n = int(input())
a = list(map(int, input().split()))
mx = a[0]
count = 0
ans = []
for x in a:
    if x > mx:
        mx = x
        count = 1
    elif x == mx:
        count += 1
    ans.append(str(mx))
    ans.append(str(count))
print(" ".join(ans))
```
проходим по числам один раз: если число больше максимума - обновляем рекорд и ставим счётчик на 1, если равно - прибавляем 1 к счётчику, после каждого шага сохраняем оба значения и в конце выводим их в одну строку

### Задание 4
```
n = int(input())
a = [0] + list(map(int, input().split()))

path = []
curr = 1

while curr != 0:
    path.append(curr)
    curr = a[curr]

ans = path + path[-2::-1]
print(*ans)
```
переходим по цепочке зависимостей, пока не встретим кабинет со значением 0 (где справку дают без условий), затем выводим весь пройденный путь вперёд и добавляем к нему этот же путь в обратном порядке (без повторного захода в последний кабинет)

