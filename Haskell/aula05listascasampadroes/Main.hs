sumList :: [Int] -> Int
sumList as  | as == [] = 0
            | otherwise = (head as) + sumList (tail as)

--dobrar os elementos de uma lista
double :: [Int] -> [Int]
double [] = []
double (a:as) = (a*2) : double as

--checar se um elemento está na lista
member :: [Int] -> Int -> Bool
member as x | as == [] = False
            | head as == x = True
            | otherwise = member (tail as)(x)

--forma com casamento de padrões:
member :: [Int] -> Int -> Bool
member [] _ = false --o underscore é um "don't care", mas poderia ser x
member (a:as) x | a == x = True
                | otherwise = member as x

--retorna os digitos de uma string
digits :: String -> String
digits [] = []
digits (a:as) | a >= 0 && a <= 9 = a : digits as
              | otherwise = digits as

--somar elementos de duas listas
sumPairs :: [Int] -> [Int] -> [Int]
--sumPairs [] [] = []
sumPairs (x:xs) (y:ys) = (x+y) : sumPairs xs ys
sumPairs [] _ = []
sumPairs _ [] = []

--QuickSort :)
qs :: [Int] -> [Int]
qs [] = []
--qs [x] = [x]
qs (x:xs) = qs (menores xs) ++ [x] ++ qs (maiores xs)
 where
  menores [] = []
  menores (a:as) | a < x = a : menores as
                 | otherwise = menores as
  maiores [] = []
  maiores (a:as) | a >= x = a : maiores as
                 | otherwise = maiores as

------------------
fib :: Int -> Int
fib 0 = 1
fib 1 = 1
fib n = fib(n-1) + fib(n-2)

listFib :: Int -> [Int]
listFib 0 = [fib 0]
listFib n = listFib(n-1) ++ [fib n]

lfPar :: Int -> [Int]
lfPar 0 = []
lfPar n |   fib n `mod` 2 == 0  = lfPar(n-1) ++ [fib n]
        |   otherwise           = lfPar(n-1)