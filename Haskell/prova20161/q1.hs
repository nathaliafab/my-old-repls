type Chave = [(Char, Char)]

rot13parcial :: Chave -- troca 'a' por 'n', 'b' por 'o' etc.
rot13parcial = [('a','n'),('b','o'),('c','p'),('d','q'),('e','r'),('f','s'),('g','t'),('h','u'),('i','v'),('j','w'),('k','x'),('l','y'), ('m','z')]

cipher :: Chave -> String -> String
cipher key str = map (cipherChar key) str

cipherChar :: Chave -> Char -> Char
cipherChar [] c = c
cipherChar ((x,y):keys) c | c == x    = y
                          | otherwise = cipherChar keys c

-----------------
cipher2 :: Chave -> String -> String
cipher2 key [] = []
cipher2 key (ch:chs) = test_maybe (find ch key) ch : cipher2 key chs
 where
  test_maybe :: Maybe Char -> Char -> Char
  test_maybe Nothing ch    = ch
  test_maybe (Just ch') ch = ch'

  find :: Char -> Chave -> Maybe Char
  find ch []                       = Nothing
  find ch ((x,y):keys) | ch == x   = Just y
                       | otherwise = find ch keys