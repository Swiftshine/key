#include "object/gimmick/GmkWarpExit.h"
#include "util/FullSortSceneUtil.h"
#include "graphics/FullSortScene.h"
#include "manager/Stage.h"

const char* exit_B_MT = "exit_B_MT";
const char* exit_F_MT = "exit_F_MT";

GmkWarpExit* GmkWarpExit::Build(GimmickBuildInfo* buildInfo) {
    return new (gfl::eHeapID_Work) GmkWarpExit(buildInfo);
}

GmkWarpExit::GmkWarpExit(GimmickBuildInfo* buildInfo)
    : Gimmick(buildInfo, "GmkWarpExit")
    , mAnimCtrl(nullptr)
    , mFbMokoMoko(nullptr)
{
    u32 index = buildInfo->GetIntParam(GmkWarpExit::eParameter_SceneIndex) + 5;
    mSceneID = static_cast<FullSortScene::SceneID>(index);
    mZOrder3 = FullSortSceneUtil::GetZOrder(index, 3);
    mZOrder4 = FullSortSceneUtil::GetZOrder(index, 4);
    mPosition.z = mZOrder4;

    UpdateMatrix();
    gfl::ResFileObject resFileObject;
    GetResFileObject(resFileObject, this);

    NwAnmCtrl* animCtrl = new (gfl::eHeapID_Work) NwAnmCtrl(0, resFileObject, "warpExit_01");
    mAnimCtrl.Create(animCtrl);
    animCtrl = mAnimCtrl.Get();

    FullSortScene* scene = Stage::Instance()->GetSceneByID(mSceneID);
    animCtrl->SetFullSortSceneModelWrapper(scene, 0x204);
    mAnimCtrl->mScnMdlWrapper->SetMatrix_thunk(mMatrix);
    mAnimCtrl->mScnMdlWrapper->SetUpdateRate(5.0f);

    gfl::ScnMdlWrapper* modelWrapper = mAnimCtrl->mScnMdlWrapper;

    // note to self; this calls a thunk to the version of operator new seen above
    FbMokoMoko* fbMokoMoko = ::new (gfl::eHeapID_Work) FbMokoMoko("GmkWarpExit", modelWrapper, mSceneID, exit_B_MT, exit_F_MT, mZOrder3, 10.0f, 10.0f);
    mFbMokoMoko.Create(fbMokoMoko);
    fbMokoMoko = mFbMokoMoko.Get();

    fbMokoMoko->UpdateMatrix(nw4r::math::VEC2(mPosition.x, mPosition.y));
    mFbMokoMoko->setAnimPlaying(true);
    mFbMokoMoko->SetUpdateRate(5.0f);
}

GmkWarpExit::~GmkWarpExit() { }

void GmkWarpExit::UpdateWater(bool arg1) {
    Gimmick::UpdateWater(arg1);
}

void GmkWarpExit::Update() {
    return;
}
