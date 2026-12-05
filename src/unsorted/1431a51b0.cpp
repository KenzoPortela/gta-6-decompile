#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a51b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c80.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/140014650.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403d3c40.h"
#include "unsorted/140434cb0.h"
#include "unsorted/140643050.h"
#include "unsorted/140c753c0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142277b50.h"
#include "unsorted/142596530.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db10.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f99480.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/145647140.h"
#include "unsorted/145953540.h"
#include "unsorted/145b18be0.h"
#include "unsorted/145bade10.h"

struct class_1463cf6a0 *class_1463cf6a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463cf6a0__vf5(uint64_t a1, uint32_t a2)
{
    sub_142278560(((struct s_142278560_0 *)(*(uint64_u *)&g_14ab7f638)), a2); return;
}

void class_1463cf6a0__vf6(uint64_t a1, uint32_t a2)
{
    sub_142278790(((struct s_14024d260_0 *)(*(uint64_u *)&g_14ab7f638)), a2); return;
}

void sub_1431a5200(struct s_1431a5200_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8;
    bool v3;
    void *v4;
    struct s_1431a5200_32 *v5, *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 & 0x3fffff;
    v3 = v2 != 0x3fffff;
    v4 = (void *)(a1->f0x0_64 + ((uint64_t)((v3 ? v2 : 0xffffffff) % v1) << 3));
    v5 = ((struct s_1431a5200_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x0_32 & 0x3fffff;
    if ((uint8_t)(v3 ? (uint32_t)((v6 == v2) & (v6 != 0x3fffff)) : (uint32_t)(v6 == 0x3fffff)) == 0) {
        for (;;) {
            v7 = (struct s_1431a5200_32 *)v5->f0x10_64;
            if (v7 == NULL) {
                return;
            }
            v8 = v7->f0x0_32 & 0x3fffff;
            if ((uint8_t)(v3 ? (uint32_t)((v8 == v2) & (v8 != 0x3fffff)) : (uint32_t)(v8 == 0x3fffff)) != 1) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 16;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x10_64;
    sub_144d9c130(((uint64_t)(v5)));
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

void *sub_1431a52f0(void)
{
    struct s_1431a52f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148007f70));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463cf6f0 *class_1463cf6f0::ctor(struct s_1403d3c60_32 *a2, uint16_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v10, v11, v13;
    struct s_1431a5650_0 *v4, *v5;
    void *v6, *v8;
    struct s_1431a5380_32 *v9;
    struct s_1431a5380_33 *v12;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)&a2->f0x70_64;
    this->vt = ((struct class_1463cf6f0_vtbl *)((void *)&g_1463cf6f0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_16 = a3;
    v1 = (uint32_t)sub_144e50630(a2->f0x78_16);
    v2 = (uint64_t)v1 * 56;
    v3 = sub_144f97130(v2 + 8);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint64_u *)v3 = v1;
        v4 = (struct s_1431a5650_0 *)(v3 + 8);
        if (v1 == 0) {
            this->f0x18_64 = (uint64_t)v4;
            this->f0x20_32 = 0;
            goto L_b13;
        }
        v5 = v4;
        do {
            sub_1431a5650(v5);
            v5 = ((struct s_1431a5650_0 *)(((char *)((void *)v5)) + 56));
            v2 = v2 - 56;
        } while (v2 != 0);
    }
    this->f0x18_64 = (uint64_t)v4;
    this->f0x20_32 = v1;
    if (v1 != 0) {
        v6 = (void *)a2->f0x70_64;
        v7 = 0;
        v8 = ((char *)((void *)v4)) + 24;
        do {
            if ((uint8_t)sub_1431a5690(v6, (uint32_t)v7) != 0) {
                *(uint32_u *)v8 = 0;
            }
            v7 = v7 + 1;
            v8 = ((char *)(v8)) + 56;
        } while (v1 != v7);
    }
L_b13:
    v9 = (struct s_1431a5380_32 *)a2->f0x60_64;
    if (v9 == NULL) {
        return this;
    }
    v10 = v9->f0x20_64;
    v11 = (uint64_t)v9->f0x1c_32 & 0x7fffffff;
    if (v11 == 0) {
        return this;
    }
    v12 = (struct s_1431a5380_33 *)(v10 != 1 ? v10 + (uint64_t)v9 + 32 : 0);
    v13 = (v11 << 3) + (v11 << 6);
    while (v12->f0x40_32 != 0x2fce9897) {
        if (v13 == 72) {
            return this;
        }
        v12 = ((struct s_1400df830_33 *)(((char *)((void *)v12)) + 72));
        v13 = v13 - 72;
    }
    sub_1440ab790(((struct s_14037f560_34 *)(v12)), ((fn_t)(sub_1431a56a0)), ((char *)((void *)this)) + 24);
    return this;
}

struct s_1431a54c0_16 *sub_1431a54c0(struct s_1431a54c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v8, v14, v16, v17, v18;
    int32_t v2;
    uint64_t v3, v9, v11, v20;
    uint8_t v5;
    void *v7, *v10, *v15, *v19;
    struct s_1431a54c0_32 *v12, *v13;
    struct s_1431a54c0_16 *v21;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_1431a54c0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_1431a54c0_32 *)v12->f0x10_64;
                    v14 = v12->f0x0_32 & 0x3fffff;
                    v15 = ((char *)(v7)) + ((uint64_t)((v14 == 0x3fffff ? 0xffffffff : v14) % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v15;
                    *(ptr_u *)v15 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v16 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v16 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v16;
    }
    v17 = *(uint32_u *)a2;
    v18 = v17 & 0x3fffff;
    v19 = ((char *)(v7)) + ((uint64_t)((v18 != 0x3fffff ? v18 : 0xffffffff) % v4) << 3);
    v20 = *(uint64_u *)v19;
    v21 = (struct s_1431a54c0_16 *)sub_144f97130(24);
    if (v21 != NULL) {
        v21->f0x0_32 = v17;
        v21->f0x8_64 = *(uint64_u *)a3;
        v21->f0x10_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    return v21;
}

struct s_1431a5650_0 *sub_1431a5650(struct s_1431a5650_0 *a1)
{
    a1->f0x0_64 = 127;
    a1->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 20) = 0x5000003e8;
    *(uint64_u *)(((char *)((void *)a1)) + 28) = 0;
    a1->f0x24_64 = 0x7f7fffffff7fffff;
    a1->f0x2c_64 = 0xfffffff00000000;
    return a1;
}

int8_t sub_1431a5690(void *a1, uint32_t a2)
{
    return *(uint8_t *)(((char *)(a1)) + ((uint64_t)a2 << 4) + 12);
}

int8_t sub_1431a56a0(uint64_t a1, void *a2)
{
    struct s_144d9db10_0 *v1;
    struct s_144d9e2f0_0 *v2;
    struct s_144debd70_0 *v3;
    uint64_t v4;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    sub_144debac0(&local_30, ((void *)(a1)));
    v1 = (struct s_144d9db10_0 *)local_30;
    if ((uint8_t)sub_144d9db10(v1) == 0) {
        return 1;
    }
    v2 = (struct s_144d9e2f0_0 *)sub_144f99560(((struct s_140014c60_34 *)(v1)));
    sub_144debac0(&local_38, ((void *)(sub_144d9e2f0(v2, 0x34c71917))));
    sub_144debac0(&local_50, ((void *)(sub_144d9e2f0(v2, 0xeff316dc))));
    sub_144debac0(&local_58, ((void *)(sub_144d9e2f0(v2, 0x91501139))));
    v3 = (struct s_144debd70_0 *)local_38;
    if ((uint8_t)sub_144debd70(v3) != 0) {
        if ((uint8_t)sub_144debd70(((struct s_140088f00_0 *)(local_50))) != 0) {
            if ((uint8_t)sub_144e3b950(((struct s_140088f00_0 *)(local_58))) != 0) {
                local_3c = 0;
                local_40 = 0;
                local_44 = 0;
                sub_144debee0(((struct s_140014c20_0 *)(v3)), &local_3c);
                sub_144debee0(((struct s_140014c20_0 *)(local_50)), &local_40);
                sub_144debad0(((struct s_140014c20_0 *)(local_58)), &local_44);
                v4 = *(uint64_u *)a2 + (uint64_t)local_44 * 56;
                *(uint32_u *)(v4 + 36) = local_3c;
                *(uint32_u *)(v4 + 40) = local_40;
            }
        }
    }
    return 1;
}

struct class_1463cf6f0 *class_1463cf6f0::vf0(uint32_t a2)
{
    struct s_1431a57d0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148007f70));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463cf6f0::ctor_2()
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint64_t v6, v7;

    this->vt = ((struct class_1463cf6f0_vtbl *)((void *)&g_1463cf6f0));
    v1 = this->f0x20_32;
    v2 = 0;
    while (v1 != v2) {
        sub_1431a5d00(((void *)(this->f0x18_64)), v2, 0);
        v3 = v2 + 1;
        v2 = v3;
    }
    sub_1431a5920(this, 1);
    v4 = (void *)this->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) - 8;
    v6 = *(uint64_u *)v5;
    if (v6 != 0) {
        v7 = v6 * 56;
        do {
            sub_144fefc30(((char *)(v5)) + v7);
            v7 = v7 - 56;
        } while (v7 != 0);
    }
    sub_140108890(v5); return;
}

uint64_t sub_1431a5920(struct s_1431a5920_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v8, v9, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v37, v39;
    uint64_t v2, v3, v4, v5, v6, v12, v13, v16, v38, v41, v42, v46;
    void *v7, *v15, *v19, *v21, *v29, *v36, *v40, *v45, *v48, *v50;
    struct s_1431a5920_32 *v10, *v43;
    uint8_t v11;
    int32_t v14, v18, v20, v44, v49;
    struct s_1431a5920_33 *v17;
    int64_t v22, v51;
    struct s_1431a5920_34 *v23;
    uint16_t v35;
    struct s_1431a5920_36 *v47;
    uint8_t local_78[24];
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x20_32;
    *(uint8_t *)&local_54[19] = a2;
    v2 = (uint64_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_78 - v2;
    if (v1 == 0) {
        return v2;
    }
    *(uint32_u *)&local_54[12] = 0;
    *(uint64_u *)&local_78[8] = v1;
    v4 = 0;
    v5 = v1;
    do {
        v6 = a1->f0x18_64 + v4 * 56;
        v7 = (void *)(v6 + 24);
        v8 = *(uint32_u *)v7;
        if (v8 == 4) {
            v9 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v6 + 44);
            v10 = (struct s_1431a5920_32 *)a1->f0x8_64;
            if (v9 <= 6000 && (int32_t)v10->f0x10_32 > 1) {
                v2 = v9;
                goto continue_b40;
            }
            if (sub_1431a5de0(((void *)(v10->f0x70_64)), (uint32_t)v4) != 0) {
                v11 = *(uint8_t *)&local_54[19];
                v12 = *(uint64_u *)a1->f0x10_64 + (v4 << 4);
                v13 = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
                *(uint64_u *)&local_54[4] = v13;
                if (v11 == 0 || (v10->f0x6c_8 & 4) == 0) {
                    v14 = v10->f0x50_32;
                    if (v14 >= 1) {
                        v15 = (void *)v10->f0x48_64;
                        v16 = 0;
                        for (;;) {
                            v17 = ((struct s_1431a5920_33 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                            if (v17 != NULL) {
                                v18 = v14;
                                break;
                            }
                            v16 = v16 + 1;
                            if ((uint64_t)v14 == v16) goto L_b29;
                        }
                        do {
                            v19 = (void *)v17->f0x8_64;
                            if (v19 != NULL) {
                                VCALL(v19, 12)(v19);
                                v18 = v10->f0x50_32;
                            }
                            v17 = (struct s_1431a5920_33 *)v17->f0x10_64;
                            if (v17 != NULL) continue;
                            v20 = v16 + 1;
                            if (v20 >= v18) continue;
                            v21 = (void *)v10->f0x48_64;
                            v22 = (int64_t)v20 + 1;
                            for (;;) {
                                v17 = ((struct s_1431a5920_33 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3) - 8)));
                                if (v17 != NULL) break;
                                if (v22 < v18) {
                                    v22 = v22 + 1;
                                } else {
                                    break;
                                }
                            }
                            v16 = v22 - 1;
                        } while (v17 != NULL);
                    }
                }
            L_b29:
                v23 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_54[4]));
                v5 = *(uint64_u *)&local_78[8];
                if (v23 != NULL) {
                    v24 = v23->f0x10_32;
                    v23->f0x10_32 = v24 - 1;
                    if (v24 == 1) {
                        VCALL(v23, 0)(v23, 1);
                    }
                }
            }
            v2 = sub_144fefc30(((void *)(v6 + 48)));
            *(uint32_u *)v7 = 5;
        } else {
            if (v8 != 2) {
                if (v8 != 1) {
                    v2 = v8;
                    goto continue_b40;
                }
                v25 = (uint32_t)sub_1431a5d90(((void *)(*(uint64_u *)(a1->f0x8_64 + 112))), (uint32_t)v4);
                v26 = *(uint32_u *)&g_1480048a8;
                v2 = v25 / v26;
                v27 = *(uint32_u *)(*(uint64_u *)&g_1480048a0 + ((uint64_t)(v25 % v26) << 2));
                if (v27 == -1) {
                    *(uint32_u *)v7 = 6;
                    goto continue_b40;
                }
                v2 = *(uint64_u *)&g_148004890;
                v28 = v27;
                for (;;) {
                    v29 = (void *)(v2 + (uint64_t)v28 * 12);
                    if (*(uint32_u *)v29 == v25) break;
                    v30 = *(uint32_u *)(((char *)(v29)) + 8);
                    if (v30 == -1) {
                        *(uint32_u *)v7 = 6;
                        goto continue_b40;
                    }
                    v28 = v30;
                }
                v31 = *(uint32_u *)(((char *)(v29)) + 4);
                if (v31 == -1) {
                    v2 = v31;
                    *(uint32_u *)v7 = 6;
                    goto continue_b40;
                }
                v32 = v31 & 0x3fffff;
                if (v32 == 0x3fffff) {
                    v2 = v32;
                    *(uint32_u *)v7 = 6;
                    goto continue_b40;
                }
                v33 = *(uint32_u *)&g_14800481c;
                v34 = ((v33 & 0x3f) << 22) | v32;
                v2 = sub_1431a5da0(v34);
                if ((uint8_t)v2 == 0) {
                    *(uint32_u *)v7 = 6;
                    goto continue_b40;
                }
                v35 = a1->f0x28_16;
                *(uint64_u *)&local_78[16] = v6 + 48;
                *(uint16_u *)&local_54[4] = v35;
                sub_1451d0a60(&local_5c, v34, v33);
                sub_144fefc40(((void *)(*(uint64_u *)&local_78[16])), local_5c, *(uint16_u *)&local_54[4]);
                *(uint32_u *)v7 = 2;
            }
            v36 = (void *)(v6 + 48);
            v2 = sub_144e7ac10(v36);
            if ((uint8_t)v2 != 0) {
                sub_144f16940(v36, local_54);
                sub_144da2470(*(uint32_u *)&g_148004818, *(uint32_u *)&g_14800481c, &local_58, *(uint32_u *)local_54);
                v2 = *(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_148004810)), local_58);
                *(uint32_u *)(v2 + 16) = *(uint32_u *)(v2 + 16) + 1;
                v37 = *(uint32_u *)&local_54[12];
                *(uint32_u *)&local_54[12] = v37 + 1;
                v38 = v3 + ((uint64_t)v37 << 4);
                *(uint64_u *)v38 = v2;
                *(uint32_u *)(v38 + 8) = v4;
                *(uint32_u *)v7 = 3;
            }
        }
    continue_b40:
        v4 = v4 + 1;
    } while (v4 != v5);
    v39 = *(uint32_u *)&local_54[12];
    if (v39 == 0) {
        return v2;
    }
    v40 = *(ptr_u *)a1->f0x10_64;
    v41 = 0;
    do {
        v42 = v3 + v41;
        v41 = v41 + 16;
        *(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)(v42 + 8) << 4)) = *(uint64_u *)v42;
    } while ((uint64_t)v39 << 4 != v41);
    v43 = (struct s_1431a5920_32 *)a1->f0x8_64;
    v44 = v43->f0x50_32;
    if (v44 < 1) {
        return v44;
    }
    v45 = (void *)v43->f0x48_64;
    v46 = 0;
    for (;;) {
        v47 = ((struct s_1431a5920_36 *)(*(ptr_u *)(((char *)(v45)) + (v46 << 3))));
        if (v47 != NULL) {
            v2 = v44;
            break;
        }
        v46 = v46 + 1;
        if ((uint64_t)v44 == v46) {
            return v44;
        }
    }
    do {
        v48 = (void *)v47->f0x8_64;
        if (v48 != NULL) {
            VCALL(v48, 12)(v48);
            v2 = v43->f0x50_32;
        }
        v47 = (struct s_1431a5920_36 *)v47->f0x10_64;
        if (v47 != NULL) continue;
        v49 = v46 + 1;
        if (v49 >= (int32_t)v2) continue;
        v50 = (void *)v43->f0x48_64;
        v51 = (int64_t)v49 + 1;
        for (;;) {
            v47 = ((struct s_1431a5920_36 *)(*(ptr_u *)(((char *)(v50)) + (v51 << 3) - 8)));
            if (v47 != NULL) break;
            if (v51 < (int32_t)v2) {
                v51 = v51 + 1;
            } else {
                break;
            }
        }
        v46 = v51 - 1;
    } while (v47 != NULL);
    return v2;
}

void sub_1431a5d00(void *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v2, *v4, *v6, *v8, *v10;
    uint32_t v3, v5, v7, v9;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 56;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    v2 = ((char *)(v1)) + 24;
    v3 = *(uint32_u *)v2;
    if (v3 - 2 > 1) {
        if (v3 != 1) {
            sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
        }
        v4 = ((char *)(v1)) + 28;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (a3 != 0) {
            v6 = ((char *)(v1)) + 32;
            *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
        }
        if (v5 != 1) {
            sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
        }
        v7 = 5;
    } else {
        v8 = ((char *)(v1)) + 28;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v9 - 1;
        if (a3 != 0) {
            v10 = ((char *)(v1)) + 32;
            *(uint32_u *)v10 = *(uint32_u *)v10 - 1;
        }
        if (v9 != 1) {
            sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
        }
        *(uint32_u *)(((char *)(v1)) + 44) = *(uint32_u *)&g_14abbef40;
        v7 = 4;
    }
    *(uint32_u *)v2 = v7;
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

int32_t sub_1431a5d90(void *a1, uint32_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 4) + 8);
}

int32_t sub_1431a5da0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff || *(uint32_u *)&g_148004854 <= v1) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)&g_148004848 != 0) & (((uint32_t)*(uint8_t *)(*(uint64_u *)&g_148004870 + (v1 >> 3)) >> (a1 & 7)) & 1);
    }
    return v2;
}

uint64_t sub_1431a5de0(void *a1, uint32_t a2)
{
    return *(uint64_u *)(((char *)(a1)) + ((uint64_t)a2 << 4));
}

int32_t class_1463cf6a0::dtor()
{
    int32_t v1, v7;
    uint32_t v2, v10, v12;
    void *v3, *v6, *v8, *v13;
    uint64_t v4, v11, v14, v17, v20;
    struct s_1431a5df0_32 *v5;
    int64_t v9;
    struct s_1431a5df0_33 *v15, *v16;
    struct s_1431a5df0_34 *v18, *v19;

    this->vt = ((struct class_1463cf6a0_vtbl *)((void *)&g_1463cf6a0));
    v1 = this->f0x10_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1431a5df0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (void *)v5->f0x8_64;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v2 = this->f0x10_32;
            }
            v5 = (struct s_1431a5df0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)this->f0x8_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_1431a5df0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    v10 = this->f0x18_32;
    if (((v10 != 0) & (v2 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)this->f0x8_64;
            v14 = v11 << 3;
            v15 = ((struct s_1431a5df0_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b19;
            do {
                v16 = (struct s_1431a5df0_33 *)v15->f0x10_64;
                sub_144d9c130(((uint64_t)(v15)));
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)this->f0x8_64;
        continue_b19:
            *(uint64_u *)(((char *)(v13)) + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v2 && v12 != 0);
        v2 = this->f0x10_32;
    }
    this->f0x18_32 = 0;
    if (v2 != 0) {
        v17 = 0;
        do {
            v18 = ((struct s_1431a5df0_34 *)(*(ptr_u *)(this->f0x8_64 + (v17 << 3))));
            if (v18 == NULL) goto continue_b27;
            do {
                v19 = (struct s_1431a5df0_34 *)v18->f0x10_64;
                sub_144d9c130(((uint64_t)(v18)));
                v18 = v19;
            } while (v18 != NULL);
            v2 = this->f0x10_32;
        continue_b27:
            v17 = v17 + 1;
        } while (v17 < v2);
    }
    v20 = this->f0x8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x8_64 = 0;
    this->f0x18_32 = 0;
    this->f0x10_32 = 0;
    return 0;
}

void sub_1431a5f40(void)
{
    struct class_1463cf6a0 *v1;
    struct s_1421b9400_0 *v2;

    sub_145953920(1);
    sub_142596530(((struct s_142596530_0 *)(sub_144d9eda0())));
    sub_145baded0();
    v1 = ((struct class_1463cf6a0 *)(*(ptr_u *)&g_14983c0e8));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148007f70));
    *(uint64_u *)&g_14983c0e8 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_148007f70 = 0;
    return;
}

int8_t sub_1431a5fc0(void)
{
    sub_145b18be0();
    return 1;
}

void sub_1431a5fd0(struct s_1431a5fd0_0 *a1, struct s_1431a6070_2 *a2, float a3, float a4, uint8_t a5)
{
    uint32_t v1, v2, v5, v7;
    uint8_t v3;
    uint64_t v4, v6;
    uint8_t local_50[8];

    sub_1431a6070(a1->f0x20_32, ((struct s_140005030_32 *)(local_50)), a2);
    v1 = *(uint32_u *)local_50;
    v2 = *(uint32_u *)&local_50[4];
    if (v1 >= v2) {
        return;
    }
    v3 = a5;
    v4 = (uint64_t)v1 * 56 + 40;
    v5 = v1;
    do {
        v6 = a1->f0x18_64 + v4;
        if (*(uint32_u *)(v6 - 16) == 0 || a3 > *(float_u *)v6) goto continue_b6;
        if (!(*(float_u *)(v6 - 4) > a4)) {
            sub_1431a6150(a1, v5, v3);
        }
    continue_b6:
        v7 = v5 + 1;
        v4 = v4 + 56;
        v5 = v7;
    } while (v2 != v5);
    return;
}

int32_t sub_1431a6070(uint64_t a1, struct s_1431a6070_1 *a2, struct s_1431a6070_2 *a3)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_1431a6070_32 *v4;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a3->f0x20_64;
    v2 = (uint64_t)a3->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1431a6070_32 *)(v1 != 1 ? v1 + (uint64_t)a3 + 32 : 0);
        v5 = (v2 << 3) + (v2 << 6);
        while (v4->f0x40_32 != 0x7b6a09ad) {
            if (v5 == 72) {
                v3 = 0;
                goto L_b6;
            }
            v4 = ((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 72));
            v5 = v5 - 72;
        }
        local_40 = (uint32_t)a1 - 1;
        local_3c = 0;
        sub_144debac0(&local_30, ((void *)(sub_144d9e2f0(v4, 0xfe30e6f3))));
        sub_144debad0(((struct s_140014c20_0 *)(local_30)), &local_3c);
        sub_144debac0(&local_38, ((void *)(sub_144d9e2f0(v4, 0x606068c4))));
        sub_144debad0(((struct s_140014c20_0 *)(local_38)), &local_40);
        v3 = local_3c;
        a1 = local_40 + 1;
    }
L_b6:
    a2->f0x0_32 = v3;
    a2->f0x4_32 = a1;
    return v3;
}

void sub_1431a6150(struct s_1431a6150_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3;

    v1 = (void *)(a1->f0x18_64 + (uint64_t)a2 * 56);
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    v2 = ((char *)(v1)) + 24;
    v3 = *(uint32_u *)v2;
    if (v3 - 1 > 2) {
        if (v3 == 5) {
            *(uint32_u *)(((char *)(v1)) + 28) = 1;
            if (a3 != 0) {
                *(uint32_u *)(((char *)(v1)) + 32) = 1;
            }
            *(uint32_u *)v2 = 1;
        } else if (v3 == 4) {
            *(uint32_u *)(((char *)(v1)) + 28) = 1;
            if (a3 != 0) {
                *(uint32_u *)(((char *)(v1)) + 32) = 1;
            }
            *(uint32_u *)v2 = ((uint64_t)(uint8_t)sub_1403d3db0(((void *)(*(uint64_u *)(a1->f0x8_64 + 112))), a2) << 1) + 1;
        }
    } else {
        v4 = ((char *)(v1)) + 28;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        if (a3 != 0) {
            v5 = ((char *)(v1)) + 32;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        }
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

void sub_1431a6200(struct s_1431a6200_0 *a1, struct s_1431a6070_2 *a2, float a3, float a4, uint8_t a5)
{
    uint32_t v1, v2, v5, v8;
    uint8_t v3;
    uint64_t v4;
    void *v6, *v7;
    uint8_t local_50[8];

    sub_1431a6070(a1->f0x20_32, ((struct s_140005030_32 *)(local_50)), a2);
    v1 = *(uint32_u *)local_50;
    v2 = *(uint32_u *)&local_50[4];
    if (v1 >= v2) {
        return;
    }
    v3 = a5;
    v4 = (uint64_t)v1 * 56 + 40;
    v5 = v1;
    do {
        v6 = (void *)a1->f0x18_64;
        v7 = ((char *)(v6)) + v4;
        if (*(uint32_u *)(((char *)(v7)) - 16) == 0 || a3 > *(float_u *)v7) goto continue_b6;
        if (!(*(float_u *)(((char *)(v7)) - 4) > a4)) {
            sub_1431a5d00(v6, v5, v3);
        }
    continue_b6:
        v8 = v5 + 1;
        v4 = v4 + 56;
        v5 = v8;
    } while (v2 != v5);
    return;
}
