-- Primeira Prova de Paradigmas de Linguagens Computacionais --
-- 1/2018 - 03/05/2018

-- 1) Na copa do mundo de futebol, os grupos contém 4 times, e avançam para a fase seguinte os que tem maior número de pontos, sendo 3 pontos por uma vitória, 1 por um empate, e zero por uma derrota.
-- Vamos representar os times e jogos com os tipo de dado e sinonimo de tipos abaixo:

data Time = Australia | Dinamarca | Franca | Peru 
          | Argentina | Croacia | Islandia | Nigeria
  deriving (Eq, Show)

type Jogo = (Time, Int, Time, Int) 
-- Por exemplo: Australia 3 x 1 Dinamarca será representado por (Australia, 3, Dinamarca, 1)

-- a) (2.0) Defina uma função que, dado um time e uma lista de jogos, informe quantos gols aquele time fez.
gols :: Time -> [Jogo] -> Int
gols _ [] = 0
gols t ((t1, p1, t2, p2):ts) | t1 == t = p1 + gols t ts
                             | t2 == t = p2 + gols t ts
                             | otherwise = gols t ts

-- b) (2.0) Defina uma função que, dado um time e uma lista de jogos, qual o seu saldo de gols naquele conjunto de jogos (gols feitos - gols tomados).
saldo :: Time -> [Jogo] -> Int
saldo _ [] = 0
saldo t ((t1, p1, t2, p2):ts) | t1 == t = p1 - p2 + saldo t ts
                              | t2 == t = p2 - p1 + saldo t ts
                              | otherwise = saldo t ts

-- c) (2.0) Defina uma função que, dado um time e uma lista de jogos, informe quantos pontos ele obteve naquele conjunto de jogos.
--Australia [(Australia,2,Dinamarca,3),(Peru,3,Nigeria,5),(Peru,1,Australia,5),(Nigeria,1,Australia,1),(Australia,0,Peru,0)]
pontos :: Time -> [Jogo] -> Int
pontos _ [] = 0
pontos t ((t1, p1, t2, p2):ts) | (t1 == t && p1 > p2) || (t2 == t && p2 > p1) = 3 + pontos t ts
                               | (t1 == t || t2 == t) && p1 == p2             = 1 + pontos t ts
                               | otherwise                                    = pontos t ts

-- d) (1.0) Defina um tipo de dados para caracterizar um Grupo, que contém o nome do grupo (os grupos vão da letra 'A' à Letra 'H') e 4 times.
data NomeDeGrupo = A | B | C | D | E | F | G | H
data Grupo = Group NomeDeGrupo Time Time Time Time

-- e) (3.0)  Feito isso, defina uma função que, dado um Grupo e uma lista de jogos, retorne o par de times que estão classificados.
--    Os classificados são: os dois com maior número de pontos; em caso de empate, usa-se o saldo de gols; em caso de continuar empate usa-se o número de gols feitos (há regras adicionais, mas vamos implementar apenas essas 3).
-- exemplos de grupos são: Grupo C: Australia, Dinamarca, Franca, Peru;
--                         Grupo D: Argentina, Croacia, Islandia, Nigeria.
classificados :: Grupo -> [Jogo] -> (Time, Time)
classificados g j | snd t1 > snd t2 = (fst t1, fst t2)
                  | otherwise       = empate g j
 where
  top2 = [x | x <- take 2 (qsr (listaPontos g j))]
  t1 = head top2
  t2 = last top2

listaPontos :: Grupo -> [Jogo] -> [(Time, Int)]
listaPontos (Group n e1 e2 e3 e4) j = [(e1, pontos e1 j)] ++ [(e2, pontos e2 j)] ++ [(e3, pontos e3 j)] ++ [(e4, pontos e4 j)]

listaSaldo :: Grupo -> [Jogo] -> [(Time, Int)]
listaSaldo (Group n e1 e2 e3 e4) j = [(e1, saldo e1 j)] ++ [(e2, saldo e2 j)] ++ [(e3, saldo e3 j)] ++ [(e4, saldo e4 j)]

listaGols :: Grupo -> [Jogo] -> [(Time, Int)]
listaGols (Group n e1 e2 e3 e4) j = [(e1, gols e1 j)] ++ [(e2, gols e2 j)] ++ [(e3, gols e3 j)] ++ [(e4, gols e4 j)]

qsr :: [(Time, Int)] -> [(Time, Int)]
qsr [] = []
qsr ((t, p):rs) = [(t1, p1) | (t1, p1) <- qsr rs, p1 >= p] ++ [(t,p)] ++ [(t2, p2) | (t2, p2) <- qsr rs, p2 < p]

empate :: Grupo -> [Jogo] -> (Time, Time)
empate g j | snd t1s > snd t2s = (fst t1s, fst t2s)
           | otherwise         = (fst t1g, fst t2g)
 where
  top2s = [x | x <- take 2 (qsr (listaSaldo g j))]
  t1s = head top2s
  t2s = last top2s
  top2g = [x | x <- take 2 (qsr (listaGols g j))]
  t1g = head top2g
  t2g = last top2g

-- você deve definir e testar vários conjuntos de jogos para validar sua implementacao.
jogos1 :: [Jogo]
jogos1 = [(Australia, 1, Dinamarca, 3), (Franca, 2, Peru, 0), 
          (Australia, 0, Franca, 2),(Dinamarca, 0, Peru, 0), 
          (Dinamarca, 0, Franca, 1), (Australia, 0, Peru, 0), 
          (Argentina, 1, Croacia, 0), (Islandia, 0, Nigeria, 1), 
          (Argentina, 1, Islandia, 0), (Argentina, 1, Nigeria, 1), 
          (Croacia, 0, Islandia, 0), (Croacia, 1, Nigeria, 2)]
