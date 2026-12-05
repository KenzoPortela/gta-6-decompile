#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501da60.h"
#include "unsorted/140004b40.h"
#include "unsorted/14015a760.h"
#include "unsorted/14015a7f0.h"
#include "unsorted/1404e12f0.h"
#include "unsorted/140b271e0.h"
#include "unsorted/141d39c00.h"
#include "unsorted/144d9dab0.h"

void class_1465a7060::vf2()
{
    uint64_t v1, v4, v5, v6, v11, v15, v16;
    uint16_t v2, v3;
    void *v7, *v8;
    uint32_t v9, v12, v14;
    int32_t v10;
    v256_t v13, v17;
    uint128_t v18, v19;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)sub_14015a7f0(this) != 0) {
        ((fn_t)*(uint64_u *)&g_146cad4a8)(v1);
    }
    if ((this->f0x154_8 & 1) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499aa6f0)));
    this->f0x154_8 = this->f0x154_8 & 0xfe;
    v2 = 0xffff;
    v3 = *(uint16_u *)&g_1499aa6e0;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = *(uint64_u *)&g_1499aa6d8 + v4;
        v6 = -v4;
        v7 = (void *)(v5 + 8);
        while (v6 != 0) {
            v8 = ((char *)(v7)) - 8;
            if (*(uint64_u *)(((char *)(v7)) - 16) == v1) {
                v2 = ~(((uint32_t)v5 - (uint32_t)(uint64_t)v8) >> 3) + v3;
                break;
            }
            v6 = v6 + 8;
            v7 = v8;
        }
    }
    v9 = (uint32_t)v3 - 1;
    v10 = v2;
    v11 = v2;
    if ((int32_t)v9 > v10) {
        v12 = v11 + 1;
        v13 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v14 = ~v10 + (v9 > v12 ? v9 : v12);
        v15 = *(uint64_u *)&g_1499aa6d8 + (v11 << 3) + 8;
        v16 = 0;
        do {
            v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_shuffle64x4(zext256_32(v14), zext256_32(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v13, v13));
            __unknown("unlifted vpmaskmovq mem=read",   v15,   v16,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
            __unknown("unlifted vpmaskmovq mem=rw",   v15,   v16,   trunc128_256(v17),   v19,   extract128_256(v17, 128),   v18);
            v16 = v16 + 4;
        } while ((((uint64_t)v14 + 4) & 0xfffffffffffffffc) != v16);
    }
    *(uint16_u *)&g_1499aa6e0 = v9;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aa6f0))); return;
}
