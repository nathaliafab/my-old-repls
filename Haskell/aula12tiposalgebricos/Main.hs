data Estacao = Inverno | Verao | Outono | Primavera
 deriving (Show) --cria uma instância de Show para esse tipo
data Temp = Frio | Quente
 deriving (Show)

clima :: Estacao -> Temp
clima Inverno = Frio
clima _ = Quente

---------------
{-
--main para testes:
main :: IO ()
main = do putStrLn ("Square 5.0: " ++ show (area (Square 5.0)))
          putStrLn ("Circle 5.0: " ++ show (area (Circle 5.0)))
          putStrLn ("Rectangle 5.0 4.0: " ++ show (area (Rectangle 5.0 4.0)))
-}
data Shape = Circle Float
           | Rectangle Float Float
           | Square Float

isRound :: Shape -> Bool
isRound (Circle _) = True
isRound (Rectangle _ _) = False
isRound (Square _) = False

area :: Shape -> Float
area (Circle r) = pi * r^2
area (Rectangle x y) = x * y
area (Square x) = x^2

---------------
data Expr = Lit Int |
            Add Expr Expr |
            Sub Expr Expr

eval :: Expr -> Int
eval (Lit n) = n
eval (Add e1 e2) = (eval e1) + (eval e2)
eval (Sub e1 e2) = (eval e1) - (eval e2)

showExp :: Expr -> String
showExp (Lit a) = show a
showExp (Sub a b) = "(" ++ showExp a ++ " - " ++ showExp b ++ ")"
showExp (Add a b) = "(" ++ showExp a ++ " + " ++ showExp b ++ ")"

data List t = Nil |
              Cons t (List t)
              deriving (Eq, Show)

toList :: List t -> [t]
toList (Nil) = []
toList (Cons a t) = a : toList t

fromList :: [t] -> List t
fromList [] = Nil
fromList (a:as) = Cons a (fromList as)

data Tree t = NilT |
              Node t (Tree t) (Tree t)
              deriving (Eq, Show)

depth :: Tree t -> Int
depth (NilT) = 1
depth (Node a t1 t2) = 1 + max (depth t1) (depth t2)

collapse :: Tree t -> [t]
collapse (NilT) = []
collapse (Node a t1 t2) = a : (collapse t1 ++ collapse t2)

mapTree :: (t -> u) -> Tree t -> Tree u
mapTree f (NilT) = NilT
mapTree f (Node a t1 t2) = Node (f a) (mapTree f t1) (mapTree f t2)

testeTree = (Node 44 (Node 22 NilT NilT) (Node 12 (Node 25 NilT NilT) NilT))