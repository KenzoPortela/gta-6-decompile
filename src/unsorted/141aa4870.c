#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aa4870.h"
#include "unsorted/140137420.h"
#include "unsorted/140204cb0.h"
#include "unsorted/141304dd0.h"
#include "unsorted/1425d7800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int32_t sub_141aa4870(uint32_t a1, struct class_1463dd810 *a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v4, v6;

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_1497dfe64;
    v3 = *(uint32_u *)v2;
    v4 = *(uint32_u *)(g_14765f5d8 + (v1 << 4)) + v3;
    *(uint32_u *)v2 = v3 + 1;
    *(uint32_u *)&g_1497dfe58 = *(uint32_u *)&g_1497dfe58 + 1;
    v5 = (uint64_t)v4 * 24;
    sub_141aa4970((void *)&g_1497e0060 + v5, a2);
    sub_141aa4970((void *)&g_1497e05a8 + v5, a2);
    v6 = *(uint32_u *)&g_1497dfe8c;
    *(uint32_u *)&g_1497dfe8c = v6 + 1;
    *(ptr_u *)(g_1497dfe90 + ((uint64_t)v6 << 3)) = a2;
    return v4;
}

void sub_141aa4900(struct class_1463dd810 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1425d7800_0 *v1;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1425d7800_0 *)sub_144f97130(416);
    if (v1 != NULL) {
        local_2c = a4;
        local_30 = a3;
        sub_1425d7800(v1, a1, a1->f0x8_32, a2, a1->f0xc_32, &local_30, &local_2c);
    }
    a1->f0x770_64 = (uint64_t)v1;
    return;
}

void sub_141aa4970(struct s_141aa4970_0 *a1, struct class_1463dd810 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v8, v10, v14, v17, v20, v22, v25, v26, v27, v28, v30;
    uint32_t v2, v9, v12, v18;
    void *v7, *v19, *v21, *v23, *v24;
    struct s_141aa4970_32 *v11, *v13, *v15, *v16;
    struct s_141aa4970_33 *v29;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    a1->f0x10_64 = (uint64_t)a2;
    v1 = a2->vt->vf7(a2);
    v2 = a1->f0x4_32;
    if (v2 >= (uint32_t)v1) {
        if (v2 <= (uint32_t)v1) {
            a1->f0x4_32 = v1;
            a2->vt->vf20(a2, a1); return;
        }
        v3 = a1->f0x8_64;
        v4 = (uint32_t)v1;
        v5 = (v4 << 4) + (v4 << 5);
        do {
            v6 = v3 + v5;
            *(uint32_u *)(v6 + 36) = 0;
            v7 = (void *)(v6 + 40);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 32) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 48;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) != v5);
    } else {
        if (a1->f0x0_32 >= (uint32_t)v1) {
            v9 = v2;
            v10 = (uint32_t)v1;
            v11 = (struct s_141aa4970_32 *)a1->f0x8_64;
        } else {
            v10 = (uint32_t)v1;
            v11 = (struct s_141aa4970_32 *)sub_144d9c140(8, (v10 << 4) + (v10 << 5));
            v12 = a1->f0x4_32;
            if (v12 != 0) {
                v13 = (struct s_141aa4970_32 *)a1->f0x8_64;
                v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5);
                local_78 = (uint64_t)v13;
                local_60 = (uint64_t)v11;
                v15 = v11;
                v16 = v13;
                v17 = v14;
                do {
                    if (v15 == NULL) goto continue_b24;
                    v15->f0x8_64 = 127;
                    v15->f0x10_32 = 0;
                    v15->f0x1c_32 = 1000;
                    *(uint128_u *)&v15->f0x20_32 = 0;
                    v15->f0x0_64 = v16->f0x0_64;
                    if (v15 == v16) goto continue_b24;
                    v18 = v16->f0x24_32;
                    local_80 = v18;
                    if (v18 == 0) goto continue_b24;
                    v19 = (void *)v16->f0x28_64;
                    v15->f0x20_32 = 0;
                    v20 = (uint64_t)v18 << 5;
                    local_70 = (uint64_t)v19;
                    local_68 = v20;
                    v21 = (void *)sub_144d9c140(8, v20);
                    v15->f0x28_64 = (uint64_t)v21;
                    if (v21 == NULL) {
                        __trap("bp");
                    }
                    v15->f0x20_32 = v18;
                    memcpy(v21, v19, v20);
                    v15->f0x24_32 = v18;
                continue_b24:
                    v15 = (void *)v15 + 48;
                    v16 = (void *)v16 + 48;
                    v17 = v17 - 48;
                } while (v17 != 0);
                v22 = 0;
                do {
                    v23 = (void *)v13 + v22;
                    *(uint32_u *)(v23 + 36) = 0;
                    v24 = v23 + 40;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(uint32_u *)(v23 + 32) = 0;
                    *(uint64_u *)v24 = 0;
                    v22 = v22 + 48;
                } while (v14 != v22);
            }
            v26 = a1->f0x8_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            a1->f0x8_64 = (uint64_t)v11;
            a1->f0x0_32 = v1;
            v9 = a1->f0x4_32;
        }
        if (v9 == (uint32_t)v1) {
            a1->f0x4_32 = v1;
            a2->vt->vf20(a2, a1); return;
        }
        v27 = v9;
        v28 = (v27 << 4) + (v27 << 5);
        v29 = (void *)v11 + v28;
        v30 = (v10 << 4) + (v10 << 5) - v28;
        do {
            if (v29 != NULL) {
                v29->f0x4_32 = 0;
                v29->f0x8_64 = 127;
                v29->f0x10_32 = 0;
                v29->f0x1c_32 = 1000;
                *(uint128_u *)((void *)v29 + 32) = 0;
            }
            v29 = (void *)v29 + 48;
            v30 = v30 - 48;
        } while (v30 != 0);
    }
    a1->f0x4_32 = v1;
    a2->vt->vf20(a2, a1); return;
}
