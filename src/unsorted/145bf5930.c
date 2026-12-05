#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf5930.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/140643e70.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/141fc4bb0.h"
#include "unsorted/1429cc1d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

int32_t sub_145bf5930(void *a1)
{
    return sub_145bf5940(*(uint64_u *)&g_14aae3b70, a1);
}

int32_t sub_145bf5940(struct s_145bf5940_0 *a1, void *a2)
{
    void *rbx;
    bool v1, v2;
    uint32_t v3;
    uint64_t v4, v6, v7, v8, v9, v10, v11;
    void *v5;
    uint64_t local_40;
    uint8_t local_38[12];

    sub_140644ef0();
    v1 = a1->f0x0_64 != 0;
    if (!v1) {
        sub_140645130();
        return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v1;
    }
    if (*(uint64_u *)&g_147effe78 == 0) {
        sub_1429cc910();
    }
    sub_141fc4bb0(local_38);
    rbx = *(ptr_u *)local_38;
    v2 = rbx == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(rbx);
        sub_145171ef0(*(uint32_u *)&local_38[8]);
    }
    v4 = *(uint64_u *)&g_14abce178;
    local_40 = (uint64_t)rbx;
    if (((v4 + 0x1fffff >= (uint64_t)rbx) & (v4 <= (uint64_t)rbx)) != 1) {
        v5 = rbx;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_40 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_40 < v6)) != 0) {
            v5 = rbx;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v5 = (void *)local_40;
        }
    }
    sub_1414a2400((v5 == NULL ? (uint64_t)v5 : (uint64_t)v5 + 8) + 8, a1->f0x0_64, a1->f0x8_32);
    *(ptr_u *)a2 = rbx;
    v8 = *(uint64_u *)&g_14abce178;
    if (((v8 + 0x1fffff >= (uint64_t)rbx) & (v8 <= (uint64_t)rbx)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)a2 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)a2 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (!v2) {
        sub_145171ef0(v3);
    }
    sub_140645130();
    return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v1;
}
