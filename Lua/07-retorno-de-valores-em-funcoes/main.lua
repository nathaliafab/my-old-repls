function pular(intensidade)
	print("Intensidade do pulo: "..tostring(intensidade))
end

function calc_fisica(forca)
	return forca * 0.5 + 32.98 / 4
end

function calc_formula_secreta(senha)
	print("Fórmula secreta do pulo: ")
	return senha + 1
end

pular(calc_fisica(13.5) + calc_formula_secreta(987))
-- ^ mesma coisa que v
fisica = calc_fisica(13.5)
formula = calc_formula_secreta(987)
total = fisica + formula
pular(total)