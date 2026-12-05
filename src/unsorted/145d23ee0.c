#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d23ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140461c60.h"
#include "unsorted/1411607c0.h"
#include "unsorted/14121f370.h"
#include "unsorted/1417773b0.h"
#include "unsorted/142040ce0.h"
#include "unsorted/142f75220.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144f136d0.h"

uint64_t sub_145d23ee0(struct s_141160a80_0 *a1, struct s_145d23ee0_1 *a2, struct s_141778750_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    struct s_145d23ee0_36 *v1;
    uint32_t v2;
    struct s_145d23ee0_32 *v3;
    struct s_145d23ee0_33 *v4;
    struct s_145d23ee0_35 *v5;

    v1 = (struct s_145d23ee0_36 *)a6;
    v2 = a5;
    if (v2 != 0) {
        v3 = (struct s_145d23ee0_32 *)sub_141160a80(a1, v2, 1);
        if (v3 != NULL) {
            if (v3->f0x58_f32 >= 0.0f) {
                return (uint64_t)v3;
            }
        }
    }
    v4 = *(ptr_u *)&g_14ab7f650;
    v3 = (struct s_145d23ee0_32 *)sub_141778700(v4->f0x58_64, v4->f0x60_16, a2, a3);
    if (v3 == NULL) {
        return (uint64_t)&g_149e43db0;
    }
    if (a4 != 0) {
        return (uint64_t)v3;
    }
    if (a2 == NULL || v1->f0x30_8 != 3 || (a2->f0x106_8 & 2) == 0) {
        return (uint64_t)v3;
    }
    if (*(float_u *)((void *)v3 + 76) >= 0.0f) {
        v5 = (struct s_145d23ee0_35 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_144f14c70(v5->f0x14_32, 1) != 0) {
                return (uint64_t)v3;
            }
        }
    }
    return (uint64_t)v3;
}
