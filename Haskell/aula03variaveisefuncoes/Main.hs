--IMC
imc :: Float -> Float -> Float
imc p a = p / (a*a)

--Dados 3 números, verifica a < b < c
vabc :: Int -> Int -> Int -> Bool
vabc a b c = (a < b) && (b < c)

---------------VENDAS
vendas :: Int -> Int
vendas n = mod n 4

totalVendas :: Int -> Int
totalVendas n   | n == 0    = 0 --caso base
                | n > 0     = vendas n + totalVendas(n-1)
                | otherwise = 0


maxVendas :: Int -> Int
maxVendas n     | n == 0    = 0 --caso base
                | otherwise = max (maxVendas(n-1)) (vendas n)

qtdVendasIguais :: Int -> Int -> Int
qtdVendasIguais n s | n == 0            = 0 --caso base
                    | vendas(n) == s    = 1 + qtdVendasIguais (n-1) (s)
                    | otherwise         = 0 + qtdVendasIguais (n-1) (s)

--Dado um inteiro, defina se ele é primo ou não
checkPrime :: Int -> Bool
checkPrime n = check n 2

check :: Int -> Int -> Bool
check n i       | n == 2            = True --caso base 1
                | n < 2             = False --caso base 2
                | n `mod` i == 0    = False
                | i * i > n         = True
                | otherwise         = check(n)(i+1)

--Primos entre si
primosEntreSi :: Int -> Int -> Bool
primosEntreSi n m = check2 n m 2

check2 :: Int -> Int -> Int -> Bool
check2 n m i    | (n `mod` i == 0) && (m `mod` i == 0)  = False
                | (i > n) || (i > m)                    = True
                | otherwise                             = check2 n m (i+1)

--Fatorial
fat :: Int -> Int
fat n   | n == 0    = 1
        | otherwise = n * fat(n-1)

--all4Equal usando allEqual
allEqual :: Int -> Int -> Int -> Bool
allEqual n m p = (n == m) && (m == p)

all4Equal :: Int -> Int -> Int -> Int -> Bool 
all4Equal m n o p = (allEqual n m p) && (allEqual n o p)

--Retorna quantos parâmetros são iguais
equalCount :: Int -> Int -> Int -> Int 
equalCount m n p    | (m /= p) && (m /= n) && (n /= p)    = 0
                    | (m == p) && (m /= n)                = 2
                    | (m == n) && (m /= p)                = 2
                    | (n == p) && (n /= m)                = 2
                    | otherwise                           = 3