#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a8180.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140063cc0.h"
#include "unsorted/140080b90.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140321750.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408fc5e0.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140ee4d80.h"
#include "unsorted/141192290.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/14192a3c0.h"
#include "unsorted/141e23aa0.h"
#include "unsorted/1438a9170.h"
#include "unsorted/1438a9190.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"

void sub_1438a8180(struct s_141192290_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v8, v9;
    uint8_t v2;
    struct s_1438a8180_32 *v4;
    uint64_t v5, v6;
    struct s_1438a8180_33 *v7;
    uint8_t local_48[32];
    uint8_t local_28[6];

    if ((uint8_t)sub_141192290(a1, a2) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a951c4c;
    v2 = *(uint8_t *)&g_14a951c4d;
    v3 = v2 < 4 ? (uint32_t)v2 : 4;
    sub_144f92f00(((struct s_140d885d0_0 *)(local_48)), a1);
    v4 = (struct s_1438a8180_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_48)));
    if (v4 != NULL && v4->f0xc_32 <= v3 && (v4->f0x20_8 & 4) == 0) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        if ((uint8_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.0030517578f) >= *(uint8_t *)&g_14a951c4e) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
            return;
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000;
    *(ptr_u *)local_48 = local_28;
    *(uint32_u *)local_28 = v9 | v8;
    *(uint8_t *)&local_28[4] = (uint8_t)v1 > 2 ? v1 : 2;
    *(uint8_t *)&local_28[5] = v3;
    *(ptr_u *)&local_48[8] = (void *)sub_1438a82c0;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return;
}

void sub_1438a82c0(struct s_1438a82c0_0 *a1)
{
    struct s_1438a82c0_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_141e23aa0(((struct s_140001440_32 *)((a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), a1->f0x4_8, a1->f0x5_8); return;
}

struct class_146519000 *class_146519000::vf4()
{
    void *v1, *v3, *v11, *v22, *v24, *v26, *v28, *v30, *v32;
    struct s_140a732d0_1 *v2;
    uint64_t v4, v6, v7, v8, v10, v14, v20;
    struct s_1438a82f0_32 *v5;
    bool v9;
    struct class_146519000 *v12;
    uint16_t v13;
    uint32_t v15, v17, v18, v19;
    struct s_1438a82f0_33 *v16;
    uint8_t v21, v23, v25, v27, v29, v31;

    v1 = (void *)this->f0x138_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140a732d0_1 *)VCALL(v1, 4)(v1);
    }
    v3 = (void *)this->f0x4e8_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 4)(v3);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_146519000 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            v13 = this->f0x218_16;
            v14 = this->f0x6f0_64;
            v15 = this->f0x1e8_32;
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((v15 ^ v18) > 0x1ffff || (v19 = v16->f0x30_32, (v18 & v19) != v19)) {
                    v20 = 0;
                } else {
                    v20 = v17 * v16->f0x8_32 + v16->f0x0_64;
                }
            } else {
                v20 = 0;
            }
            ((struct class_146519000 *)(v12))->ctor(v2, ((void *)(v20)), v13, v14, v4);
            v21 = this->f0x690_8;
            v22 = ((char *)((void *)v12)) + 1680;
            if (v21 != *(uint8_t *)v22) {
                *(uint8_t *)v22 = v21;
            }
            v23 = this->f0x488_8;
            v24 = ((char *)((void *)v12)) + 1160;
            if (v23 != *(uint8_t *)v24) {
                *(uint8_t *)v24 = v23;
            }
            v25 = this->f0x4a0_8;
            v26 = ((char *)((void *)v12)) + 1184;
            if (v25 != *(uint8_t *)v26) {
                *(uint8_t *)v26 = v25;
            }
            v27 = this->f0x4b8_8;
            v28 = ((char *)((void *)v12)) + 1208;
            if (v27 != *(uint8_t *)v28) {
                *(uint8_t *)v28 = v27;
            }
            v29 = this->f0x4d8_8;
            v30 = ((char *)((void *)v12)) + 1240;
            if (v29 != *(uint8_t *)v30) {
                *(uint8_t *)v30 = v29;
            }
            *(uint32_u *)(((char *)((void *)v12)) + 1568) = this->f0x620_32;
            v31 = this->f0x678_8;
            v32 = ((char *)((void *)v12)) + 1656;
            if (v31 != *(uint8_t *)v32) {
                *(uint8_t *)v32 = v31;
            }
            *(uint32_u *)(((char *)((void *)v12)) + 1524) = this->f0x5f4_32;
            *(uint32_u *)(((char *)((void *)v12)) + 2052) = this->f0x804_32;
            return v12;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}

int32_t class_146519000::vf29()
{
    struct s_1438a84d0_32 *v1;
    struct s_1438a84d0_34 *v2;
    uint64_t v3, v4, v6, v11, v12, v14;
    uint32_t v5, v7, v13;
    struct s_1438a84d0_35 *v8;
    uint128_t v9, v10;
    uint64_t local_40;
    uint8_t local_38[24];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_1438a84d0_32 *)this->f0x10_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = (struct s_1438a84d0_34 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x10_8 & 1) == 0) {
        if ((v1->f0xe8_32 & 0x3c0000) != 0xc0000) goto L_b8;
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)v1;
        *(ptr_u *)&local_38[8] = (void *)sub_1438a9190;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        v3 = (uint64_t)sub_140004380;
        v4 = (uint64_t)local_38;
    } else {
        if ((v1->f0xe8_32 & 0x3c0000) != 0x140000) goto L_b8;
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)v1;
        *(ptr_u *)&local_38[8] = (void *)sub_1438a9170;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        v3 = (uint64_t)sub_140004380;
        v4 = (uint64_t)local_38;
    }
    *(uint64_u *)(v4 + 24) = v3;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v4)));
L_b8:
    v5 = v1->f0x9c_32;
    v6 = sub_144dd7510(v5);
    v7 = this->f0xd0_32;
    if ((((v7 & 0x1fc0000) == 0x340000) | (v6 != 0)) != 0) {
        sub_144ecf9b0();
        return 0;
    }
    if ((v7 & 0x1f80000) == 0x80000) {
        v8 = (struct s_1438a84d0_35 *)sub_144ef6110(v5);
        if (v8 != NULL) {
            if (sub_144f81f90(v8->f0x128_32) != 0) {
                if (this->f0x6f0_64 != 0) {
                    sub_144ecf9b0();
                    return 0;
                }
                if (sub_1408fc5e0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0) != 0) {
                    sub_144ecf9b0();
                    return 0;
                }
            }
        }
    }
    v9 = *(uint32_u *)&g_14a951c38;
    v10 = *(uint32_u *)&g_14a951c34;
    *(uint64_u *)local_38 = 0;
    v11 = sub_140ee4d80(v1, v10, v9, local_38);
    v12 = *(uint64_u *)local_38;
    if (((v12 != 0) & (uint8_t)v11) != 1) {
        this->f0x7c0_32 = 0;
    } else {
        v13 = this->f0x7c0_32;
        if (v13 == 0) {
            this->f0x7c0_32 = *(uint32_u *)&g_14abbef40;
        } else {
            v14 = sub_144dc06c0(v13);
            if ((uint32_t)v14 >= *(uint32_u *)&g_14a951c3c) {
                sub_14192a3c0(((void *)(v12)));
            }
        }
    }
    sub_144ecf9b0();
    return 0;
}
