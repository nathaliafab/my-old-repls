{-
Usando notação normal:
f :: Int -> Int -> Int
f x y = x + 2*y
-----------------------
Internamente é isso que acontece:
=> (((lx.ly.x + 2*y)5)6)	--função aplicada a 5 e a 6
=> ((ly.5 + 2*y)6)				--5 toma o lugar de x
=> (5 + 2*6)							--6 toma o lugar de y
=> 17
-----------------------
Usando notação de expressões lambda:
f = \x -> \y -> x + 2*y
* se g = f 5 (aplicação parcial da função f),
* ((f 5) 6) = (g 6)
* let g = (\x -> \y -> x + 2*y) 5 in g 6
-}

{-
função de composição
~type: (.) :: (b -> c) -> (a -> b) -> a -> c
(.) :: (u -> v) -> (t -> u) -> (t -> v)
(.) f g x = f (g x)

ex1.: ((+1) . (*5) . (/2) . (+2))  40
=> 106.0
ex2.: ((+1) . (*5)) 40
=> 201
vai aplicando nas funções da direita para esquerda
-}

twice :: (t->t) -> t -> t
twice f = f . f
-- (twice succ) 12
-- => 14 

iter :: Int -> (t -> t) -> (t -> t)
iter 0 f = id
iter n f = (iter (n-1) f) . f
-- (iter 10 succ) 12
-- => 22

-- *exercício
inv :: (t -> u -> v) -> u -> t -> v
inv f x y = f y x