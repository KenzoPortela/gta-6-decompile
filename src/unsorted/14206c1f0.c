#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206c1f0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14010a630.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401bfba0.h"

int8_t sub_14206c1f0(struct s_14206c1f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v6;
    struct s_14206c1f0_33 *v2;
    uint8_t v4;
    uint16_t v5;
    struct s_14206c1f0_34 *v7;
    int16_t v8;
    int32_t v9;
    uint32_t v10;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    v3 = VCALL(v2, 22)(v2, (uint32_t)a2 >> 16);
    v4 = v2->f0x155_8;
    if ((uint8_t)v3 == 0) {
        if (v4 != 4) {
            return 0;
        }
    } else if (v4 != 4) goto L_b4;
    v2 = (struct s_14206c1f0_33 *)sub_1401bfba0(v2);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 22)(v2)   == 0) {
        return 0;
    }
L_b4:
    v5 = (uint16_t)sub_140193d70(v2, a2, 1);
    if (v5 == 0xffff) {
        v6 = 0;
    } else {
        v7 = (struct s_14206c1f0_34 *)v2->f0x1a8_64;
        v8 = *(uint16_u *)(v7->f0x28_64 + ((uint32_t)((uint64_t)v5 * 5) << 4) + 72);
        if (v8 == -1) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v7->f0x20_64 + (int64_t)v8 * 112 + 8);
        }
    }
    v9 = (uint32_t)sub_14010a630(v2, v6);
    v10 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 24) + ((uint64_t)(uint32_t)(~(v9 >> 31) & v9) << 2));
    return v10 == a1->f0x10_32;
}
