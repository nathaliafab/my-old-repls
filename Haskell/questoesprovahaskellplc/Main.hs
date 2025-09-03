--1) Defina uma função que insira um elemento em uma lista ordenada, na posição correta, mantendo a lista ordenada

insere :: Ord t => t -> [t] -> [t]
insere x [] = [x]
insere x (y:ys) | x <= y    = x : y : ys
                | otherwise = y : (insere x ys)

--2)
insSort :: Ord t => [t] -> [t]
insSort [] = []
insSort [x] = [x]
insSort (a:as) = insere a (insSort as)

--ou:
insSort' :: Ord t => [t] -> [t]
insSort' lista = foldr (insere) [] lista