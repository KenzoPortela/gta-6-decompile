#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559d9b0.h"
#include "unsorted/14005c700.h"
#include "unsorted/144db8ed0.h"

uint64_t sub_14559d9b0(struct s_14559d9b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = 1;
        v2 = a2;
        for (;;) {
            if ((((uint32_t)1 << (a3 & 0x1f)) & a1->f0x9_8) != 0) {
                v1 = sub_144db9170(a1, v1);
            }
            if (v2 == 1) {
                return v1;
            }
            a1 = (void *)a1 + 12;
            v2 = v2 - 1;
        }
    }
    return 1;
}
