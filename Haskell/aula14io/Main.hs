import Data.Char
{-
module Set where
data Set t = Set [t]
  deriving (Show)

instance Eq t => Eq (Set t) where
  (Set []) == (Set [])        = True
  (Set (a:as)) == (Set (b:bs)) = eq_Set (a:as) (b:bs)
  _ == _                      = False

eq_Set :: Eq t => [t] -> [t] -> Bool
eq_Set l1 l2 = subSet l1 l2 && subSet l2 l1

subSet :: Eq t => [t] -> [t] -> Bool
subSet [] _ = True
subSet (a:as) l2 = elem a l2 && subSet as l2
-}

{-
main :: IO()
main = do putStrLn (show testes1)
          putStrLn (show testes2)
          putStrLn (if (testes1 == testes2) then "iguais" else "diferentes")

mkSet :: [t] -> Set t
mkSet lista = Set lista

testes1 = mkSet [1,2,3,4,5,9]
testes2 = mkSet [1,1,2,2,3,3,9,5,4]
-}

------------------------------------------------------
{-
main :: IO()
main = do putStrLn ("Entre com a primeira string: ")
          l1 <- getLine

          putStrLn ("Entre com a segunda string: ")
          l2 <- getLine

          putStrLn (show l1)
          putStrLn (show l2)
          putStrLn (if (l1 == l2) then "iguais." else "diferentes.")
-}
put4times :: String -> IO ()
put4times str = do putStr str
                   putStr str
                   putStr str
                   putStr str

putNtimes :: Int -> String -> IO ()
putNtimes n str = if n <= 1
                    then putStr str
                    else do putStr str
                            putNtimes (n-1) str

{-
main :: IO() --notação >> em vez de do
main = putStr "Digite seu nome: " >>
       getLine >>= \st ->
       putStr "Ao contrario: " >>
       putStr (reverse st)
-}

--mesmo que
{-
main = do
        putStr "Digite seu nome:"
        st <- getLine
        putStr “Ao contrario e':"
        putStr (reverse st)
-}

----------------------------------------
--manipulação de arquivos
--type FilePath = String
--readFile:: FilePath -> IO String
--writeFile:: FilePath -> String -> IO()
--appendFile::FilePath -> String -> IO()

{-
main :: IO ()
main = putStrLn "Escrevendo" >>
       writeFile "a.txt" "Hello\nworld" >>
       appendFile "a.txt" "\nof\nHaskell" >>
       putStrLn "Lendo o arquivo" >>
       readFile "a.txt" >>= \x -> putStrLn x
-}

--------------------------------------
--Ler um arquivo com um número por linha e retornar a soma
main :: IO()
main = do
         putStrLn "Digite o nome do arquivo: "
         filename <- getLine
         putStrLn "Lendo o arquivo..."
         str <- readFile (filename ++ ".txt")
         putStrLn ("A soma total é: " ++ (show (foldr (+) 0 (processString str))))

processString :: String -> [Int]
processString [] = []
processString (n:str) | isNumber n = convertNumber n : processString (drop 1 str)
                      | otherwise = error ("ERRO - CARACTER " ++ show n ++ " NO ARQUIVO NAO E NUMERO")

convertNumber :: Char -> Int
convertNumber ch = ord ch - ord '0'