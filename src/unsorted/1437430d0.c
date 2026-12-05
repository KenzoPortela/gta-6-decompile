#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437430d0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/143743070.h"
#include "unsorted/1450b59f0.h"

void sub_1437430d0(struct s_1437430d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x20_32;
    v2 = (float)(int32_t)(v1 & 0xff);
    v3 = (float)(int32_t)(a2 & 0xff);
    if (v2 != v3) {
        a1->f0x20_32 = (a2 & 0xffffff) | (v1 & 0xff000000);
        sub_1450b6bd0(a1); return;
    }
    v4 = (float)(int32_t)((v1 >> 8) & 0xff);
    v5 = (float)(int32_t)((a2 >> 8) & 0xff);
    if (v4 == v5) {
        v6 = (float)(int32_t)((v1 >> 16) & 0xff);
        v7 = (float)(int32_t)((a2 >> 16) & 0xff);
        if (v6 == v7) {
            return;
        }
    }
    a1->f0x20_32 = (a2 & 0xffffff) | (v1 & 0xff000000);
    sub_1450b6bd0(a1); return;
}
