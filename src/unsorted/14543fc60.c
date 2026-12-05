#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14543fc60.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1409c3190.h"
#include "unsorted/1409c31c0.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/144f87000.h"

int8_t sub_14543fc60(struct s_14543fc60_0 *a1, void *a2)
{
    int32_t v1;
    uint8_t v2, v5, v8;
    uint64_t v3;
    void *v4, *v10, *v12, *v13;
    int64_t v6, v9;
    uint32_t v7, v11;
    uint8_t local_16[6];

    sub_14543fd70(a1, local_16);
    v1 = a1->f0x25dc_32;
    v2 = *(uint8_t *)a2;
    if (v1 >= 1) {
        v3 = 0;
        do {
            v4 = (void *)a1 + (v3 << 2);
            v5 = *(uint8_t *)(v4 + 9676);
            if (v5 == v2) {
                *(uint8_t *)(v4 + 9677) = *(uint8_t *)(a2 + 1);
                *(uint8_t *)(v4 + 9678) = *(uint8_t *)(a2 + 2);
                *(uint8_t *)(v4 + 9679) = *(uint8_t *)(a2 + 3);
                return sub_14543fde0(a1, local_16);
            }
            if (v5 <= v2) goto continue_14543fcc9;
            v6 = (uint32_t)v3;
            if (v1 <= (int32_t)v3) {
                v7 = v1;
                v8 = v2;
            } else {
                v9 = v1;
                do {
                    v10 = (void *)a1 + (v9 << 2);
                    v11 = *(uint32_u *)(v10 + 9672);
                    v9 = v9 - 1;
                    *(uint32_u *)(v10 + 9676) = v11;
                } while (v9 > v6);
                v7 = a1->f0x25dc_32;
                v8 = *(uint8_t *)a2;
            }
            a1->f0x25dc_32 = v7 + 1;
            v12 = (void *)a1 + (v6 << 2);
            *(uint8_t *)(v12 + 9676) = v8;
            *(uint8_t *)(v12 + 9677) = *(uint8_t *)(a2 + 1);
            *(uint8_t *)(v12 + 9678) = *(uint8_t *)(a2 + 2);
            *(uint8_t *)(v12 + 9679) = *(uint8_t *)(a2 + 3);
            a1->f0x25e1_8 = 1;
            return sub_14543fde0(a1, local_16);
        continue_14543fcc9:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    a1->f0x25dc_32 = v1 + 1;
    v13 = (void *)a1 + ((int64_t)v1 << 2);
    *(uint8_t *)(v13 + 9676) = v2;
    *(uint8_t *)(v13 + 9677) = *(uint8_t *)(a2 + 1);
    *(uint8_t *)(v13 + 9678) = *(uint8_t *)(a2 + 2);
    *(uint8_t *)(v13 + 9679) = *(uint8_t *)(a2 + 3);
    a1->f0x25e1_8 = 1;
    return sub_14543fde0(a1, local_16);
}

void sub_14543fd70(struct s_144f872a0_0 *a1, void *a2)
{
    *(uint8_t *)a2 = (uint8_t)sub_144f872a0(a1, 0);
    *(uint8_t *)(a2 + 1) = (uint8_t)sub_144f872a0(a1, 1);
    *(uint8_t *)(a2 + 2) = (uint8_t)sub_144f872a0(a1, 2);
    *(uint8_t *)(a2 + 3) = (uint8_t)sub_144f872a0(a1, 3);
    *(uint8_t *)(a2 + 4) = (uint8_t)sub_144f872a0(a1, 4);
    *(uint8_t *)(a2 + 5) = (uint8_t)sub_144f872a0(a1, 5);
    return;
}

int8_t sub_14543fde0(struct s_1409c3190_0 *a1, void *a2)
{
    uint8_t v1, v3, v4, v5, v6;
    uint64_t v2, v7;

    v1 = (uint8_t)sub_144f872a0(a1, 0);
    if (*(uint8_t *)a2 != v1) {
        if (v1 == 0) {
            sub_1409c31c0(a1);
        } else {
            sub_1409c31d0(a1);
        }
    }
    v2 = sub_144f872a0(a1, 1);
    if (*(uint8_t *)(a2 + 1) != (uint8_t)v2) {
        return sub_1409c3190(a1);
    }
    v3 = *(uint8_t *)(a2 + 2);
    if (v3 != (uint8_t)sub_144f872a0(a1, 2)) {
        return sub_1409c3190(a1);
    }
    v4 = *(uint8_t *)(a2 + 3);
    if (v4 == (uint8_t)sub_144f872a0(a1, 3)) {
        v5 = *(uint8_t *)(a2 + 4);
        if (v5 == (uint8_t)sub_144f872a0(a1, 4)) {
            v6 = *(uint8_t *)(a2 + 5);
            v7 = sub_144f872a0(a1, 5);
            if (v6 == (uint8_t)v7) {
                return v7;
            }
        }
    }
    return sub_1409c3190(a1);
}
