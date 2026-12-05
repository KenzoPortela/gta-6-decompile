#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de62c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/141d49650.h"
#include "unsorted/14277c960.h"
#include "unsorted/145647140.h"
#include "unsorted/145b306a0.h"
#include "unsorted/145ebbe00.h"

void sub_141de62c0(void)
{
    struct s_141de62c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    void *v5, *v8;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    struct s_14056eb30_0 *v13;
    uint8_t local_1128[128];
    uint8_t local_10a8[64];
    uint8_t local_101c[4100];

    __chkstk();
    memset(local_101c, 0, 4100);
    sub_14277c990(local_101c);
    sub_145ebbe00();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_10a8, 0, 0);
    *(uint64_u *)&local_10a8[29] = 0;
    *(uint64_u *)&local_10a8[24] = 0;
    *(uint32_u *)&local_10a8[37] = 1;
    *(uint8_t *)&local_10a8[41] = 1;
    *(uint64_u *)&local_10a8[44] = 0;
    *(uint64_u *)&local_10a8[56] = 0;
    *(v256_u *)local_1128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10a8[16] = 0xffffffff00000263;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (uint64_t)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 611) {
            v4 = (uint64_t)v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_10a8);
    if (*(uint32_u *)(v4 + 148) == -1) {
        sub_14277ca20(local_101c);
        return;
    }
    memset(local_1128, 0, 260);
    if (strchr(v4, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_1128, 260, v4);
        v4 = (uint64_t)local_1128;
    }
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v7, v4, "zmt") != 0) {
        v8 = (void *)"zmt";
    } else {
        v9 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v9, v4, "meta") != 0) {
            v8 = (void *)"meta";
        } else {
            v10 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v10, v4, "pso.meta") != 0) {
                v8 = (void *)"pso.meta";
            } else {
                v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v11, v4, "xml") != 0) {
                    v8 = (void *)"xml";
                } else {
                    v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v12, v4, "json") != 0) {
                        v8 = (void *)"json";
                    } else {
                        v13 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v13, v4, &g_14678d1bb) == 0) {
                            sub_14277ca20(local_101c);
                            return;
                        }
                        v8 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    sub_145b306a0(v4, v8);
    sub_14277ca20(local_101c);
    return;
}
