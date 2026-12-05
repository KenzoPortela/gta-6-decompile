#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a79980.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140019da0.h"
#include "unsorted/1407ba630.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/1451e6790.h"

void sub_145a79980(struct s_145a79980_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_145a79980_32 *v3;
    struct s_145a79980_33 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145a79980_32 *)sub_1407ba630(local_20);
        if (v3 != NULL) {
            v4 = (struct s_145a79980_33 *)sub_1451e6790(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_145a799e0(v4->f0x10_64, a2, a3); return;
            }
        }
    }
    return;
}

float sub_145a799e0(void *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint32_t local_3c;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = *(uint32_u *)(a1 + 880);
    if (v1 < 1) {
        return 0.0f;
    }
    v2 = (uint32_t)v1;
    do {
        if (a3 != 0) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(a1 + 48)) > a3) goto continue_b8;
        }
        sub_140019da0(*(uint32_u *)(a1 + 28), &local_3c);
        if (local_3c == a2) {
            return *(float_u *)(a1 + 52);
        }
    continue_b8:
        a1 = a1 + 88;
        v2 = v2 - 1;
    } while (v2 != 0);
    return 0.0f;
}
