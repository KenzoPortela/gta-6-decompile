#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dfcae0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140040870.h"
#include "unsorted/140095400.h"
#include "unsorted/1403a8ee0.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/143df6e70.h"
#include "unsorted/145373ee0.h"

void sub_143dfcae0(struct s_143dfcae0_0 *a1)
{
    struct s_143dfcae0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfcae0_32 *)a1->f0x0_64;
    v2 = sub_143dfcfd0(*(uint64_u *)v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return;
}

void sub_143dfcb10(struct s_143dfcb10_0 *a1)
{
    int64_t v1, v2;

    v1 = *(uint64_u *)*(uint64_u *)a1->f0x0_64;
    v2 = -v1;
    *(uint64_u *)a1->f0x8_64 = v2 < 0 ? v1 : v2;
    return;
}

void sub_143dfcb30(struct s_143dfcb30_0 *a1)
{
    struct s_143dfcb30_32 *v1;

    v1 = (struct s_143dfcb30_32 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = *(uint64_u *)v1->f0x0_64 == v1->f0x8_64;
    return;
}

void sub_143dfcb50(struct s_143dfcb50_0 *a1)
{
    struct s_143dfcb50_32 *v1;

    v1 = (struct s_143dfcb50_32 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = v1->f0x0_64 == v1->f0x8_64;
    return;
}

void sub_143dfcb70(struct s_143dfcb70_0 *a1)
{
    double v1;

    v1 = *(double_u *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = f64_to_i64_trunc(f64_fma(v1, 86400000.0, as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 <= v1), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000)))));
    return;
}

void sub_143dfcbb0(struct s_143dfcbb0_0 *a1)
{
    double v1;

    v1 = *(double_u *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = f64_to_i64_trunc(f64_fma(v1, 3600000.0, as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 <= v1), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000)))));
    return;
}

void sub_143dfcbf0(struct s_143dfcbf0_0 *a1)
{
    double v1;

    v1 = *(double_u *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = f64_to_i64_trunc(f64_fma(v1, 60000.0, as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 <= v1), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000)))));
    return;
}

void sub_143dfcc30(struct s_143dfcc30_0 *a1)
{
    double v1;

    v1 = *(double_u *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = f64_to_i64_trunc(f64_fma(v1, 1000.0, as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 <= v1), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000)))));
    return;
}

void sub_143dfcc70(struct s_143dfcc70_0 *a1)
{
    double v1;

    v1 = *(double_u *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = f64_to_i64_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 <= v1), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))) + v1);
    return;
}

void sub_143dfccb0(struct s_143dfccb0_0 *a1)
{
    *(uint64_u *)a1->f0x8_64 = -*(uint64_u *)*(uint64_u *)a1->f0x0_64;
    return;
}

void sub_143dfccd0(struct s_143dfccd0_0 *a1)
{
    struct s_143dfccd0_32 *v1;

    v1 = (struct s_143dfccd0_32 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = v1->f0x0_64 + v1->f0x8_64;
    return;
}

void sub_143dfccf0(struct s_143dfccf0_0 *a1)
{
    struct s_143dfccf0_32 *v1;

    v1 = (struct s_143dfccf0_32 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = v1->f0x0_64 - v1->f0x8_64;
    return;
}

void sub_143dfcd10(struct s_143dfcd10_0 *a1)
{
    struct s_143dfcd10_32 *v1;

    v1 = (struct s_143dfcd10_32 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = v1->f0x0_64 != v1->f0x8_64;
    return;
}

void sub_143dfcd30(struct s_143dfcd30_0 *a1)
{
    struct s_143dfcd30_32 *v1;

    v1 = (struct s_143dfcd30_32 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = (int64_t)v1->f0x0_64 < (int64_t)v1->f0x8_64;
    return;
}

void sub_143dfcd50(struct s_143dfcd50_0 *a1)
{
    struct s_143dfcd50_32 *v1;

    v1 = (struct s_143dfcd50_32 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = (int64_t)v1->f0x0_64 <= (int64_t)v1->f0x8_64;
    return;
}

void sub_143dfcd70(struct s_143dfcd70_0 *a1)
{
    struct s_143dfcd70_32 *v1;

    v1 = (struct s_143dfcd70_32 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = (int64_t)v1->f0x0_64 > (int64_t)v1->f0x8_64;
    return;
}

void sub_143dfcd90(struct s_143dfcd90_0 *a1)
{
    struct s_143dfcd90_32 *v1;

    v1 = (struct s_143dfcd90_32 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = (int64_t)v1->f0x0_64 >= (int64_t)v1->f0x8_64;
    return;
}

void sub_143dfcdb0(struct s_143dfcdb0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dfcde0(*(uint64_u *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}

uint64_t sub_143dfcde0(int64_t a1)
{
    uint64_t v1;
    uint8_t local_108[256];

    sub_143dfce20(a1, local_108);
    v1 = strlen(local_108);
    return sub_1406b19e0(local_108, (uint32_t)v1, 0);
}

void sub_143dfce20(int64_t a1, void *a2)
{
    int64_t v1, v2, v4, v6, v8;
    int32_t v3, v5, v7;
    uint64_t v9;
    void *v10;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint8_t local_38[32];

    v1 = a1 / 86400000;
    v2 = (int64_t)(int32_t)v1 * -86400000 + a1;
    v3 = v2 / 3600000;
    v4 = (int64_t)v3 * -3600000 + v2;
    v5 = v4 / 60000;
    v6 = (int64_t)v5 * -60000 + v4;
    v7 = v6 / 1000;
    v8 = (int64_t)v7 * -1000 + v6;
    if ((int32_t)v1 < 1) {
        local_50 = v7;
        local_58 = v5;
        v9 = 256;
        v10 = (void *)"%02d:%02d:%02d";
        v1 = (uint32_t)v3;
    } else {
        local_48 = v7;
        local_50 = v5;
        local_58 = v3;
        v9 = 256;
        v10 = (void *)"%d.%02d:%02d:%02d";
    }
    sub_1403a8ee0(a2, v9, v10, v1);
    if (v8 >= 1) {
        sub_145373ee0(local_38, ".%03d", (uint32_t)v8);
        sub_143dfcf50(a2, local_38);
    }
    return;
}

void *sub_143dfcf50(void *a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint8_t v2, v4, v7;
    void *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (int32_t)strlen(a1);
    }
    v2 = *(uint8_t *)a2;
    v3 = a1 + v1;
    if (((v1 != 255) & (v2 != 0)) != 1) {
        *(uint8_t *)v3 = 0;
        return a1;
    }
    v4 = v2;
    v5 = 0;
    for (;;) {
        *(uint8_t *)(v3 + v5) = v4;
        v6 = v5 + 1;
        v7 = *(uint8_t *)(a2 + v5 + 1);
        if (v7 == 0 || 254 - v1 == v5) {
            break;
        } else {
            v4 = v7;
            v5 = v6;
        }
    }
    v3 = v3 + v6;
    *(uint8_t *)v3 = 0;
    return a1;
}

int32_t sub_143dfcfd0(int64_t a1, struct s_143dfcfd0_1 *a2)
{
    if (a2 == NULL) {
        return 1;
    }
    return sub_143df6e70(a1, a2->f0x8_64);
}
