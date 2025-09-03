--boolean assume dois possíveis valores: true ou false, ou seja, verdadeiro ou falso

vAriAvEl_qualquer = false
print(vAriAvEl_qualquer == false) --[[traduzindo:
'vAriAvEl_qualquer' é falso? sim, logo, a comparação
é verdadeira]]--

n = true
print("Valor de 'n' é " .. tostring(n))
--tostring() é uma função que converte oq está em parenteses em string, ou seja, texto
--no caso, converteu o valor boolean true em string 'true'
print("\n'n' é falso?\n" .. tostring(n == false))

print(2+4>=5) --verdadeiro

--[[portanto, operadores:
<
>
<=
>=
==
~=
retornam um valor boolean]]--