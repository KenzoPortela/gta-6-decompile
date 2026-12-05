#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff2980.h"
#include "unsorted/140551300.h"
#include "unsorted/1408a6810.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1452feca0.h"
#include "unsorted/1452fecb0.h"

void sub_141ff2980(struct s_141ff2980_0 *a1, uint32_t a2, struct s_141ff2980_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2) != 0 && a1 != NULL && a1->f0x18_64 != 0 && (a1->f0x5a6_8 & 1) == 0) {
        v1 = a3->f0x208_64;
        if (((uint8_t)v1 & 0x10) == 0) {
            v2 = *(uint32_u *)(sub_1452feca0(a1) + 72);
            if ((uint8_t)sub_1452fecb0(v2, 3) != 0) {
                a3->f0x208_64 = v1 | 4;
            }
        }
    }
    return;
}
