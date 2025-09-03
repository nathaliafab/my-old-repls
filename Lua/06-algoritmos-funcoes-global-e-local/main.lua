-- Algoritmo: tarefas em ordem sequencial e lógica com intenção de cumprir um objetivo > ex.: escovar os dentes.

function somar() --definição/assinatura da função
	print(1+1) --chamada LOCAL à função somar()
end

somar() --chamada GLOBAL

function somarDoisvalores(um, dois) --parâmetros da função. variáveis LOCAIS à função somarDoisvalores()
	print("soma de ("..um..")+("..dois..") = "..um+dois)
	print("love\n")
end

somarDoisvalores(2, 2)
somarDoisvalores(25.3, -2)
somarDoisvalores(33, 500)
-------------------------------------

--[[ _G. > chama a variável global. é útil em contextos em
que a variável local (parâmetro da função) tem o mesmo nome
de alguma variável global. exemplo:]]--

nome = "Nathalia"
function exemplo(nome)
	print(nome.." ".._G.nome) --primeiro printa o nome local, depois o nome global
end
exemplo("NATZ")
