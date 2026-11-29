# list2-1 Linkerエラー

## エラーと原因
Linkerの仕組みを理解しておらずそれぞれコンパイルしようとして次のエラーが発生した。

```
g++ list2-1_main.cpp -o list2-1_main
```
![alt text](image-1.png)

```
g++ list2-1_sample.cpp -o list2-1_sample
```
![alt text](image.png)

## 解決策

```
g++ list2-1_main.cpp list2-1_sample.cpp -o list2-1_main
```

または

# それぞれコンパイル
g++ -c list2-1_main.cpp -o main.o
g++ -c list2-1_sample.cpp -o sample.o

# リンク
g++ main.o sample.o -o list2-1_main