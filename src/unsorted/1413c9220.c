#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413c9220.h"
#include "unsorted/140053b00.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/140b5bb50.h"
#include "unsorted/140f16580.h"
#include "unsorted/14334f100.h"
#include "unsorted/144ea5b80.h"
#include "unsorted/144fab510.h"

void sub_1413c9220(struct s_1413c9220_0 *a1)
{
    struct s_1413c9220_32 *v1, *v2;
    struct s_1413c9220_33 *v3, *v4;
    struct s_1413c9220_34 *v5, *v6;
    uint32_t v7, v10, v12, v15;
    struct s_1413c9220_35 *v8;
    void *v9;
    uint64_t v11, v14, v16, v20;
    uint16_t v13, v19, v21;
    struct s_144ea5b80_0 *v17;
    struct s_1400b2470_0 *v18;

    sub_1413c93e0(a1->f0x8_64);
    sub_1413c93e0(a1->f0x10_64);
    v1 = (struct s_1413c9220_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_1413c9220_32 *)v1->f0x0_64;
            sub_1433593a0(v1);
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    v3 = (struct s_1413c9220_33 *)a1->f0x2a8_64;
    while (v3 != NULL) {
        v4 = (struct s_1413c9220_33 *)v3->f0x10_64;
        v3->f0x18_64 = 8;
        sub_140f16580(&g_149833b80, v3, v3, 1);
        v3 = v4;
    }
    v5 = (struct s_1413c9220_34 *)a1->f0x2c0_64;
    if (v5 != NULL) {
        do {
            v6 = (struct s_1413c9220_34 *)v5->f0x10_64;
            v7 = v5->f0x24_32;
            if (v7 == 0) goto continue_b21;
            v8 = (void *)v5 + 40;
            v9 = (void *)v5 + 56;
            do {
                v10 = v8->f0xc_32;
                if (v10 == 0) goto continue_b17;
                v11 = 0;
                v12 = v10;
                do {
                    v13 = *(uint16_u *)(v9 + (v11 << 2));
                    if (v13 != 0xffff) {
                        sub_140053b00(v13);
                        v12 = v8->f0xc_32;
                    }
                    v11 = v11 + 1;
                } while (v11 < v12);
            continue_b17:
                v14 = v8->f0x0_64 + 80;
                *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
                v8 = (void *)v8 + 144;
                v9 = v9 + 144;
            } while ((uint64_t)v8 != (uint64_t)v5 + (uint64_t)v7 * 144 + 40);
            v15 = v5->f0x24_32;
            if (v15 == 0) goto continue_b21;
            v16 = 0;
            do {
                *(uint64_u *)((void *)v5 + v16 + 48) = 32;
                v16 = v16 + 144;
            } while (((uint64_t)v15 << 4) + ((uint64_t)v15 << 7) != v16);
        continue_b21:
            v5->f0x20_64 = 6;
            sub_140f16580(&g_149833ba0, v5, v5, 1);
            v5 = v6;
        } while (v5 != NULL);
        if (a1 == NULL) {
            return;
        }
    }
    v17 = *(ptr_u *)&g_149811ab8;
    v18 = (struct s_1400b2470_0 *)sub_144fab510();
    v19 = a1->f0x162_16;
    if (v19 < 8964) {
        v20 = ((uint64_t)v19 << 1) + (uint64_t)g_149e4a210;
        v21 = *(uint16_u *)v20;
        *(uint16_u *)v20 = v21 - 1;
        if (v21 == 1) {
            sub_1400b2470(v18, v19);
        }
    }
    a1->f0x162_16 = 0xffff;
    sub_144ea5b80(v17, a1); return;
}

void sub_1413c93e0(struct s_1413c93e0_0 *a1)
{
    struct s_1413c93e0_0 *v1;

    if (a1 != NULL) {
        for (;;) {
            v1 = (struct s_1413c93e0_0 *)a1->f0x0_64;
            sub_1433593d0(a1);
            if (v1 == NULL) break;
            a1 = v1;
        }
    }
    return;
}
