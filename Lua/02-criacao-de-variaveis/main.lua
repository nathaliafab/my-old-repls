variavel = "Olá Mundo\n" --\n pula linha
print(variavel)

variavel = 45 --troquei o valor da variavel
print(variavel)

operacao = variavel * 10
print(operacao)

frase1 = "\nTe amo "
frase2 = "muito\n"
print(frase1 .. frase2)
-- operador '..' é a msm coisa de '+' para textos

varA = "Vc me deve"
varB = "25"
print(varA .." R$".. varB)
-- concatenar textos (string)
-- print("text" .. "text")

-- NOMES DE VARIÁVEIS:
-- 1) não podem ter: acentos, caracteres especiais e/ou espaços
-- 2) não podem ser iguais a palavras reservadas pela linguagem (ex.: false, true, if, then...)
-- 3) diferencia maiúscula e minúscula
-- 4) só podem letras, números e underscore (_)
