#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb6480.h"
#include "unsorted/140006410.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140048a30.h"
#include "unsorted/140048b50.h"
#include "unsorted/140048c90.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140643cd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451d2260.h"

uint64_t sub_141cb6480(void *a1)
{
    struct s_141cb6480_32 *v1;
    uint32_t v2, v8, v10;
    uint64_t v3, v6;
    void *v4, *v5, *v9;
    struct s_141cb6480_33 *v7;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000291;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 657) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    v7 = (struct s_141cb6480_33 *)sub_140048c90(sub_140643cd0(), v4, &g_14678d1bb, 1);
    if (v7 == NULL) {
        v8 = 0;
        v9 = NULL;
    } else {
        v10 = (uint32_t)sub_140048a50(v7->f0x0_64, v7->f0x8_64);
        v9 = (void *)sub_144f97130((v10 + 3) & 0xfffffffc);
        sub_1451d2260(v7, v9, v10);
        sub_140048b50(v7);
        v8 = v10;
    }
    *(uint32_u *)a1 = v8;
    return (uint64_t)v9;
}
