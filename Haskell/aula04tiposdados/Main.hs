addEspacos :: Int -> String
addEspacos n    | n == 0    = ""
                | otherwise = " " ++ addEspacos (n-1)

paraDireita :: Int -> String -> String
paraDireita n st = addEspacos n ++ st

vendas :: Int -> Int
vendas n = mod (3*n*n) (17)

totalVendas :: Int -> Int
totalVendas n   | n == 0    = 0 --caso base
                | n > 0     = vendas n + totalVendas(n-1)
                | otherwise = 0


maxVendas :: Int -> Int
maxVendas n     | n == 0    = 0 --caso base
                | otherwise = max (maxVendas(n-1)) (vendas n)

showSemana :: Int -> String
showSemana n = "Semana" ++ addEspacos 5 ++ "Vendas\n" ++ countSemana n 0

countSemana :: Int -> Int -> String
countSemana n i | i > n = ""
                | otherwise = show(i) ++ addEspacos 10 ++ show(vendas i) ++ "\n" ++ countSemana(n)(i+1)

showTotal :: Int -> String
showTotal n = "Total:" ++ addEspacos 5 ++ show(totalVendas n) ++ "\n"

showMedia :: Int -> String
showMedia n = "Media:" ++ addEspacos 5 ++ show(fromIntegral(totalVendas n) / fromIntegral(n)) ++ "\n"

printTudo n = putStr(showSemana n ++ showTotal n ++ showMedia n)