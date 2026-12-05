#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b30d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140551300.h"
#include "unsorted/140b2a430.h"
#include "unsorted/143695e80.h"
#include "unsorted/1436b10d0.h"
#include "unsorted/144f3e760.h"

int32_t class_1464b3700::vf74(void *a2)
{
    uint64_t v1, v8;
    uint32_t v2, v9, v10, v11, v12, v15, v16;
    struct s_1436b30d0_33 *v3;
    uint16_t v4;
    void *v5, *v13, *v14;
    struct s_1436b30d0_34 *v6;
    struct s_1436b30d0_35 *v7;
    uint8_t local_35;
    uint8_t local_34[4];

    local_35 = 0;
    *(uint16_u *)local_34 = this->f0x2e8_16;
    *(uint8_t *)&local_34[2] = this->f0x2ea_8;
    *(uint8_t *)&local_34[3] = 0;
    v1 = sub_1436b1b40(a2, ((struct s_140143bb0_42 *)(local_34)), ((struct s_1436b2050_1 *)(((char *)((void *)this)) + 2432)), &local_35);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v3 = (struct s_1436b30d0_33 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (v3 == NULL) {
        v1 = (uint8_t)sub_140b2a430(v2, 0, 0) != 0 ? (uint32_t)317 : 1;
        return v1;
    }
    if ((v3->f0x519_32 & 0x8000100) != 0) {
        return 510;
    }
    v4 = v3->f0x140_16;
    if (v4 == 0) {
        v1 = (uint8_t)sub_140b2a430(v2, 0, 0) != 0 ? (uint32_t)317 : 1;
        return v1;
    }
    v5 = (void *)v3->f0x138_64;
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v5)) + v8);
        if (v9 == 0x1ffff) goto continue_1436b3195;
        v10 = v9 & 0x1ffff;
        v11 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v9 ^ v11) > 0x1ffff) goto continue_1436b3195;
        v12 = v6->f0x30_32;
        if ((v11 & v12) != v12) goto continue_1436b3195;
        v13 = (void *)v6->f0x0_64;
        if (v13 == NULL) goto continue_1436b3195;
        v14 = ((char *)(v13)) + v10 * v6->f0x8_32;
        v15 = *(uint32_u *)(((char *)(v14)) + 348);
        if (v15 == 0x1ffff) goto continue_1436b3195;
        v16 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
        if ((~v16 & v7->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v15 & 0xfffe0000) && v7->f0x0_64 != 0 && *(uint32_u *)(((char *)(v14)) + 368) == 3 && (*(uint8_t *)(((char *)(v14)) + 253) & 0x10) != 0) {
            return 180;
        }
    continue_1436b3195:
        v8 = v8 + 4;
    } while ((uint32_t)v4 << 2 != v8);
    v1 = (uint8_t)sub_140b2a430(v2, 0, 0) != 0 ? (uint32_t)317 : 1;
    return v1;
}
