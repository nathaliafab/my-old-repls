--resolução do profe

data Time = Australia | Dinamarca | Franca | Peru 
          | Argentina | Croacia | Islandia | Nigeria
     deriving (Show,Eq)

type Jogo = (Time, Int, Time, Int)

data NomeDeGrupo = A | B | C | D | E | F | G | H 
data Grupo = Group NomeDeGrupo Time Time Time Time

classificados :: Grupo -> [Jogo] -> (Time, Time)
classificados (Group name t1 t2 t3 t4) games = (time r1, time r2)
  where
    getData time = (time, pontos time games, saldo time games, gols time games)
    ordena [] = []
    ordena (time1:times) = ordena [x | x <- times, x `gte` time1] ++ [time1] ++ ordena [y | y <- times, y `lt` time1]
    lt (t1,ponto1,saldo1,gols1) (t2,ponto2,saldo2,gols2) | ponto1 < ponto2 = True
                                                         | ponto1 > ponto2 = False
                                                         | saldo1 < saldo2 = True
                                                         | saldo1 > saldo2 = False
                                                         | gols1 < gols2 = True
                                                         | otherwise = False --gols1 >= gols2 = False
    gte dado1 dado2 = not (dado1 `lt` dado2)
    time (t,_,_,_) = t
    (r1:r2:resto) = ordena (map getData [t1,t2,t3,t4])