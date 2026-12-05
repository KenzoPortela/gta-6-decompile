#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e6290.h"
#include "unsorted/140001000.h"
#include "unsorted/141416f80.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/1450d8ed0.h"

void sub_1457e6290(struct s_1457e6290_0 *a1, float a2)
{
    uint32_t v1, v2, v4;
    struct s_1457e62f0_0 *v3;
    struct s_1457e6360_0 *v5;

    v1 = a1->f0x9c_32;
    v2 = f32_to_i64_trunc(a2 * 1000.0f);
    v3 = (struct s_1457e62f0_0 *)sub_1450dbe50(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        sub_1457e62f0(v3, v2);
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_1457e6360_0 *)sub_144eda700(v4);
    if (v5 == NULL) {
        return;
    }
    sub_1457e6360(v5, v2); return;
}

int32_t sub_1457e62f0(struct s_1457e62f0_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v4;
    uint32_t v2, v5, v6;

    if ((uint32_t)a2 == -1) {
        a2 = *(uint32_u *)&g_14a02e22c;
    }
    v1 = a1->f0xc0_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 > -1) {
        v3 = a1->f0xbc_32;
        v4 = v3 - (uint32_t)sub_144dc06d0((uint32_t)v1, v2);
        v5 = v4 > -1 ? (v4 < v3 ? v4 : v3) : 0;
        if (v5 >= (uint32_t)a2) {
            return v5;
        }
        a2 = (uint32_t)a2;
        v6 = v5;
    } else {
        v6 = v1;
    }
    a1->f0xbc_32 = a2;
    a1->f0xc0_32 = v2;
    return v6;
}

void sub_1457e6360(struct s_1457e6360_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v4;
    uint32_t v2;

    if ((uint32_t)a2 == -1) {
        a2 = *(uint32_u *)&g_14a02e22c;
    }
    v1 = a1->f0x10d8c_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 > -1) {
        v3 = a1->f0x10d88_32;
        v4 = v3 - (uint32_t)sub_144dc06d0((uint32_t)v1, v2);
        if ((uint32_t)(v4 > -1 ? (v4 < v3 ? v4 : v3) : 0) >= (uint32_t)a2) {
            return;
        }
        a2 = (uint32_t)a2;
    }
    a1->f0x10d88_32 = a2;
    a1->f0x10d8c_32 = v2;
    return;
}
