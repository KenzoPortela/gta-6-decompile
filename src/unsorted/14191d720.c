#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14191d720.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140d04a30.h"
#include "unsorted/1414c4ec0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/14571e570.h"

uint64_t sub_14191d720(struct s_14191d720_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v8;
    uint8_t v2, v5, v6;
    uint32_t v3, v7;
    struct s_14191d720_32 *v4;
    uint8_t local_40[24];

    v1 = a6;
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    sub_1414c4ec0(a1, a4, a1->f0x1c8_64, local_40, &a5, v1);
    v2 = a1->f0xb8_8;
    if (v2 == 0) {
        v3 = *(uint32_u *)local_40 & 0x1f;
        if (v3 != 12) {
            if (v3 == 0) goto L_14191d7ea;
            if (v3 != 10) {
                v4 = *(ptr_u *)&local_40[16];
            } else {
                v4 = *(ptr_u *)&local_40[16];
                if (v4->f0x8_64 + 128 == (uint64_t)v4) goto L_14191d7ea;
            }
        } else {
            v4 = *(ptr_u *)&local_40[16];
            if (v4 == NULL) goto L_14191d7ea;
        }
        v5 = 1;
        if (*(uint64_u *)a3 == (uint64_t)v4) goto L_b7;
        if (v4 != NULL) {
            v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d04a30(a3);
        *(ptr_u *)a3 = v4;
        goto L_b7;
    }
L_14191d7ea:
    if (*(uint64_u *)a3 == 0) {
        v6 = v2;
    } else {
        sub_140d04a30(a3);
        *(uint64_u *)a3 = 0;
        v6 = a1->f0xb8_8;
    }
    if ((v6 & 1) != 0) {
        sub_14571e570(a1);
    }
    v5 = 0;
L_b7:
    v7 = *(uint32_u *)local_40;
    *(uint8_t *)a2 = v5;
    if ((v7 & 0x1e) < 10) {
        v8 = v7;
    } else if ((v7 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_40,   &v8);
    } else {
        v8 = sub_145282af0(local_40);
    }
    return v8;
}
