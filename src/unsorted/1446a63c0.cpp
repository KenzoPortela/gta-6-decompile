#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a63c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14030c090.h"
#include "unsorted/1403b3c50.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/141de4d80.h"
#include "unsorted/14526f770.h"

void class_146660fc0::vf2(struct class_14638e010 *a2)
{
    int32_t v1;
    struct s_1446a63c0_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;
    void *v7;
    struct s_1446a63c0_33 *v8;
    struct s_1446a63c0_34 *v9;

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf2(a2);
    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a2)) + v3 + 5336);
        if (v4 == 0x1ffff) goto continue_b9;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v2->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b9;
        v7 = (void *)v2->f0x0_64;
        if (v7 == NULL) goto continue_b9;
        v8 = (struct s_1446a63c0_33 *)sub_14526f770(*(uint32_u *)(((char *)(v7)) + v5 * v2->f0x8_32 + 156));
        if (v8 == NULL) goto continue_b9;
        v9 = (struct s_1446a63c0_34 *)v8->f0x1880_64;
        if (v9 != NULL) {
            v9->f0x2a096_8 = v9->f0x2a096_8 | 4;
        }
    continue_b9:
        v3 = v3 + 40;
    } while ((uint64_t)(((int64_t)v1 << 3) + ((int64_t)v1 << 5)) != v3);
    return;
}
