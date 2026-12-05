#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ddbc00.h"
#include "unsorted/140001000.h"
#include "unsorted/140132370.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141743130.h"
#include "unsorted/144e52860.h"
#include "unsorted/14506d5a0.h"

void sub_142ddbc00(uint64_t a1, struct s_142ddbc00_1 *a2)
{
    uint32_t v1;
    struct s_142ddbc00_32 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        if ((uint8_t)sub_14506d5a0(v1) != 0) {
            v2 = (struct s_142ddbc00_32 *)sub_140871a00();
            if (v2 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v2))->ctor(0, 41, 0, 0, 0xffffffff);
                v2->f0xc4_32 = 0xee1c62e;
                v2->f0x20_8 = v2->f0x20_8 | 1;
                v2->f0xec_8 = 1;
                sub_140871790(a2->f0x9c_32, v2); return;
            }
        }
    }
    return;
}
