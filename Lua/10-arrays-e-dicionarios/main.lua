-- Array/Tabela/Table: cadeia de dados ou matriz (msm da matemática). São criadas com {} e indexadas com [].

inimigos = {
	10, 13, 10, 2, 45, 50, 50, 50, 16, 27
}
-- mesmo que criar uma variável para cada inimigo. significa que o inimigo1 tem valor 10, o inimigo2 tem valor 13 e por aí vai...

print(inimigos[4]) -- printa o item 4 da array.
print(#inimigos) -- printa a quantidade de itens da array.

qtdInimigos = #inimigos
print(inimigos[3])
inimigos[3] = 99 -- modifica valor de item na array
print(inimigos[3])

inimigos[qtdInimigos + 1] = 33 -- add um item ao array
print(inimigos[11])

for idx = 1, #inimigos, 1 do
	print("Inimigo "..idx.." tem vida "..inimigos[idx])
end

----------------------------------
-- Dicionário: um array representado com uma chave e um valor para cara chave.
-- Uma chave só pode ter um valor.

items = {
	machado = 100,
	["espada"] = 450,
	escudo = 650,
	Elmo = 150,
	chave = 45
}
print(items["machado"]) -- ou print(items.machado)
print(items.Elmo)

items.armadura = 1000 -- add item ao dicionário
print(items.armadura)

items.espada = 550 -- altera valor de item do dicionário
print(items.espada)

count = 0 -- é preciso criar uma variável de contagem caso queira saber a quantidade de itens de um dicionário.
for chave, valor in pairs(items) do
	print(chave..":"..valor)
	count = count + 1
end

print(count) -- qt de itens do dicionário

cores = {
	moeda = "amarela",
	colete = "preto"
}
print(cores.moeda)

posicoes = {
	arqueiro = {10, 20},
	canhao = {x = 120, y = 40}
}
print(posicoes.arqueiro[1]) -- printa o primeiro item da array
print(posicoes["canhao"]["x"])
print(posicoes.canhao.x)

-- tbm é possível fazer tabelas dentro de tabelas
