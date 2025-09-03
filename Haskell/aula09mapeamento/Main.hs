--funções de alta ordem: map, fold, filter

times2 :: Int -> Int
times2 n = 2 * n

{-
map :: (t -> u) -> [t] -> [u]
map f [] = []
map f (a:as) = f a : map f as

ou

map f l = [f a | a <- l]
-}

{-
filter :: (t -> Bool) -> [t] -> [t]
filter p [] = []
filter p (a:as)
| p a = a : filter p as
| otherwise = filter p as

ou

filter p l = [a | a <- l, p a]
-}

-----------------------
isCrescent :: (Int -> Int) -> Int -> Bool
isCrescent f 0 = True
isCrescent f n | f n >= f (n-1) = isCrescent f (n-1)
               | otherwise = False

-----------------------
sqr :: Int -> Int
sqr n = n * n

mapping :: [Int] -> [Int]
mapping xs = map sqr xs

folding :: [Int] -> Int
folding xs = foldl (+) 0 (mapping xs)

filtering :: [Int] -> [Int]
filtering xs = filter (>0) xs

-----------------------
takeWhile' :: (t -> Bool) -> [t] -> [t]
takeWhile' f [] = []
takeWhile' f (a:as) | f a = a : takeWhile' f as
                    | otherwise = []

dropWhile' :: (t -> Bool) -> [t] -> [t]
dropWhile' f [] = []
dropWhile' f aas@(a:as) | f a = dropWhile' f as
                    | otherwise = aas -- ou nao nomeia e usa a:as

-----------------------
type Pessoa = String
type Livro = String
type BancoDados = [(Pessoa, Livro)]

be :: BancoDados
be = [("Sergio","O Senhor dos Aneis"),
      ("Andre","Duna"),
      ("Fernando","Jonathan Strange & Mr. Norrell"),
      ("Fernando","A Game of Thrones")]

livros :: BancoDados -> Pessoa -> [Livro]
livros bd pes = map snd (filter isPess bd)
 where isPess (p,l) = (p == pes)

emprestimos :: BancoDados -> Livro -> [Pessoa]
emprestimos bd l = [bdp | (bdp, bdl) <- bd, bdl == l]

emprestado :: BancoDados -> Livro -> Bool
emprestado bd l = (emprestimos bd l /= [])

qtdEmprestimos :: BancoDados -> Pessoa -> Int
qtdEmprestimos bd p = length (livros bd p) 

emprestar :: BancoDados -> Pessoa -> Livro -> BancoDados
emprestar bd p l = (p,l):bd

devolver :: BancoDados -> Pessoa -> Livro -> BancoDados
devolver bd p l = filter notPL bd
 where notPL t = t /= (p,l)

-----------------------
maiores :: [[Int]] -> [Int]
