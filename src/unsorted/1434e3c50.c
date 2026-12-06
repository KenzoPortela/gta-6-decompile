#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434e3c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140c2faa0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

uint64_t sub_1434e3c50(struct s_1434e3c50_0 *a1)
{
    struct s_1434e3c50_32 *v1;
    int32_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1434e3c50_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x3c3_8 & 4) == 0) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 == 0x1a0000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return 0;
        }
    }
    return sub_144eb7510(v1->f0x660_64, 26);
}
