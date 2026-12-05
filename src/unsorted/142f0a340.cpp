#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f0a340.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401416f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140aff870.h"
#include "unsorted/142f0a2b0.h"
#include "unsorted/14332e730.h"

int8_t class_1463ac680::vf4(struct s_140151410_33 *a2)
{
    uint8_t v1;
    void *v2, *v4;
    struct s_142f0a340_32 *v3;
    struct s_142f0a340_33 *v5;
    struct s_142f0a340_34 *v6;
    uint32_t v7, v8, v10, v13, v15, v17;
    uint64_t v9, v11, v18;
    struct s_142f0a340_35 *v12;
    bool v14, v16;
    uint8_t local_1c[12];

    if ((uint8_t)sub_140aff950() == 0) {
        v1 = 0;
    L_b19:
        return v1;
    }
    v2 = (void *)a2->f0xd8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_1401416f0_33 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x128_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_142f0a340_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142f0a340_34 *)v5->f0x20_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = this->f0x10_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = v6->f0x0_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = v6->f0x8_64;
    v10 = v8 - 1;
    v11 = v10 & v7;
    v12 = (struct s_142f0a340_35 *)(v9 + (v11 << 3));
    v13 = *(uint32_u *)v12;
    v14 = v13 == 0;
    if (((v13 == v7) | v14) != 0) {
        if (v14) {
            return 0;
        }
    } else {
        do {
            v11 = (uint32_t)((v9 + 8 + (v11 << 3) - v9) >> 3) & v10;
            v12 = (struct s_142f0a340_35 *)(v9 + (v11 << 3));
            v15 = *(uint32_u *)v12;
            v16 = v15 == 0;
        } while (!v16 && v15 != v7);
        if (v16 || v12 == NULL) {
            return 0;
        }
    }
    v17 = v12->f0x4_32;
    if (v17 != 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), 0x9164bfef, v17, 0xd609028b);
        v18 = sub_14332fad0(((uint64_t)(local_1c)));
        v1 = (uint8_t)v18 != 0;
        goto L_b19;
    }
    return 0;
}
