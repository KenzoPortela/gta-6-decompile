#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da3d90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/141166350.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"

int32_t sub_145da3d90(uint32_t a1)
{
    struct s_144f02e30_0 *v1;
    struct s_145da3d90_32 *v2;
    struct s_145da3d90_33 *v3;
    struct s_145da3d90_34 *v4;
    int32_t v5;
    uint64_t v6;
    uint32_t v7, v8;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145da3d90_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145da3d90_33 *)sub_144f3a220(v2->f0xe80_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145da3d90_34 *)sub_144da10f0(v3->f0x9c_32);
    if (v4 == NULL || (v4->f0x197_8 & 4) == 0) {
        return 0;
    }
    v5 = v4->f0x188_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)((void *)v4 + (v6 << 2) + 288);
        if ((v7 & 0xffff0000) == 0x1ba0000) {
            v8 = v7;
            break;
        }
        v6 = v6 + 1;
        if ((uint64_t)v5 == v6) {
            v8 = 0xffffffff;
            break;
        }
    }
    return (uint32_t)(v8 != -1);
}
