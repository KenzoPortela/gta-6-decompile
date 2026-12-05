#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14598e000.h"
#include "unsorted/141bef8f0.h"
#include "unsorted/143dddad0.h"
#include "unsorted/143df4750.h"
#include "unsorted/14598e0d0.h"

void sub_14598e000(struct s_14598e000_0 *a1)
{
    struct s_14598e000_32 *v1;
    uint64_t v2;

    v1 = (struct s_14598e000_32 *)a1->f0x0_64;
    v2 = sub_14598e030(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return;
}

int32_t sub_14598e030(void *a1, struct s_14598e030_1 *a2)
{
    uint64_t rsi;
    struct s_14598e030_32 *v1;
    float v2, v3;
    uint8_t local_3c[4];

    v1 = (struct s_14598e030_32 *)a2->f0x0_64;
    if ((void *)v1 != &g_14abc44a8) {
        if ((v1->f0x6e_8 & 0x20) == 0) {
            return 0;
        }
        if (sub_143de01b0(v1->f0x50_64, v1->f0x68_32, 0, local_3c) != (uint64_t)&g_14abc44a8) {
            return 0;
        }
        rsi = 0;
    }
    v2 = *(float_u *)a1;
    v3 = a2->f0x8_f32;
    if (v2 == v3) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14598e0d0(v2) != 0) {
        return sub_14598e0d0(v3);
    }
    return 0;
}
