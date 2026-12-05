#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144953a80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140193d70.h"
#include "unsorted/1451ee050.h"

void *class_146696ce0__vf59(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_144953a80_33 *v4;
    struct s_144953a80_35 *v5;
    uint16_t v6;
    struct s_144953a80_34 *v7;
    int16_t v8;

    if ((uint32_t)a3 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = (uint32_t)(uint16_t)a3 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a3 >> 16)) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    if ((uint8_t)VCALL(v4, 22)(v4, v2, a3, (uint32_t)a3 >> 16)   == 0) {
        v5 = (struct s_144953a80_35 *)sub_1451ee050(a3);
        if (v5 == NULL) {
            v1 = 0;
        } else {
            v1 = v5->f0x1c_32;
        }
    } else {
        v6 = (uint16_t)sub_140193d70(v4, a3, 1);
        if (v6 == 0xffff) {
            v1 = 0;
        } else {
            v7 = (struct s_144953a80_34 *)v4->f0x1a8_64;
            v8 = *(uint16_u *)(v7->f0x28_64 + ((uint32_t)((uint64_t)v6 * 5) << 4) + 72);
            if (v8 == -1) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)(v7->f0x20_64 + (int64_t)v8 * 112 + 8);
            }
        }
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
