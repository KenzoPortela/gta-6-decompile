#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142019eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14013b010.h"
#include "unsorted/141407ea0.h"
#include "unsorted/144dd11e0.h"

void sub_142019eb0(struct s_142019eb0_0 *a1, uint8_t a2)
{
    struct s_142019eb0_32 *v1;
    struct s_142019eb0_33 *v2;
    uint32_t v3, v4, v5, v6, v7;

    v1 = (struct s_142019eb0_32 *)a1->f0x38_64;
    if (v1 != NULL && (v1->f0x1c_8 & 8) != 0) {
        return;
    }
    v2 = (struct s_142019eb0_33 *)sub_144dd11e0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0) {
        v3 = v2->f0x220_32;
        if (((uint8_t)v3 & 3) == 0) {
            return;
        }
        if (a2 != 0) {
            v4 = v3;
            v5 = (v4 & 0xfffffffc) + 1;
            v6 = 32;
        } else {
            v5 = v3 & 0xfffffffc;
            v6 = 0;
        }
    } else {
        if (a2 == 0) {
            return;
        }
        v7 = v2->f0x220_32;
        v5 = (v7 & 0xfffffffc) + 1;
        v6 = 32;
    }
    v2->f0x220_32 = v5;
    ((struct class_146528920 *)((struct class_146528920 *)v2))->vf59(a2, 0, 0);
    v2->f0x304_32 = (v2->f0x304_32 & 0xffffffdf) | v6;
    return;
}
