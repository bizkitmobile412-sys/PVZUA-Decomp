// Zombie_Basic.cpp
// Coded by Bored How98
// Name in-game: Zombie

#include Zombie_Basic.h

void Zombie_Basic::Functions()
{
    ZombieActions::Eat("regular");
    ZombieActions::Special("none");
    ZombieActions::GetDamaged(true);
    ZombieActions::DisplayHealthBar(false);
}

void Zombie_Basic::Variants()
{
    ZombieBases::FlagType(tutorial);
    ZombieBases::Armor1Type(tutorial);
    ZombieBases::Armor2Type(tutorial);
}

void Zombie_Basic::Playbacks()
{
    FileFinder::FindAnimRig("AnimRig_Zombie_Basic.cpp");
    AlmanacBook::Viewable(true);
    AlmanacBook::Title1(NitrogenTextMagic::TitleText(L"普通僵尸"));
    AlmanacBook::Stats1(hp_low, eat_low, special_none);
    AlmanacBook::DescriptionOne1(NitrogenTextMagic::ContentText(L"僵尸族群中的一名普通僵尸。"));
    AlmanacBook::DescriptionTwo1(NitrogenTextMagic::ContentText(L"他想成为电影明星，但他的名字太古怪了。他的名字叫“法式吐司”。"));
    AlmanacBook::Title2(NitrogenTextMagic::TitleText(L"旗子僵尸"));
    AlmanacBook::Stats2(hp_low, eat_low, special_none);
    AlmanacBook::DescriptionOne2(NitrogenTextMagic::ContentText(L"这面旗帜意味着一大群僵尸正在逼近。"));
    AlmanacBook::DescriptionTwo2(NitrogenTextMagic::ContentText(L"他其实是个来自加利福尼亚的忍者。"));
    AlmanacBook::Title3(NitrogenTextMagic::TitleText(L"路障僵尸"));
    AlmanacBook::Stats3(hp_mid, eat_low, special_none);
    AlmanacBook::DescriptionOne3(NitrogenTextMagic::ContentText(L"戴着交通锥的僵尸。"));
    AlmanacBook::DescriptionTwo3(NitrogenTextMagic::ContentText(L"他有一个交通锥，因为他喜欢汽车。"));
    AlmanacBook::Title4(NitrogenTextMagic::TitleText(L"铁桶僵尸"));
    AlmanacBook::Stats4(hp_high, eat_low, special_none);
    AlmanacBook::DescriptionOne4(NitrogenTextMagic::ContentText(L"戴着铁桶的僵尸。"));
    AlmanacBook::DescriptionTwo4(NitrogenTextMagic::ContentText(L"他的梦想是得到一个金桶。"));
}
