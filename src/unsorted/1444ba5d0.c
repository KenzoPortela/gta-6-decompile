#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ba5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140040120.h"
#include "unsorted/140095400.h"
#include "unsorted/1444ba200.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144ebd630.h"
#include "unsorted/145030740.h"
#include "unsorted/1455db8cc.h"

void sub_1444ba5d0(void *a1, uint64_t a2, struct s_1444ba5d0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v7, v9, v11, v17, v20;
    uint64_t v2, v6, v16, v18, v19, v21, v22, v23, v24;
    struct s_1444ba5d0_33 *v4;
    struct s_1444ba5d0_34 *v5;
    struct s_1444ba5d0_35 *v8;
    uint16_t v10;
    uint8_t v12, v13;
    void *v14, *v15;
    uint8_t local_78;
    uint8_t local_70;

    v1 = a6;
    v2 = a5;
    v3 = *(uint32_u *)(a1 + (v2 << 2) + 96) & a4;
    if ((((uint8_t)v3 == 0) | (v3 < 256)) != 0) {
        return;
    }
    v4 = *(ptr_u *)(a1 + (v2 << 3) + 48);
    if (v4->f0x8_16 == 0) {
        return;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = 0;
    v7 = 0xfffffffe;
    do {
        v8 = *(ptr_u *)(v4->f0x0_64 + (v6 << 3));
        if (v8 == NULL) goto continue_b31;
        v9 = v5->f0x11f8_32;
        if (v9 == 1) {
            v10 = v8->f0x16_16;
            if (v10 != 0) {
                v11 = v10;
            } else {
                v12 = v8->f0x35_8;
                v11 = (v8->f0x14_16 != 0 ? 0 : ((v12 & 1) != 0 ? 0 : (uint32_t)v8->f0x30_8 << 7)) | ((uint32_t)v12 >> 1);
            }
            if (v11 == v8->f0x36_16) goto continue_b31;
        } else if (v9 == 2 && v8->f0x16_16 == 0) {
            v13 = v8->f0x35_8;
            if (((v8->f0x14_16 != 0 ? 0 : ((v13 & 1) != 0 ? 0 : (uint32_t)v8->f0x30_8 << 7)) | ((uint32_t)v13 >> 1)) == 0) goto continue_b31;
        }
        if (v8->f0x14_16 == 0 && (v8->f0x35_8 & 1) == 0) goto continue_b31;
        if (v7 != -1) {
            v14 = (void *)a3->f0x0_64;
            v15 = (void *)a3->f0x8_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(v5->f0x12b8_64, v14, v15);
        }
        v16 = sub_145030a20();
        if (v16 != 0) {
            ((fn_t)v16)((uint32_t)v6);
        }
        v17 = (uint32_t)sub_144ebe510() - 1;
        if (v17 > 5) {
            v7 = 0xffffffff;
            goto continue_b31;
        }
        switch ((uint64_t)v17) {
        case 0:
            sub_145030ac0(v8, a2, a4, v1, 1, 0);
            v7 = 0xffffffff;
            goto continue_b31;
        case 1:
            local_70 = 1;
            local_78 = 1;
            v18 = a4;
            v19 = v1;
            sub_145030a40(v8, a2, v18, v19, local_78, local_70);
            v7 = 0xffffffff;
            goto continue_b31;
        case 2:
            sub_145030ac0(v8, a2, a4, v1, 1, 0);
            local_70 = 1;
            local_78 = 1;
            v20 = v1;
            v21 = a4;
            break;
        case 3:
            sub_145030ac0(v8, a2, a4, v1, 1, 0);
            local_78 = 1;
            local_70 = 0;
            v20 = v1;
            v21 = a4;
            break;
        case 4:
            local_70 = 0;
            local_78 = 1;
            v22 = a4;
            v23 = v1;
            sub_145030a40(v8, a2, v22, v23, local_78, local_70);
            v7 = 0xffffffff;
            goto continue_b31;
        case 5:
            sub_145030ac0(v8, a2, a4, v1, 1, 1);
            local_70 = 1;
            local_78 = 1;
            v20 = v1;
            v21 = a4;
            break;
        default:
            __unreachable();
        }
        v24 = v20;
        sub_145030a40(v8, a2, v21, v24, local_78, local_70);
        v7 = 0xffffffff;
    continue_b31:
        v6 = v6 + 1;
    } while (v6 < v4->f0x8_16);
    return;
}
