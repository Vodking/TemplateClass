#include "Header.hpp"
#pragma once

// Шаблонные классы - это элемент статического полиморфизма языка с++
// Шаблонные элементы языка не могут быть разделены в пределах более
// чем одного кодового файла
// Methods of template classes can be split for signature and  
// realisation but it must be kept in single codefile. This
// code combination will remove inline specifier from method and
// aproximately make compile time slightly faster
// при разделении на несколько файлов вы получите ошибку компиляции
// 
// →↓↑←

#ifndef TEMPLATE_CLASS_HPP
#define TEMPLATE_CLASS_HPP

template <class Type1, class Type2>
class TemplateExample
{
public:
	template <typename T>
	Type2 M01(T arg) { return Type2(arg); }
private:
	int val;
	Type1 val2;
	Type2 val3;
};

// для шаблонных классов создавать специализации
template <>
class TemplateExample<float, int> 
{
	// у каждой специализации полостью своя реализация
	// если оставить специализацию пустой то у специализированного
	// набора данных не будет ни полей ни методов
};
// для шаблонов можно создавать наследников - шаблонных
template <class Type1, class Type2>
class DerivedTemplate : public TemplateExample
{

};
// в той же степени можно создать и наследника - действительный класс
class RealDerived : public TemplateExample<int, double>
{

};

#endif // !TEMPLATE_CLASS_HPP
