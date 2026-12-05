#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad4a30.h"
#include "unsorted/140007b80.h"
#include "unsorted/142ad4950.h"

void class_146325880::vf5(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v16, v17, v18, v21, v22;
    uint32_t v11, v13, v14, v15, v23;
    void *v12, *v19;
    int32_t v20;
    uint32_t local_34;

    local_34 = 0x9c783318;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(&local_34);
    } else {
        ((fn_t)v2)(v1, &local_34);
    }
    local_34 = 0x69d3ee70;
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    if (v3 == 0) {
        ((fn_t)v4)(&local_34);
    } else {
        ((fn_t)v4)(v3, &local_34);
    }
    local_34 = 0xb2ad28e9;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == 0) {
        ((fn_t)v6)(&local_34);
    } else {
        ((fn_t)v6)(v5, &local_34);
    }
    local_34 = 0xd5d2f552;
    v7 = a2->f0x0_64;
    v8 = a2->f0x8_64;
    if (v7 == 0) {
        ((fn_t)v8)(&local_34);
    } else {
        ((fn_t)v8)(v7, &local_34);
    }
    local_34 = 0x5f46c7;
    v9 = a2->f0x0_64;
    v10 = a2->f0x8_64;
    if (v9 == 0) {
        ((fn_t)v10)(&local_34);
    } else {
        ((fn_t)v10)(v9, &local_34);
    }
    v11 = this->f0x68_32;
    v12 = (void *)this->f0x70_64;
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 528 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 528;
    v17 = (uint64_t)(v14 >> 4) * 528 + ((v14 & 0xf) << 5);
    if (v17 == v16) {
        return;
    }
    v18 = v17 + 16;
    do {
        v19 = ((char *)(v12)) + v18;
        v20 = *(uint32_u *)v19;
        if (v20 < -707594926) {
            if (v20 == -1669844200 || v20 == -1297274647) goto L_b32;
        } else if (v20 == -707594926 || v20 == 6244039 || v20 == 1775496816) goto L_b32;
        v21 = a2->f0x0_64;
        v22 = a2->f0x8_64;
        if (v21 == 0) {
            ((fn_t)v22)(v19);
        } else {
            ((fn_t)v22)(v21, v19);
        }
    L_b32:
        if (v14 == v13) {
            v23 = v13;
            goto continue_b40;
        }
        v23 = v14 + 1;
        for (;;) {
            if (v23 >= v13) {
                if (v23 == v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v23 >> 4) * 528 + (v23 & 0xf)))) goto continue_b40;
            v23 = v23 + 1;
        }
        v23 = v13;
    continue_b40:
        v18 = (uint64_t)(v23 >> 4) * 528 + ((v23 & 0xf) << 5) + 16;
        v14 = v23;
    } while (v18 != v16 + 16);
    return;
}
