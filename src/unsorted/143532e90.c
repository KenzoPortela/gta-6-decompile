#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143532e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140283720.h"
#include "unsorted/140695eb0.h"
#include "unsorted/140fdc430.h"
#include "unsorted/1413753e0.h"
#include "unsorted/14202a7a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e740.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145158560.h"

int8_t sub_143532e90(struct s_143532e90_0 *a1, uint8_t a2)
{
    uint8_t v1, v5, v8, v9, v11;
    struct s_143532e90_32 *v2;
    uint64_t v3, v4, v6;
    uint32_t v7;
    struct s_143532e90_35 *v10;

    v1 = *(float_u *)&g_146d31440 > 0.0f;
    v2 = (struct s_143532e90_32 *)sub_144f3e740(a1, 0);
    v3 = sub_145158560(a1->f0x9c_32, 1, 0);
    v4 = sub_144ef6280(a1->f0x9c_32);
    if ((uint8_t)sub_140695eb0(a1) != 0) {
        v5 = 1;
    } else {
        v5 = (uint8_t)v3 | v1;
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 114) & 0x20) != 0) {
                v5 = 1;
            } else if ((*(uint8_t *)(v4 + 254) & 0x20) != 0) {
                v5 = 1;
            }
        }
    }
    v6 = sub_144ead8e0(a1, 0);
    v7 = a1->f0x9c_32;
    v8 = (uint8_t)v6 | a2 | ((uint32_t)sub_140283a30(v7) - 4 < 0xfffffffe) | v5;
    v9 = v8;
    if ((*(uint8_t *)(v2->f0x10_64 + 850) & 0x20) != 0) {
        v10 = (struct s_143532e90_35 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v7) + 1616), 333);
        if (v10 != NULL) {
            v9 = v8 | v10->f0x438_8;
        }
    }
    v11 = ((sub_14202a7a0(v7) != 0) | v9) & 1;
    return v11;
}
