// TrilogyBaseEngine.cpp
// Original concept by Bored How98

#include "PvZTrilogyBases.h"

void TrilogyBaseEngine::LoadLawnAssets(GameMode mode)
{
    switch (mode)
    {
    case GameMode::Adventure:
        NitrogenBasic::ImgPicker(
            Tutorial, China, Xyj, Egypt, Kingdom, Arab,
            OceanWar, Forest, GhostTown, SanGuo,
            Korea, Japan, Malaysia, GreekCity,
            BigCity, Caves, New_Eighties, New_Modern);
        break;

    case GameMode::Event:
        NitrogenBasic::ImgPicker(
            Xmas, Jiangnan, Resort, Valley,
            CaveNewYears, Circus, Mountains,
            France, Future, New_Easter26,
            New_April26);
        break;

    default:
        NitrogenBasic::ImgPicker(
            DaveCards, Arenaz, Rift,
            PvZ1_Day, PvZ1_Night,
            PvZ1_Pool, PvZ1_Pool2,
            PvZ1_Roof, PvZ1_BossRoof);
        break;
    }
}

void TrilogyBaseEngine::InitializeAudio()
{
    NitrogenBasic::AudioCompress(true);
    NitrogenBasic::AudioFormatAccept(AudioFormat::MP3);
}

void TrilogyBaseEngine::InitializeAnimations()
{
    constexpr int kPlantCount  = 119;
    constexpr int kZombieCount = 279;

    NitrogenAnimBasics::PlantNum(kPlantCount);
    NitrogenAnimBasics::ZombieNum(kZombieCount);

    NitrogenAnimBasics::LoadFastAnim();
    NitrogenAnimBasics::LoadSlowAnim();
}

void TrilogyBaseEngine::InitializeMaps()
{
    New_NitrogenBasics::MapsLoad(
        Tutorial, China, Xyj, Egypt, Kingdom, Arab,
        OceanWar, Forest, GhostTown, SanGuo,
        Korea, Japan, Malaysia, GreekCity,
        BigCity, Caves, New_Eighties, New_Modern,
        Xmas, Jiangnan, Resort, Valley,
        CaveNewYears, Circus, Mountains,
        France, Future, New_Easter26,
        New_April26,
        "rift_%s",
        "pvz1_%s");

    New_NitrogenBasics::LevelNumAdventure(30);
    New_NitrogenBasics::LevelNumEvent(25);
    New_NitrogenBasics::LevelNumRift(15);
    New_NitrogenBasics::LevelNumPvZ1(10);
}
