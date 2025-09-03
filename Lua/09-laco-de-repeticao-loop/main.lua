--[[
num = 1
while num <= 10 do
  print(num)
  num = num + 1
end
print("Fim do loop.")
-------------------------------
function tiro()
  if io.read() == "a" then
    return true
  else
    return false
  end
end

municao = 3
while municao >= 1 and tiro() do
    print("ATIRAR")
    municao = municao - 1
end
]]--
-------------------------------
for i = 1, 10, 1 do --inicia em 1, termina em 10 e soma 1 a cada repetição. faz o mesmo que while, mas usa menos linhas de código.
  print(i)
end
-------------------------------
num = 1
repeat
  print(num)
until num <= 10 --parecido com do while em C. executa o código pelo menos uma vez e só se repete se a condição por falsa. no exemplo, printa 1 até que 1 seja menor que 10; como 1 já é menor que 10, já satisfez a condição.