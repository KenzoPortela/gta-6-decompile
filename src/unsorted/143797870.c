#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143797870.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/142e8c890.h"
#include "unsorted/144da28f0.h"

int8_t class_14650c490__vf5(uint64_t a1, struct s_143797870_1 *a2)
{
    uint8_t v1, v5;
    struct s_140a22d30_0 *v2;
    struct s_143797870_32 *v3;
    struct s_143797870_34 *v4;
    uint64_t v6, v7;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_143797870_32 *)sub_140a22d30(v2, v1);
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
        v4 = (struct s_143797870_34 *)sub_140a22e50(v2, v1);
        if (v4 == NULL) {
            v5 = 2;
        } else {
            v6 = sub_144da28f0(v4->f0x9c_32);
            if ((uint8_t)v6 == 0) {
                v5 = 2;
            } else {
                v7 = sub_142e8e7d0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v3);
                v5 = 2 - (uint8_t)v7;
            }
        }
    } else {
        sub_142e8e730(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v3);
        v5 = 2;
    }
    return v5;
}
