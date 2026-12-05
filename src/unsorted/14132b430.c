#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14132b430.h"
#include "unsorted/140004330.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140225300.h"
#include "unsorted/1402253c0.h"
#include "unsorted/140d44340.h"
#include "unsorted/144dd3030.h"
#include "unsorted/144e72170.h"
#include "unsorted/1450a1260.h"

void sub_14132b430(void *a1, struct s_14132b430_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5;
    uint8_t v2, v8;
    struct s_14132b430_32 *v3;
    struct s_14132b430_33 *v6;
    struct s_14132b430_34 *v7;
    uint32_t local_34;

    *(uint32_u *)a1 = 0xe283c0ac;
    v1 = a2->f0x9c_32;
    v2 = (uint8_t)sub_144e72530(v1);
    v3 = (struct s_14132b430_32 *)sub_1450a16e0(v1);
    if (((a3 != 0) | (v2 ^ 1)) != 0) {
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x154_32 == 0) {
            return;
        }
        sub_1402253c0(v3->f0x2d0_32, v3->f0x2d8_64, &local_34, *(uint32_u *)(g_1465ab4f0 + ((uint64_t)a3 << 2)));
        v4 = local_34;
        *(uint32_u *)a1 = v4;
        if ((v2 | (v4 != 0)) != 0) {
            return;
        }
        v5 = 0xe283c0ac;
    } else {
        v6 = (struct s_14132b430_33 *)class_1462e68f0__vf44((struct class_1462e68f0 *)a2);
        if (v6 == NULL) {
            v7 = (struct s_14132b430_34 *)sub_140d457f0(a2);
        } else {
            v7 = (struct s_14132b430_34 *)v6->f0x2a8_64;
        }
        if (v7 == NULL) {
            return;
        }
        v8 = v7->f0x11_8;
        if (v8 > 5) {
            v5 = 0xe283c0ac;
        } else {
            v5 = *(uint32_u *)(g_1465abd1c + ((uint64_t)v8 << 2));
        }
    }
    *(uint32_u *)a1 = v5;
    return;
}
