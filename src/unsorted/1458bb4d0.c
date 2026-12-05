#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bb4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140118560.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/141b249c0.h"
#include "unsorted/141bd1600.h"
#include "unsorted/141bd1700.h"
#include "unsorted/14332c1e0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/145049640.h"

void sub_1458bb4d0(struct s_141b249c0_0 *a1, struct s_141b249c0_1 *a2, void *a3, uint64_t a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141b249c0(a1, a2, 0);
    sub_1458bb5e0(a1, a2, a3, a4, v1);
    return;
}

void sub_1458bb510(struct s_141b249c0_0 *a1, struct s_141b249c0_1 *a2, struct s_14332c1e0_3 *a3, uint64_t a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141b249c0(a1, a2, 0);
    sub_1458bb550(a1, a2, a3, a4, v1);
    return;
}

void sub_1458bb550(struct s_1458bb550_0 *a1, struct s_1458bb550_1 *a2, struct s_14332c1e0_3 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1458bb550_32 *v3;
    uint8_t local_29;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a5;
    local_20 = (uint64_t)a2;
    local_28 = (uint64_t)a1;
    local_29 = v1;
    if (a1 == NULL) {
        return;
    }
    v2 = sub_144da28f0(a1->f0x9c_32);
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_1458bb550_32 *)sub_145049640(a2->f0x9c_32);
        if (v3 != NULL) {
            if ((v3->f0x13_8 & 0xc) == 0) {
                sub_141bd1600(&local_28, &local_20, a3, a4, &local_29);
                v3->f0x13_8 = v3->f0x13_8 | 8;
            }
        }
    }
    return;
}

void sub_1458bb5e0(struct s_1458bb5e0_0 *a1, struct s_1458bb5e0_1 *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1458bb5e0_32 *v3;
    uint8_t local_29;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a5;
    local_18 = (uint64_t)a3;
    local_20 = (uint64_t)a2;
    local_28 = (uint64_t)a1;
    local_29 = v1;
    if (a1 == NULL) {
        return;
    }
    v2 = sub_144da28f0(a1->f0x9c_32);
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_1458bb5e0_32 *)sub_145049640(a2->f0x9c_32);
        if (v3 != NULL) {
            if ((v3->f0x13_8 & 0x10) == 0) {
                sub_141bd1700(&local_28, &local_20, &local_18, a4, &local_29);
                v3->f0x13_8 = v3->f0x13_8 | 0x10;
            }
        }
    }
    return;
}
