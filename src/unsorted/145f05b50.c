#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f05b50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403d81d0.h"
#include "unsorted/1456ec090.h"

void *sub_145f05b50(struct s_145f05b50_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_1456ec090(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
    if (v3 != NULL) {
        *(uint32_u *)(v4 + 8) = 0;
        *(uint8_t *)(v4 + 12) = 0;
        *(ptr_u *)v4 = (void *)&g_146505670;
        *(uint32_u *)(v4 + 16) = 0;
    }
    return v4;
}
