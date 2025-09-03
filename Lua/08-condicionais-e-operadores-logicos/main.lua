--if espera verdadeiro ou falso
--[[
valor1 = io.read()
valor2 = io.read()

if valor1 > valor2 then
	print("maior")
elseif valor1 == valor2 then
	print("igual")
else
print("menor")
end
--]]
-------------------------------
--[[
if (true ~= false) == false then
  print("verdadeiro")
else print("falso")
end
--]]
-------------------------------
--[[
valor1 = io.read()
valor2 = io.read()
--função tonumber() transforma string em número
if tonumber(valor1) > 10 and tonumber(valor2) > 10 then
  print(valor1.." é maior que 10 e "..valor2.." é maior que 10.")
else print("pelo menos uma das condições é falsa")
end
--]]
-------------------------------
--[[
function verificarATIRAR()
  tecla = io.read()
  if tecla == "f" or tecla == "G" then
    return true
  else
    return false
  end
end

municao = 3

function verificarMUNICAO()
  if municao >= 1 then
    return true
  else
    return false
  end
end

if verificarATIRAR() and verificarMUNICAO() then
  print("ATIRAR >> POOW!!")
  municao = municao - 1
  print("Você ainda tem "..municao.." balas")
end
]]--
-------------------------------

if not false then
  print("verdadeiro")
else print ("falso")
end

function contagem(nome)
  if not (nome == "GOIABA") then
    return 100
  else
    return 200
  end
end

print(contagem("GOIABA"))
print(contagem("MANGA"))