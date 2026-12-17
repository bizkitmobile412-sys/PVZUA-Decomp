//AnimRig_Zombie_Basic.cpp
//By Bored How98
//Zombie's animations
#include "Zombie_Basic.h"

void AnimRig_Zombie_Basic::Eating()
{
	NitrogenAnimHandler::Speed("regular");
	NitrogenAnimHandler::RepeatsUntilStop(true);
	NitrogenCompressing::AndroidCompressAnim(true);
	DamageBasics::DamageNum(100);
}
void AnimRig_Zombie_Basic::Walking()
{
	NitrogenAnimHandler::Speed("regular");
	ZombieHandler::GoingLeft(true);
	ZombieHandler::GoingRight(false);
}
