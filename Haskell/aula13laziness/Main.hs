{-------Lazy evaluation: avalia uma expressão apenas quando seu valor é necessário
- Argumentos não precisam ser avaliados por completo, apenas o necessário para a execução da função;
- Não faz avaliação duplicada
-}

{-
f :: Int -> Int -> Int
f a b = a + b

-- strict:
f (9 - 3) (f 3 5)
f 6 (f 3 5)
f 6 (3 + 5)
f 6 8
6 + 8 = 14

-- lazy:
f (9 - 3) (f 3 5)
6 + (f 3 5)
6 + (3 + 5)
6 + 8 = 14
-}

{-
f :: Int -> Int -> Int
f a b = a + 12
g :: Int -> Int
g c = c + g c
--f 3 (g 0) = 15
--f (g 0) 3 = ...loop
-}

-- Crivo de Eratostenes
calc_primes :: [Int] -> [Int]
calc_primes (a:as) = a : (calc_primes [x | x <- as, mod x a /= 0])

primes :: [Int]
primes = calc_primes [2..]

-------------------------------
--chamadas de cauda
fat n = tailFat n 1
tailFat 0 x = x
tailFat n x = tailFat (n - 1) (n * x)

--splitWords :: String -> [String]
