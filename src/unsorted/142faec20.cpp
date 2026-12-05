#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142faec20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401989f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140810f10.h"
#include "unsorted/140e28840.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1412eab00.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/141980f20.h"
#include "unsorted/141a351e0.h"
#include "unsorted/141bd35e0.h"
#include "unsorted/141fed240.h"
#include "unsorted/142f81620.h"
#include "unsorted/142f828a0.h"
#include "unsorted/142fad0e0.h"
#include "unsorted/1440b7190.h"
#include "unsorted/144695430.h"
#include "unsorted/144e72170.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fe47a0.h"
#include "unsorted/1450d8ed0.h"

void class_1463b4f30::sub_142faec20(struct s_1400016d0_33 *a2, uint8_t a3)
{
    struct s_142faec20_32 *v1;
    struct s_142faec20_33 *v2;
    struct s_142faec20_34 *v3;
    uint64_t v4, v6, v7, v9, v16, v17, v18, v20, v25, v27, v28, v42;
    void *v5, *v21, *v22, *v24;
    uint8_t v8, v14, v34, v39;
    uint32_t v10, v12, v13, v26, v29, v36, v41;
    struct s_142faec20_35 *v11;
    struct s_142faec20_36 *v15;
    bool v19;
    struct s_142faec20_37 *v23;
    struct s_142faec20_38 *v30, *v31;
    struct s_142faec20_39 *v32;
    uint16_t v33;
    struct s_142faec20_41 *v35;
    struct s_142faec20_42 *v37;
    float v38;
    struct s_142faec20_43 *v40;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[40];

    if ((this->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142faec20_32 *)this->f0x2238_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142faec20_33 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    v3 = (struct s_142faec20_34 *)sub_140e34740(a2, 1);
    if (v3 != NULL) {
        if (((((uint64_t)(sub_142faf140(v3->f0x200_32))) == (uint64_t)v2) & (a3 ^ 1)) != 0) {
            v4 = sub_141a351e0(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), v1, ((void *)(this->f0x2298_64)));
            if ((int32_t)v4 < 0) {
                return;
            }
            sub_142faf1a0((uint32_t)v4, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x22a0_8, ((struct s_142faf1a0_2 *)(v3))); return;
        }
    }
    if (v2 == NULL) {
        return;
    }
    v5 = (void *)(uint64_t)this->vt;
    local_94 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    v6 = ((struct class_1463b4f30_vtbl *)v5)->vf5(this, 1);
    if (v6 == 0) {
        return;
    }
    v7 = this->f0x28_64;
    local_78 = v6;
    if (v7 == 0) {
        local_90 = 0;
    } else if ((a2->f0xec_32 & 0x100) == 0) {
        local_90 = 0;
    } else if (sub_144fe47a0(a2) == v7) {
        local_90 = sub_1413140e0(a2, ((void *)(v7)));
        local_94 = 0;
    } else {
        local_90 = 0;
    }
    v8 = a2->f0x30_8;
    local_88 = v7;
    if (v8 != 3) {
        v9 = 0;
    } else {
        v9 = (uint32_t)(uint8_t)sub_144695430(a2) << 2;
    }
    v10 = v2->f0x138_32;
    v11 = (struct s_142faec20_35 *)this->f0x2298_64;
    v12 = this->f0x2928_32 != 4 ? (uint32_t)v9 : (uint32_t)(v9 + 0x10000);
    v13 = v10 & 0x80000;
    v14 = v13 >> 19;
    if (v11 != NULL && v13 == 0) {
        v14 = (v11->f0x14b_8 & 0x10) >> 4;
    }
    local_80 = (uint64_t)v11;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = v15->f0x20_64;
        v19 = v16 == v18;
        v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
        if (v16 == v18) {
            v15->f0x10_32 = v15->f0x10_32 + 1;
            v20 = v15->f0x28_64 + v17;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
            v21 = (void *)v15->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v22);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v22))->ctor(v12 | (v10 & 0x8000000), ((struct class_1463b5c60 *)(local_78)));
            sub_142fae5a0(((struct class_1463b0070 *)(v2)), v22);
            sub_142fae5a0(((struct class_1463b0070 *)(v22)), v2);
            *(uint32_u *)(((char *)(v22)) + 1960) = v2->f0x7a8_32;
            if ((this->f0x10_8 & 8) == 0) {
                v23 = (struct s_142faec20_37 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
                if (v23 == NULL || (v23->f0x151_8 & 4) == 0) goto L_142faee87;
            }
            v24 = ((char *)(v22)) + 336;
            v25 = *(uint64_u *)v24;
            if (!((v25 >> 10) & 1)) {
                *(uint64_u *)v24 = v25 | 0x400;
            }
        L_142faee87:
            if (v14 != 0) {
                v26 = 1;
            } else {
                v26 = v1->f0xf8_32;
            }
            if ((uint8_t)sub_141980f20(a2, ((struct class_1463b0070 *)(v22)), ((struct s_1400016d0_33 *)(this->f0x28_64)), v1->f0xf4_32, v26, v14) == 0) {
                return;
            }
            v27 = sub_1412eb2d0(v2->f0x158_64, v2->f0x3a4_32);
            v28 = sub_141a351e0(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), v1, ((void *)(local_80)));
            sub_142faf1a0((uint32_t)v28, (uint32_t)v27, ((struct s_142faf1a0_2 *)(v22)));
            v29 = a2->f0x9c_32;
            if ((uint8_t)sub_144e725b0(v29) != 0) {
                v30 = (struct s_142faec20_38 *)sub_1450da490(v29);
                if (v30 == NULL) {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 33, 1, 1, 1, 1, 5);
                    v31 = (struct s_142faec20_38 *)sub_1450da490(a2->f0x9c_32);
                    if (v31 != NULL) {
                        v31->f0x5a_8 = v31->f0x5a_8 | 8;
                    }
                } else {
                    v30->f0x5a_8 = v30->f0x5a_8 | 8;
                }
            }
            if ((uint8_t)sub_14177ebe0(v2, 1) != 0) {
                v32 = (struct s_142faec20_39 *)sub_144fbbe70(a2->f0x9c_32);
                if (v32 != NULL) {
                    v33 = *(uint16_u *)(v32->f0x40_64 + 32);
                    if (v33 == 10 || v33 == 6) {
                        v34 = a2->f0x30_8;
                        v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
                        v36 = (uint32_t)(((uint64_t)a2 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                        local_6c = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
                        *(ptr_u *)local_68 = &local_6c;
                        *(ptr_u *)&local_68[8] = (void *)sub_142faf1e0;
                        *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                    }
                }
            }
            if (((uint8_t)local_94 | v14) != 0) {
                sub_142f85140(a2, 1, 1);
                return;
            }
            v37 = (struct s_142faec20_42 *)sub_141fed240(((struct s_14006a130_0 *)(this->f0x80_64)));
            if (v37 == NULL || (v37->f0xd_8 & 4) == 0) {
                v38 = v2->f0x798_f32 - v2->f0xd4_f32;
                if (v38 > 0.0f) {
                    *(uint8_t *)local_68 = 0;
                    v39 = a2->f0x30_8;
                    v40 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3))));
                    v41 = (uint32_t)(((uint64_t)a2 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
                    v42 = local_90;
                    *(uint32_u *)&local_68[4] = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_68[8] = 0x1ffff;
                    *(uint64_u *)&local_68[16] = v42;
                    *(uint64_u *)&local_68[24] = 0;
                    *(uint64_u *)&local_68[32] = 0xffffffff00000000;
                    sub_1440b73e0(((struct s_140e432b0_32 *)(local_68)), f32_to_i32_trunc(v38 * 1000.0f));
                    *(uint8_t *)local_68 = *(uint8_t *)local_68 | 0x20;
                    sub_141bd35e0(((struct s_1400016d0_33 *)(local_88)), ((struct s_140a36cc0_32 *)(local_68)));
                }
            }
            sub_142f85140(a2, 1, 1);
            return;
        }
        v16 = v19 ? v16 : v18;
    }
    __trap("bp");
}

void *sub_142faf140(uint32_t a1)
{
    struct s_142faf140_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            if ((*(uint32_u *)(((char *)(v6)) + 208) & 0x7ff) == 13) {
                return v6;
            }
        }
    }
    return NULL;
}

uint64_t sub_142faf1a0(int32_t a1, uint32_t a2, struct s_142faf1a0_2 *a3)
{
    if (((a1 < 0) | (a3 == NULL)) != 0) {
        return a2;
    }
    a3->f0x448_32 = a1;
    return ((uint64_t)(sub_142faf360(a3->f0x158_64, a3->f0x3a4_32, (uint8_t)a2)));
}

void sub_142faf1e0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_142faf1e0_32 *v3;
    struct s_14081abe0_0 *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            v7 = (struct s_14081abe0_0 *)sub_144fbbe70(*(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_14081abe0(v7, (v6 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}

void sub_142faf270(struct s_142faf270_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_142faf270_32 *v2;
    uint64_t v6;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = a1->f0x3a4_32;
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499a9fe0));
    if (v1 != 0x1ffff) {
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v4 ^ v1) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = v2->f0x0_64;
            if (v6 != 0 && v6 + v3 * v2->f0x8_32 != (uint64_t)a2 && (a1->f0x139_8 & 0x40) == 0) {
                local_34 = v1;
                *(ptr_u *)local_30 = &local_34;
                *(ptr_u *)&local_30[8] = (void *)sub_142f81620;
                *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_30)));
                v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499a9fe0));
            }
        }
    }
    v7 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x3a4_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    return;
}

struct s_142faf360_16 *sub_142faf360(uint8_t a1, uint32_t a2, uint8_t a3)
{
    struct s_142faf360_16 *v1;

    v1 = (struct s_142faf360_16 *)sub_141778ed0(a1, a2);
    if (v1 != NULL) {
        v1->f0x22a0_8 = a3;
    }
    return v1;
}
