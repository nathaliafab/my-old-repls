safeDiv :: Integral t => t -> t -> Maybe t
safeDiv x y | y /= 0 = Just (x `div` y)
            | otherwise = Nothing
--caso y for 0, o retorno é um valor indefinido (no caso, nothing)
--motivação: evitar uma exceção, um erro
--se tentarmos combinar, como em:
--safeDiv 100 (safeDiv 20 7)
--teremos um erro, pois (safeDiv 20 7) é Maybe t e não t. Vamos reformular a função:

safeDiv' :: Integral t => Maybe t -> Maybe t -> Maybe t
safeDiv' _ Nothing = Nothing
safeDiv' Nothing _ = Nothing
safeDiv' (Just x) (Just y) | y /= 0 = Just (x `div` y)
                           | otherwise = Nothing

--então, podemos chamar:
--safeDiv' (Just 100) (safeDiv' (Just 20) (Just 7))

safeTail :: Eq t => [t] -> Maybe [t]
safeTail l | l /= []   = Just (tail l)
           | otherwise = Nothing

safeTail' :: Eq t => Maybe [t] -> Maybe [t]
safeTail' Nothing = Nothing
safeTail' (Just l) | l /= []   = Just (tail l)
                   | otherwise = Nothing

applyMaybe :: Maybe a -> (a -> Maybe b) -> Maybe b
applyMaybe Nothing f = Nothing
applyMaybe (Just x) f = f x

--Just 3 `applyMaybe` (\x -> Just $ show x ++ "!")
-- $ serve para evitar ()

--Passo-a-passo da seguinte expressão:
--Just 3 `applyMaybe` (\x -> Just $ show x ++ "!") `applyMaybe` (\y -> Just $ map (\z -> [z]) y)
--applyMaybe (applyMaybe (Just 3) (\x -> Just $ show x ++ "!")) (\y -> Just $ map (\z -> [z]) y)
--applyMaybe (Just "3!") (\y -> Just $ map (\z -> [z]) y)
--Just $ map (\z -> [z]) "3!"
--Just ["3", "!"]

--Passo-a-passo da seguinte expressão:
--Nothing `applyMaybe` (\x -> Just $ show x ++ "!") `applyMaybe` (\y -> Just $ map (\z->[z]) y)
--Resulta Nothing, pois quando applyMaybe recebe Nothing, o retorno também é Nothing

--Passo-a-passo da seguinte expressão:
--Just 33 `applyMaybe` \x -> safeDiv 10000 x `applyMaybe` (\y -> Just $ show y) `applyMaybe` safeTail
--Just 303 `applyMaybe` (\y -> Just $ show y) `applyMaybe` safeTail
--Just "303" `applyMaybe` safeTail
--Just "03"

{-
Monad: computação que leva em conta o contexto.
Pode ser encadeada com outras através do operador de ligação (>>=)
Ou seja, não é necessário usar a função applyMaybe para encadear Maybe
-}

--Just 33 >>= \x -> safeDiv 10000 x >>= (\y -> Just $ show y) >>= safeTail

{-
Mesmo que:
do
  x <- Just 33
  y <- safeDiv 10000 x
  z <- Just $ show y
  safeTail z
-}