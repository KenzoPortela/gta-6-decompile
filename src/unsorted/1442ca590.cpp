#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ca590.h"
#include "unsorted/140057650.h"
#include "unsorted/140065f80.h"
#include "unsorted/140233970.h"
#include "unsorted/140810f10.h"
#include "unsorted/1420c0bc0.h"
#include "unsorted/1420c1540.h"
#include "unsorted/143684ba0.h"
#include "unsorted/1442ca440.h"
#include "unsorted/1442ca8d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96a30.h"

void *class_1465d76b0::vf1(void *a2, struct s_140065f80_32 *a3)
{
    struct s_1442ca6b0_1 *v1;
    struct s_1442ca590_32 *v2;
    uint16_t v3, v9;
    bool v4;
    float v5;
    void *v6;
    uint64_t v7, v10;
    uint32_t v8;
    uint8_t local_40[20];
    uint64_t local_28;

    v1 = (struct s_1442ca6b0_1 *)sub_144f96a30(a3->f0x88_64);
    sub_1442ca6b0(((struct s_140817c70_0 *)(local_40)), v1, ((struct s_1442ca6b0_2 *)(((char *)((void *)this)) + 24)), ((struct s_1442ca6b0_2 *)(this->f0x8_64)), this->f0x10_16);
    local_28 = 0;
    if ((uint8_t)sub_1420c0bc0(((struct s_14002dec0_36 *)(a3)), &local_28) != 0) {
        v2 = (struct s_1442ca590_32 *)local_28;
        v3 = *(uint16_u *)&local_40[8];
        v4 = !(v2->f0x104_f32 > v2->f0xe4_f32);
        if (v3 != 0) {
            v5 = *(float_u *)(((char *)((void *)v2)) + ((uint32_t)v4 << 5) + 228);
            v6 = *(ptr_u *)local_40;
            v7 = (uint32_t)v3 << 3;
            do {
                if (*(float_u *)v6 > v5) {
                    v8 = *(uint32_u *)(((char *)(v6)) + 4);
                    goto L_b7;
                }
                v6 = ((char *)(v6)) + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
        }
    }
    v8 = *(uint32_u *)&local_40[16];
L_b7:
    v9 = *(uint16_u *)&local_40[10];
    *(uint32_u *)a2 = v8;
    if (v9 != 0) {
        v10 = *(uint64_u *)local_40;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return a2;
}

int8_t class_1465d76b0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x4fa1a723);
}

void *class_1465d76b0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4fa1a723;
    return a2;
}

struct class_14659e650 *class_1465d76b0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc560));
}

void sub_1442ca6b0(struct s_1442ca6b0_0 *a1, struct s_1442ca6b0_1 *a2, struct s_1442ca6b0_2 *a3, struct s_1442ca6b0_2 *a4, uint16_t a5)
{
    uint16_t v1, v8, v9, v15, v22;
    uint64_t v2, v3, v4, v7, v11, v16, v17, v18, v21, v23, v24, v25, v28;
    void *v5, *v6, *v10, *v13, *v19, *v20, *v26, *v27;
    uint32_t v12, v14;
    uint8_t local_54[20];

    if (a2 == NULL) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        v1 = a3->f0x8_16;
        if (v1 == 0) {
            a1->f0x10_32 = a3->f0x10_32;
            return;
        }
        v2 = (uint64_t)v1 << 3;
        a1->f0x8_16 = v1;
        a1->f0xa_16 = v1;
        v3 = sub_144d9c140(4, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                sub_1442ca8d0(v5);
            }
            v4 = v4 + 8;
        } while (v2 != v4);
        a1->f0x0_64 = v3;
        v6 = (void *)a3->f0x0_64;
        v7 = 0;
        do {
            *(uint64_u *)(v3 + v7) = *(uint64_u *)(((char *)(v6)) + v7);
            v7 = v7 + 8;
        } while ((uint32_t)v1 << 3 != v7);
    } else {
        v8 = a5;
        *(ptr_u *)&local_54[4] = a3;
        if (v8 != 0) {
            *(ptr_u *)&local_54[12] = ((char *)((void *)a4)) + (uint64_t)v8 * 40;
            do {
                v9 = a4->f0x20_16;
                if (v9 != 0) {
                    v10 = (void *)a4->f0x18_64;
                    v11 = a2->f0x48_64;
                    v12 = a2->f0x50_32;
                    v13 = v10;
                    for (;;) {
                        sub_143684bb0(v11, v12, local_54, *(uint32_u *)v13);
                        v14 = *(uint32_u *)local_54;
                        if (v14 == 0 || v14 != *(uint32_u *)(((char *)(v13)) + 4)) goto continue_1442ca743;
                        v13 = ((char *)(v13)) + 8;
                        if ((uint64_t)v13 == (uint64_t)v10 + ((uint64_t)v9 << 3)) break;
                    }
                }
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 0;
                v15 = a4->f0x8_16;
                if (v15 == 0) {
                    a3 = a4;
                    a1->f0x10_32 = a3->f0x10_32;
                    return;
                }
                v16 = (uint64_t)v15 << 3;
                a1->f0x8_16 = v15;
                a1->f0xa_16 = v15;
                v17 = sub_144d9c140(4, v16);
                v18 = 0;
                do {
                    v19 = (void *)(v17 + v18);
                    if (v19 != NULL) {
                        sub_1442ca8d0(v19);
                    }
                    v18 = v18 + 8;
                } while (v16 != v18);
                a1->f0x0_64 = v17;
                v20 = (void *)a4->f0x0_64;
                v21 = 0;
                for (;;) {
                    *(uint64_u *)(v17 + v21) = *(uint64_u *)(((char *)(v20)) + v21);
                    v21 = v21 + 8;
                    if ((uint32_t)v15 << 3 == v21) {
                        a3 = a4;
                        a1->f0x10_32 = a3->f0x10_32;
                        return;
                    }
                }
            continue_1442ca743:
                a4 = ((struct s_1442ca6b0_2 *)(((char *)((void *)a4)) + 40));
            } while ((uint64_t)a4 != *(uint64_u *)&local_54[12]);
        }
        a3 = ((struct s_1442ca6b0_2 *)(*(ptr_u *)&local_54[4]));
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        v22 = a3->f0x8_16;
        if (v22 == 0) {
            a1->f0x10_32 = a3->f0x10_32;
            return;
        }
        v23 = (uint64_t)v22 << 3;
        a1->f0x8_16 = v22;
        a1->f0xa_16 = v22;
        v24 = sub_144d9c140(4, v23);
        v25 = 0;
        do {
            v26 = (void *)(v24 + v25);
            if (v26 != NULL) {
                sub_1442ca8d0(v26);
            }
            v25 = v25 + 8;
        } while (v23 != v25);
        a1->f0x0_64 = v24;
        v27 = (void *)a3->f0x0_64;
        v28 = 0;
        do {
            *(uint64_u *)(v24 + v28) = *(uint64_u *)(((char *)(v27)) + v28);
            v28 = v28 + 8;
        } while ((uint32_t)v22 << 3 != v28);
    }
    a1->f0x10_32 = a3->f0x10_32;
    return;
}
