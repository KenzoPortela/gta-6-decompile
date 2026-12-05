#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d33510.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/143d33600.h"
#include "unsorted/144e24610.h"
#include "unsorted/1450c9750.h"
#include "unsorted/14524fbf0.h"

uint64_t sub_143d33510(uint64_t a1, uint32_t a2)
{
    uint64_t rax;
    bool v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4, v6, v9;
    uint128_t v7;
    struct s_143d33510_32 *v8;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = a2 - 3 < 2;
    v2 = a1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return (rax & 0xffffffffffffff00) | (uint8_t)v1;
    }
    v3 = (void *)(v2 + 156);
    v4 = *(uint32_u *)v3;
    v5 = sub_1450c9890(v4);
    if ((uint8_t)v5 != 0) {
        v6 = 1;
    } else {
        v5 = ((struct s_14524fbf0_16 * (*)(FD_ANYARGS))sub_14524fbf0)(v4,   &v7);
        if (as_f32((uint32_t)v7) >= 1.0f) {
            v6 = 1;
        } else {
            v5 = sub_140191410(v4);
            if ((uint8_t)v5 != 0) {
                v6 = 1;
            } else {
                v5 = sub_1403bbd50(*(uint32_u *)v3);
                v6 = (uint8_t)v5;
            }
        }
    }
    if ((v6 | v1) != 0) {
        v5 = sub_144e24610(*(uint32_u *)v3, 68);
        if ((uint8_t)v5 == 0) {
            v8 = *(ptr_u *)&g_14abbe8c8;
            v9 = (uint32_t)((v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            local_44 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            *(ptr_u *)local_40 = &local_44;
            *(ptr_u *)&local_40[8] = (void *)sub_143d33600;
            *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v5 = sub_1402e5b80(4, local_40);
        }
    }
    return v5;
}
