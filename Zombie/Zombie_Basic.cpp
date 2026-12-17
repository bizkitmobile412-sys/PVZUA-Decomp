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
    AlmanacBook::Title(NitrogenTextMagic::TitleText(L"普通僵尸"));
    AlmanacBook::Stats(hp_low, eat_low, special_none);
    AlmanacBook::DescriptionOne(NitrogenTextMagic::ContentText(L"僵尸族群中的一名普通僵尸。"));
    AlmanacBook::DescriptionTwo(NitrogenTextMagic::ContentText(L"他想成为电影明星，但他的名字太古怪了。他的名字叫“法式吐司”。"));
}
