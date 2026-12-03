#ifndef FLUFF_GMKWARPEXIT_H
#define FLUFF_GMKWARPEXIT_H

#include "object/Gimmick.h"
#include "misc/ScopedPointers.h"
#include "graphics/NwAnmCtrl.h"
#include "graphics/FbMokoMoko.h"


// size: 0x144
class GmkWarpExit : Gimmick {
public:
    enum Parameter {
        eParameter_SceneIndex = 0, // s32 0
    };
public:
    static GmkWarpExit* Build(GimmickBuildInfo* buildInfo);
    GmkWarpExit(GimmickBuildInfo* buildInfo);
    virtual ~GmkWarpExit();

    /* FlfGameObj */
    virtual void UpdateWater(bool);

    /* Gimmick */
    void Update();
private:
    FullSortScene::SceneID mSceneID; // @ 0x130
    f32 mZOrder3; // @ 0x134
    f32 mZOrder4; // @ 0x138
    gfl::Pointer<NwAnmCtrl> mAnimCtrl; // @ 0x13C
    G3dObjPointer<FbMokoMoko> mFbMokoMoko; // @ 0x140
};


#endif
