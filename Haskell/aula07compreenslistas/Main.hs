--[x | x <- [1..100], x > 0 && x < 5]
--[(x,y) | x <- [1..5], y <- [0..2]]
--loop dentro do loop

doubleList :: [Int] -> [Int]
doubleList xs = [2*a | a <- xs]

doubleIfEven :: [Int] -> [Int]
doubleIfEven xs = [2*x | x <- xs, mod x 2 == 0]

--digits :: String -> String
--digits st = [ch | ch <- st, isDigit ch]

sumPairs :: [(Int,Int)] -> [Int]
sumPairs lp = [a+b|(a,b) <- lp]

----------------------------------------------------------------
-- BANCO DE DADOS

type Pessoa = String
type Livro = String
type BancoDados = [(Pessoa, Livro)]

be :: BancoDados
be = [("Sergio","O Senhor dos Aneis"),
      ("Andre","Duna"),
      ("Fernando","Jonathan Strange & Mr. Norrell"),
      ("Fernando","A Game of Thrones")]

livros :: BancoDados -> Pessoa -> [Livro]
livros bd p = [bdl | (bdp, bdl) <- bd, bdp == p]

emprestimos :: BancoDados -> Livro -> [Pessoa]
emprestimos bd l = [bdp | (bdp, bdl) <- bd, bdl == l]

emprestado :: BancoDados -> Livro -> Bool
emprestado bd l = (emprestimos bd l /= [])

qtdEmprestimos :: BancoDados -> Pessoa -> Int
qtdEmprestimos bd p = length (livros bd p) 

emprestar :: BancoDados -> Pessoa -> Livro -> BancoDados
emprestar bd p l = (p,l):bd --ou bd ++ [(p,l)]

devolver :: BancoDados -> Pessoa -> Livro -> BancoDados
devolver bd p l = [(bdp, bdl) | (bdp, bdl) <- bd, (p, l) /= (bdp, bdl)]

-----------------------------------------------------
-- QUICK SORT

qs :: [Int] -> [Int]
qs [] = []
qs (x:xs) = [v | v <- qs xs, v <= x] ++ [x] ++ [v | v <- qs xs, v > x]