#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142095400.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/14128a290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e29d60.h"
#include "unsorted/144f37d70.h"
#include "unsorted/145447430.h"

void sub_142095400(void *a1)
{
    uint64_t v1, v3, v6, v9, v10;
    struct s_142095400_32 *v2;
    struct s_145447430_0 *v4;
    uint32_t v5, v7;
    struct s_142095400_33 *v8;
    uint8_t local_148[16];
    uint8_t local_138[256];

    v1 = 0;
    do {
        v2 = *(ptr_u *)&g_14ab7ee48;
        v3 = (uint64_t)a1 + 96 + v1 * 112;
        v4 = (struct s_145447430_0 *)sub_144f37d70(v2->f0x0_32, v2->f0x8_64, *(uint32_u *)(v3 + 36), *(uint32_u *)(v3 + 40));
        if (v4 == NULL) goto continue_b2;
        *(ptr_u *)&local_148[8] = local_138;
        *(uint64_u *)local_148 = 32;
        sub_145447430(v4, local_148);
        v5 = *(uint32_u *)&local_148[4];
        if (v5 != 0) {
            v6 = 0;
            v7 = v5;
            do {
                v8 = *(ptr_u *)(*(uint64_u *)&local_148[8] + (v6 << 3));
                if (v8 == NULL || !(((uint32_t)28 >> (v8->f0x30_32 & 0x1f)) & 1)) goto continue_b10;
                v9 = sub_144e29d60(v8->f0x9c_32);
                if (v9 != 0) {
                    sub_14128acf0(v9 + 16, 1);
                    v7 = *(uint32_u *)&local_148[4];
                }
            continue_b10:
                v6 = v6 + 1;
            } while (v6 < v7);
        }
        *(uint32_u *)&local_148[4] = 0;
        v10 = *(uint64_u *)&local_148[8];
        if ((uint64_t)local_138 != v10 && v10 != 0) {
            sub_144d9c130(v10);
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 8);
    return;
}
