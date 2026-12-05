#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207adc0.h"
#include "unsorted/140cdbe50.h"
#include "unsorted/14100e770.h"
#include "unsorted/141bbe630.h"
#include "unsorted/144d9a260.h"

uint32_t sub_14207adc0(uint32_t a1, uint64_t a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v12;
    uint32_t v2;
    uint64_t v4, v6, v9, v10, v11, v13, v14, v15;

    if (a1 < 17) {
        v1 = (void *)&g_14926acd0;
    } else {
        v1 = (void *)sub_144d9c140(16, (uint64_t)a1 * 944);
    }
    v2 = *(uint32_u *)&g_14926acb4;
    v3 = *(ptr_u *)&g_14926acc0;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 944;
        v5 = v3 + 311;
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 == NULL) goto continue_b12;
            v8 = v3 + v6;
            v9 = *(uint64_u *)(v8 + 280);
            if (v9 != 0) {
                ((fn_t)v9)(v7, v8);
            }
            *(uint64_u *)(v7 + 272) = *(uint64_u *)(v8 + 272);
            *(uint64_u *)(v7 + 280) = v9;
            *(uint64_u *)(v7 + 288) = *(uint64_u *)(v8 + 288);
            v10 = *(uint64_u *)(v8 + 576);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v1 + 311 + v6) & 0xfffffffffffffff0, ((uint64_t)v5 + v6) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v7 + 568) = *(uint64_u *)(v8 + 568);
            *(uint64_u *)(v7 + 576) = v10;
            *(uint64_u *)(v7 + 584) = *(uint64_u *)(v8 + 584);
            v11 = *(uint64_u *)(v8 + 872);
            if (v11 != 0) {
                ((fn_t)v11)(v7 + 592, v8 + 592);
            }
            *(uint64_u *)(v7 + 864) = *(uint64_u *)(v8 + 864);
            *(uint64_u *)(v7 + 872) = v11;
            *(uint64_u *)(v7 + 880) = *(uint64_u *)(v8 + 880);
            *(uint128_t *)(v7 + 896) = *(uint128_t *)(v8 + 896);
            *(uint128_t *)(v7 + 912) = *(uint128_t *)(v8 + 912);
            *(uint128_t *)(v7 + 928) = *(uint128_t *)(v8 + 928);
        continue_b12:
            v6 = v6 + 944;
        } while (v4 != v6);
        v12 = v3 + 592;
        do {
            v13 = *(uint64_u *)(v12 + 288);
            if (v13 != 0) {
                ((fn_t)v13)(v12);
            }
            v14 = *(uint64_u *)(v12 - 8);
            if (v14 != 0) {
                ((fn_t)v14)((uint64_t)v5 & 0xfffffffffffffff0);
            }
            v15 = *(uint64_u *)(v12 - 304);
            if (v15 != 0) {
                ((fn_t)v15)(v12 - 592);
            }
            v12 = v12 + 944;
            v5 = v5 + 944;
            v4 = v4 - 944;
        } while (v4 != 0);
        v3 = *(ptr_u *)&g_14926acc0;
    }
    if (((v3 == NULL) | ((void *)v3 == &g_14926acd0)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14926acc0 = v1;
    *(uint32_u *)&g_14926acb0 = a1;
    return a1;
}
