--io (input e output) é uma bilioteca, ou seja, conjunto de funções padrão em lua; '.' é um operador para selecionar qual função da biblioteca vc quer; read é a função que lê aquilo que o usuário digitar (mesmo que scanf em C)

print("Qual é o seu nome?")
nome = io.read()
print("Então o seu nome é "..nome..". Qual é o seu sobrenome?")
sobrenome = io.read()
print("Seu nome é: "..nome.." "..sobrenome)

print("Teste123: " .. tostring(io.read()))
