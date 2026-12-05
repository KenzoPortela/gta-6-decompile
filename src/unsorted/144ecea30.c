#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ecea30.h"
#include "unsorted/14006ff90.h"
#include "unsorted/14006ffe0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14089a2c0.h"

void sub_144ecea30(struct s_144ecea30_0 *a1)
{
    uint32_t v1, v7, v11, v12, v13, v15, v16, v17, v18, v22;
    uint64_t v2, v8, v14, v20, v21;
    uint16_t v3, v6, v10;
    void *v4, *v5, *v9;
    bool v19;

    v1 = *(uint32_u *)&g_14aa31c40;
    if (v1 == a1->f0x3008_32) {
        return;
    }
    v2 = *(uint16_u *)&g_149af4f30;
    v3 = 24;
    do {
        v4 = (void *)a1 + ((uint64_t)(uint16_t)v2 << 1);
        if (*(uint16_u *)(v4 + 9224) == 0 && *(uint16_u *)(v4 + 7688) == 0) {
            v5 = v4 + 0x2a08;
            v6 = *(uint16_u *)v5 + 1;
            *(uint16_u *)v5 = v6;
            if (v6 >= 3) {
                sub_14006ff90(a1, v2);
                v2 = *(uint16_u *)&g_149af4f30;
            }
        } else {
            *(uint16_u *)(v4 + 0x2a08) = 0;
        }
        v7 = (uint32_t)v2 + 1;
        *(uint16_u *)&g_149af4f30 = v7;
        v2 = v7;
        v3 = v3 - 1;
    } while (v3 != 0);
    if ((uint16_t)v7 == 768) {
        *(uint16_u *)&g_149af4f30 = 0;
    }
    v8 = 0;
    do {
        v9 = (void *)a1 + 0x3030 + v8 * 1128;
        if (*(uint8_t *)(v9 + 1120) != 1) goto continue_b12;
        if ((uint32_t)sub_144ecebc0(v9) != 0) goto continue_b12;
        v10 = *(uint16_u *)(v9 + 1118);
        sub_14006ffe0(v9);
        v11 = a1->f0x3010_32;
        if (a1->f0x3018_32 - a1->f0x3014_32 >= v11) goto continue_b12;
        v12 = v11;
        do {
            v13 = v12 - 1;
            v14 = a1->f0x3018_32;
            for (;;) {
                v15 = *(uint32_u *)(a1->f0x3020_64 + ((uint64_t)((uint32_t)v14 & v13) << 2));
                if (v15 != (uint32_t)v14) {
                    v16 = a1->f0x3018_32;
                    if (v15 < (uint32_t)v14) break;
                    v14 = v16;
                } else {
                    v17 = v14 + 1;
                    v18 = a1->f0x3018_32;
                    v19 = (uint32_t)v14 == v18;
                    a1->f0x3018_32 = v19 ? v17 : v18;
                    v20 = v19 ? v14 : (uint64_t)v18;
                    if ((uint32_t)v14 == v18) {
                        v21 = (uint32_t)v20 & v13;
                        *(uint16_u *)(a1->f0x3028_64 + (v21 << 1)) = v10;
                        *(uint32_u *)(a1->f0x3020_64 + (v21 << 2)) = v17;
                        goto continue_b12;
                    }
                    v14 = v20;
                }
            }
            v22 = a1->f0x3010_32;
            v12 = v22;
        } while (v16 - a1->f0x3014_32 < v12);
    continue_b12:
        v8 = v8 + 1;
    } while (v8 != 205);
    a1->f0x3008_32 = v1;
    return;
}

int32_t sub_144ecebc0(struct s_144ecebc0_0 *a1)
{
    return a1->f0x454_32;
}
