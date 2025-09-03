rep 0 ch = []
rep n ch = ch : rep (n-1) ch
--rep :: (Eq t, Num t) => t -> a -> [a]
--Eq: tipo q suporta == e /=
--Num: numérico

--polimorfismo de sobrecarga/overloading: msm nome, mas definições distintas p/ cada tipo

--funções c/ polimorfismo
allEqual :: Eq t => t -> t -> t -> Bool
allEqual n m p = (n == m) && (m == p)

member :: Eq t => [t] -> t -> Bool
member [] b = False
member (a:as) b = (a==b) || member as b

-------------------

agrupar :: Eq t => [[t]] -> [(t, Int)]
agrupar listas = agrupar' (concatListas listas)

agrupar' :: Eq t => [t] -> [(t, Int)]
agrupar' [] = []
agrupar' (el:rest) = (el, contaOcorrencias el rest + 1) : agrupar' [el' | el' <- rest, el' /= el]

contaOcorrencias :: Eq t => t -> [t] -> Int
contaOcorrencias x lista = length [y | y <- lista, x == y]

concatListas :: Eq t => [[t]] -> [t]
concatListas [] = []
concatListas (x:xs) = x ++ concatListas xs