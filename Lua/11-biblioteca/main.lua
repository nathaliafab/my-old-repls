--[[print(math.floor(0.5)) -- função que arredonda valor

print(math.max(3, 5, 6, 11, 1, 1, 3, 45.4)) -- função que identifica o maior valor

print(string.gsub("Manga Melão Maçã", "Melão", "Goiaba")) -- função que substitui alguma string (replace)

print(string.gsub("Maçã Maçã Maçã", "Maçã", "Goiaba")) -- substitui todas as ocorrências

print(string.gsub("Maçã Maçã Maçã", "Maçã", "Goiaba", 2)) -- substitui apenas duas ocorrências
--]]
-------------------
local calculadora = require("calculadora")

print(calculadora.somar(12,1))
print(calculadora.multiplicar(3,4))