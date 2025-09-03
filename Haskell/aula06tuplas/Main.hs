addPair :: (Int,Int) -> Int
addPair (x,y) = x+y

shift :: ((Int,Int),Int) -> (Int,(Int,Int))
shift ((x,y),z) = (x,(y,z))

--função menorMaior que recebe 3 inteiros e retorna uma tupla com o menor e o maior deles
menorMaior :: Int -> Int -> Int -> (Int,Int)
menorMaior x y z = (menor x y z, maior x y z)
 where
  menor x y z | x <= y && x <= z = x
			  | y <= x && y <= z = y
			  | otherwise = z

  maior x y z | x >= y && x >= z = x
    	      | y >= x && y >= z = y
        	  | otherwise = z

--função ordenaTripla que recebe uma tripla de inteiros e ordena a mesma
ordenaTripla :: (Int,Int,Int) -> (Int,Int,Int)
ordenaTripla (a,b,c) = (men, a+b+c-men-mai, mai)
	where
		(men, mai) = menorMaior a b c

--reta e ponto
type Ponto = (Float, Float)
type Reta = (Ponto, Ponto)

pcoord :: Ponto -> Float
pcoord (x,_) = x

scoord :: Ponto -> Float
scoord (_,y) = y

evert :: Reta -> Bool
evert (pu,pd) = pcoord pu == pcoord pd

pontoY :: Float -> Reta -> Float
pontoY x (p1,p2) = (((scoord p2 - scoord p1) * (x - pcoord p1)) / (pcoord p2 - pcoord p1)) + scoord p1