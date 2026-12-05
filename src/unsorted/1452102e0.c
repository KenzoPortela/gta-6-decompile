#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452102e0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14031ed60.h"
#include "unsorted/140356740.h"
#include "unsorted/141b3a9e0.h"
#include "unsorted/145073c10.h"

uint64_t sub_1452102e0(void)
{
    struct s_1452102e0_32 *v1;
    uint8_t v2;
    struct s_1452102e0_33 *v3;
    int32_t v4;
    uint32_t v5, v7, v8;
    void *v6;

    v1 = (struct s_1452102e0_32 *)sub_145073c10();
    v2 = v1->f0xc26_8;
    if (v2 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = *(ptr_u *)&g_149a631f0;
    v4 = v3->f0xc_32;
    if (v4 < 1) {
        return (uint64_t)v3;
    }
    v5 = 0;
    do {
        v6 = (void *)v3->f0x0_64;
        v7 = v5 & 0xffffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2)) & v3->f0x30_32) != 0)) == 0) {
            sub_140356740(v6 + v7 * v3->f0x8_32);
            v3 = *(ptr_u *)&g_149a631f0;
        }
        v8 = v5 + 1;
        v5 = v8;
    } while ((uint32_t)v4 != v5);
    return (uint64_t)v3;
}
