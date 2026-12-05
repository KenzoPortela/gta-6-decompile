#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be1420.h"
#include "unsorted/140001000.h"
#include "unsorted/1431f7580.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144fc2180.h"

void sub_144be1420(struct s_144be1420_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, 0,   &v1);
        if ((uint32_t)v1 != a2) {
            v2 = sub_144d9f7c0(a1->f0x9c_32);
            if (v2 != 0) {
                sub_1431f88b0(v2 + 8144, a2); return;
            }
        }
    }
    return;
}
