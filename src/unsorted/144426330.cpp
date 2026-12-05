#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144426330.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140077e40.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/1444262a0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466043d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144426330_32 *v1;
    struct s_144426330_33 *v2;
    struct s_144426330_34 *v3;
    uint64_t v4, v8, v14, v15, v18, v24;
    uint32_t v5, v9, v16, v17, v23;
    void *v6, *v7, *v12, *v13, *v22;
    struct s_144426330_35 *v10;
    int32_t v11;
    struct s_144426330_37 *v19;
    struct s_144426330_38 *v20;
    uint16_t v21;
    bool v25;
    uint32_t local_1c;

    v1 = (struct s_144426330_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144426330_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x60_64;
    if (v4 == 0) {
        return 0;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v3->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v6)) + v8);
            v10 = ((struct s_144426330_35 *)(((char *)(v7)) + v9));
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
            v8 = v8 + 4;
            if ((uint64_t)v5 << 2 == v8) {
                return 0;
            }
        }
    } else {
        v11 = v3->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v3->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_144426330_35 *)(((char *)(v13)) + v17));
            v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v4) break;
            if (v18 > v4) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return 0;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return 0;
    }
    v19 = ((struct s_14003e200_32 *)(*(ptr_u *)&g_149df78e0));
    sub_140019da0(*(uint32_u *)(v10->f0x10_64 + 16), &local_1c);
    v20 = (struct s_144426330_38 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(v19->f0xc80_64)), local_1c);
    if (v20 == NULL) {
        return 0;
    }
    v21 = v20->f0x38_16;
    if (v21 == 0) {
        return 0;
    }
    v22 = (void *)v20->f0x30_64;
    v23 = this->f0x14_32;
    v24 = 0;
    for (;;) {
        v25 = *(uint32_u *)(((char *)(v22)) + (v24 << 3)) == v23;
        v20 = (struct s_144426330_38 *)(((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)v25);
        if (v25) {
            return (uint64_t)v20;
        }
        if ((uint64_t)v21 - 1 != v24) {
            v24 = v24 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v20;
}
