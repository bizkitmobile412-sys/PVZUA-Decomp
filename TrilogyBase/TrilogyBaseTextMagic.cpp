// TrilogyBaseTextMagic.cpp
// Original concept by Bored How98

#include "PvZTrilogyBases.h"

void TrilogyBaseTextMagic::TextStyle()
{
	NitrogenFont::RegularFont(BasicChina);
	NitrogenFont::AnyColors();
	NitrogenFont::AnySize();
}
void TrilogyBaseTextMagic::TestDebug()
{
	NitrogenImgSelect::UIScreen(IMG_WARNING_MENU);
	NitrogenTextMagic::TitleText(L"警告：");
	NitrogenTextMagic::ContentText(L"您已启用开发者设置！");
	NitrogenImgSelect::Button(IMG_CONFIRMBUTTON);
	NitrogenTextMagic::ButtonText(L"OK");
}