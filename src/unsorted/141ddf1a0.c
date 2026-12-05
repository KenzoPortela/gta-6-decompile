#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddf1a0.h"
#include "unsorted/140164010.h"
#include "unsorted/1410fa2c0.h"
#include "unsorted/144d9a260.h"

void sub_141ddf1a0(void)
{
    uint16_t v1, v4;
    struct s_141ddf1a0_32 *v2, *v3;
    void *v5;
    uint64_t v6;

    v1 = *(uint16_u *)&g_14ab72f0a;
    v2 = *(ptr_u *)&g_14ab72f00;
    if (v1 != 0) {
        v3 = v2;
        do {
            v4 = v3->f0x22_16;
            if (v4 == 0) goto continue_b7;
            v5 = (void *)v3->f0x18_64;
            v6 = 0;
            do {
                sub_140164010(*(uint64_u *)(v5 + v6 + 24));
                v6 = v6 + 32;
            } while ((uint32_t)v4 << 5 != v6);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
        continue_b7:
            v3 = (void *)v3 + 40;
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 40);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14ab72f00 = 0;
    *(uint32_u *)&g_14ab72f08 = 0;
    return;
}
