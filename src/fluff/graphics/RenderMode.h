#ifndef FLUFF_GRAPHICS_RENDERMODE_H
#define FLUFF_GRAPHICS_RENDERMODE_H

#include <GX.h>

class RenderMode {
    static RenderMode* sInstance;
public:
    static inline RenderMode* Instance() {
        return sInstance;
    }

    bool IsWidescreen();

    GXRenderModeObj* getInner() {
        return mRenderModeObj;
    }
private:
    GXRenderModeObj* mRenderModeObj;
};

#endif
