#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144325c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140067900.h"
#include "unsorted/141558d80.h"
#include "unsorted/142c3f490.h"
#include "unsorted/142da95c0.h"
#include "unsorted/144325ce0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

int32_t class_1465d3020__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144325c60_32 *v1;
    struct s_142dae610_0 *v2;
    struct s_142c4f920_1 *v3;

    v1 = (struct s_144325c60_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144325ce0(v1) != 0) {
        v2 = (struct s_142dae610_0 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142c4f920_1 *)sub_142dae610(v2);
            if (v3 != NULL) {
                if (sub_142c4f920(*(uint64_u *)&g_149dc62c0, v3, 0x50989b05, v1) != 0) {
                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}
