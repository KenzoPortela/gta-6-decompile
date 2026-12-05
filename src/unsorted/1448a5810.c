#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448a5810.h"
#include "unsorted/140032130.h"
#include "unsorted/140040480.h"
#include "unsorted/140096e60.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e6f6f0.h"

void sub_1448a5810(struct s_1448a5810_0 *a1, struct s_1448a5810_1 *a2, uint32_t a3)
{
    struct s_1448a5810_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_28[9];

    a2->f0x8_16 = a2->f0x8_16 + 1;
    sub_144e6f6f0(a1->f0x98_64, local_28);
    v1 = *(ptr_u *)local_28;
    v2 = v1->f0x24_32;
    v1->f0x24_32 = v2 + 1;
    v3 = (void *)v1 + ((uint64_t)v2 << 4);
    *(ptr_u *)(v3 + 40) = a2;
    *(uint32_u *)(v3 + 48) = a3;
    *(uint32_u *)(v3 + 52) = 0x13187d06;
    if (*(uint8_t *)&local_28[8] != 1) {
        return;
    }
    sub_144d9dab0(v1); return;
}
