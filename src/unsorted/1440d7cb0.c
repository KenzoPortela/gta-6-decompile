#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d7cb0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1435c9e90.h"
#include "unsorted/145162130.h"

void sub_1440d7cb0(uint32_t a1)
{
    struct s_1440d7cb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1440d7cb0_33 *v5;

    v1 = (struct s_1440d7cb0_32 *)sub_145162130(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2c_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x30_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v4);
                sub_1435cc060(v5->f0xf0_64, (uint16_t)v5->f0xf8_32, v5->f0x34_8 & 1);
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        }
    }
    return;
}
