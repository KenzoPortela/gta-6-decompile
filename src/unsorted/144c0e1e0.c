#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0e1e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f7490.h"
#include "unsorted/140d7c090.h"
#include "unsorted/1411f9740.h"
#include "unsorted/1414a1c90.h"
#include "unsorted/14205f070.h"

void sub_144c0e1e0(struct s_144c0e1e0_0 *a1)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_1414a1c90(a1, 0) == 0) {
        return;
    }
    v1 = sub_1400f7490(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint32_t)sub_1411f9eb0(v1 + 64, 1, 1, 1, 0) == 0) {
            v2 = sub_14205f070(a1->f0x30_8, a1->f0x9c_32);
            if (v2 != 0) {
                sub_140d7c090(v2, 0); return;
            }
        }
    }
    return;
}
