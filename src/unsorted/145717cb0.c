#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145717cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535a0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/142b8e820.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"

void sub_145717cb0(struct class_146337d60 *a1, struct s_145717cb0_1 *a2)
{
    struct s_145717cb0_32 *v1;
    struct s_145717cb0_33 *v2;
    uint64_t v3;
    struct s_140dce1f0_1 *v4;

    sub_144ecf9d0(a1);
    sub_140dce550(a1, (void *)a1 + 704);
    v1 = (struct s_145717cb0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (struct s_145717cb0_33 *)sub_140dcee30(a1->f0x10_64, a1->f0x230_32);
        if (v2 == NULL) {
            v3 = 4;
            sub_140ecd880(a1, v3);
            sub_144ecf9b0(); return;
        }
    } else {
        v4 = (struct s_140dce1f0_1 *)v1->f0x1d00_64;
        if ((uint8_t)sub_140dce1e0(a1, v4) != 0) {
            v3 = 0;
            sub_140ecd880(a1, v3);
            sub_144ecf9b0(); return;
        }
        if (v4 != NULL) {
            if ((uint8_t)sub_142b8e940(v4, 0)   != 0) {
                v3 = 4;
                sub_140ecd880(a1, v3);
                sub_144ecf9b0(); return;
            }
        }
        v2 = (struct s_145717cb0_33 *)sub_140dcee30(a1->f0x10_64, a1->f0x230_32);
        if (v2 == NULL) {
            if ((uint8_t)sub_140dce8f0(v1->f0x1d10_32) == 0) {
                v3 = 4;
                sub_140ecd880(a1, v3);
                sub_144ecf9b0(); return;
            }
            sub_144ecf9b0(); return;
        }
    }
    if ((v2->f0x8_8 & 1) != 0) {
        v3 = 4;
        sub_140ecd880(a1, v3);
    }
    sub_144ecf9b0(); return;
}
