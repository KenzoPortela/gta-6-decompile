#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145878350.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/141d5cdf0.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9a260.h"

void sub_145878350(void *a1, struct s_145878350_1 *a2)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = (uint64_t)a1;
    sub_145878390(&local_10, a2);
    v1 = a2->f0x220_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
}

void sub_145878390(void *a1, struct s_145878390_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_14abb9adc;
    if (v1 != *(uint32_u *)&g_14abb9ad8) {
        v2 = v1;
    } else {
        sub_145878440((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14abb9adc;
    }
    v3 = *(ptr_u *)&g_14abb9ae0;
    *(uint32_u *)&g_14abb9adc = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 560;
        *(uint64_u *)v4 = *(uint64_u *)a1;
        v5 = a2->f0x218_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v4 + 536) = a2->f0x210_64;
        *(uint64_u *)(v4 + 544) = v5;
        *(uint64_u *)(v4 + 552) = a2->f0x220_64;
    }
    return;
}

void sub_145878440(uint32_t a1)
{
    uint64_t v1, v4, v6, v9, v10, v11;
    uint32_t v2;
    void *v3, *v5, *v7, *v8;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 560);
    v2 = *(uint32_u *)&g_14abb9adc;
    v3 = *(ptr_u *)&g_14abb9ae0;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 560;
        v5 = v3 + 23;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b6;
            v8 = v3 + v6;
            *(uint64_u *)v7 = *(uint64_u *)v8;
            v9 = *(uint64_u *)(v8 + 544);
            if (v9 != 0) {
                ((fn_t)v9)((v1 + 23 + v6) & 0xfffffffffffffff0, ((uint64_t)v5 + v6) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v7 + 536) = *(uint64_u *)(v8 + 536);
            *(uint64_u *)(v7 + 544) = v9;
            *(uint64_u *)(v7 + 552) = *(uint64_u *)(v8 + 552);
        continue_b6:
            v6 = v6 + 560;
        } while (v4 != v6);
        v10 = 0;
        do {
            v11 = *(uint64_u *)(v3 + v10 + 552);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v5 + v10) & 0xfffffffffffffff0);
            }
            v10 = v10 + 560;
        } while (v4 != v10);
        v3 = *(ptr_u *)&g_14abb9ae0;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14abb9ae0 = v1;
    *(uint32_u *)&g_14abb9ad8 = a1;
    return;
}
