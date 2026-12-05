#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eaef80.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/142370940.h"
#include "unsorted/1443422d0.h"
#include "unsorted/145af8c90.h"

uint64_t sub_143eaef80(uint128_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v7;
    void *v2, *v3, *v5;
    uint32_t v4, v6;
    uint64_t v8;
    uint8_t local_54[12];

    v1 = a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint64_u *)local_54 = 0;
    *(uint32_u *)&local_54[8] = 0;
    sub_142370e40(a1, local_54);
    *(uint32_u *)a4 = *(uint32_u *)&local_54[8];
    v4 = *(uint32_u *)local_54;
    v5 = *(ptr_u *)&g_14ab45eb8;
    *(uint32_u *)a2 = *(uint32_u *)(v5 + (uint64_t)v4 * 56);
    v6 = *(uint32_u *)&local_54[4];
    v7 = (v6 == -1) | (v4 == -1);
    *(uint32_u *)a3 = *(uint32_u *)(v5 + (uint64_t)v6 * 56);
    if (v7 != 0) {
        v8 = ((uint64_t)0xffffffff & 0xffffffffffffff00) | v7;
    } else {
        v8 = sub_144344230(1136, v4, v6, a1, v3, v2);
    }
    if (v1 != 0) {
        v8 = sub_145af8e80();
        if ((uint8_t)v8 == 0) {
            *(float_u *)v3 = f32_fma(*(float_u *)v3, 1.8f, 32.0f);
            *(float_u *)v2 = f32_fma(1.8f, *(float_u *)v2, 32.0f);
        }
    }
    return v8;
}
