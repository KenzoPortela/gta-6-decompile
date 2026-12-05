#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427627d0.h"
#include "unsorted/140004810.h"
#include "unsorted/141122990.h"
#include "unsorted/144d9a260.h"

void sub_1427627d0(void *a1, struct s_1427627d0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        if (a2->f0xa_16 != 0) {
            v2 = a2->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    do {
        if ((uint8_t)sub_140004810() != 0) {
            v4 = a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2);
            *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    if (a2->f0xa_16 != 0) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
