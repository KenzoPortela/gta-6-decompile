#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a5e30.h"
#include "unsorted/140014c20.h"
#include "unsorted/141c9f780.h"
#include "unsorted/144f86e10.h"
#include "unsorted/14547b440.h"
#include "unsorted/145546f50.h"

void sub_1459a5e30(struct s_1459a5e30_0 *a1)
{
    struct s_1459a5e30_32 *v1, *v4, *v7, *v10, *v13;
    uint32_t v2, v5, v6, v8, v11, v12, v14;
    uint64_t v3, v9, v15;

    if ((uint8_t)sub_141c9f780(a1, 0x3a6480d) == 0) {
        return;
    }
    v1 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v2 = (uint32_t)sub_145546f50(v1, 0x75cb0454);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_144f86e10((void *)a1 + 24, v3);
    v4 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v5 = (uint32_t)sub_145546f50(v4, 0xbfe6a2ce);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_144f86e10((void *)a1 + 80, v6);
    v7 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v8 = (uint32_t)sub_145546f50(v7, 0x40002606);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_144f86e10((void *)a1 + 136, v9);
    v10 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v11 = (uint32_t)sub_145546f50(v10, 0x72fc5b9a);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_144f86e10((void *)a1 + 192, v12);
    v13 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v14 = (uint32_t)sub_145546f50(v13, 0x74368b76);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_144f86e10((void *)a1 + 248, v15); return;
}
