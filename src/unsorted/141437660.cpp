#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141437660.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140040580.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140076cd0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140077680.h"
#include "unsorted/140090d20.h"
#include "unsorted/14013c540.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14026cc00.h"
#include "unsorted/14026cce0.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1404184a0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404bdf60.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1405d0b60.h"
#include "unsorted/1406d93b0.h"
#include "unsorted/140c13960.h"
#include "unsorted/140cdbe50.h"
#include "unsorted/140db67a0.h"
#include "unsorted/140ddc6b0.h"
#include "unsorted/140dea290.h"
#include "unsorted/140f68e60.h"
#include "unsorted/1413001c0.h"
#include "unsorted/141515900.h"
#include "unsorted/14207b900.h"
#include "unsorted/14207c260.h"
#include "unsorted/143b70860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/145307e30.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"
#include "unsorted/145a16260.h"

void sub_141437660(void)
{
    uint8_t local_18[16];

    if (*(uint8_t *)&g_149283b50 != 1) {
        return;
    }
    sub_141437750();
    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_18)));
    sub_141437b50();
    while (*(uint32_u *)local_18 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_18)));
    }
    sub_141437c60();
    sub_1414376d0();
    *(uint8_t *)&g_149283b50 = 0;
    return;
}

void sub_1414376d0(void)
{
    uint32_t v1;

    sub_141437710(1);
    v1 = (uint32_t)sub_145308c40();
    *(uint32_u *)&g_14927f93c = v1;
    *(uint32_u *)&g_14927f940 = v1;
    *(uint8_t *)&g_14927f938 = 1;
    *(uint8_t *)&g_14927f948 = 1;
    return;
}

int32_t sub_141437710(uint8_t a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14927f94c;
    v2 = *(uint32_u *)&g_14927f950;
    if (a1 == 0) {
        if (v1 <= v2) {
            return (uint64_t)v1;
        }
        v3 = (void *)&g_14927f950;
    } else {
        if (v1 > v2) {
            return (uint64_t)v1;
        }
        v3 = (void *)&g_14927f94c;
    }
    v4 = sub_145308c40();
    *(uint32_u *)v3 = v4;
    return v4;
}

int32_t sub_141437750(void)
{
    sub_1414377a0();
    sub_141437e60();
    *(uint64_u *)&g_14928d7b0 = 0;
    *(uint32_u *)&g_14927f908 = 0;
    *(uint32_u *)&g_14927f898 = 0;
    *(uint32_u *)&g_14927f89c = 0;
    *(uint32_u *)&g_14927f9ac = 0;
    *(uint32_u *)&g_14927fa3c = 0;
    *(uint32_u *)&g_14927fa40 = 0;
    return 0;
}

void sub_1414377a0(void)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a9ec5a4;
    if (v1 == 0) {
        *(uint32_u *)&g_14a9ec5a4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec5a8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    *(uint32_u *)&g_14a9ec5a4 = 0;
    return;
}

struct class_14652cb48 *class_14652cb48::deleting_dtor(uint32_t a2)
{
    struct s_1414377f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928d888));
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

void class_14652cb48::dtor()
{
    uint32_t v1, v6, v7, v8, v14, v18, v22;
    void *v2, *v3, *v13, *v17, *v21;
    struct s_140dea290_0 *v4;
    struct s_1414378d0_32 *v5;
    uint64_t v9, v10, v11, v16, v20, v24, v25;
    bool v12;
    struct s_1452d56f0_0 *v15;
    struct s_1452d56f0_0 *v19;
    struct s_1452d56f0_0 *v23;

    this->vt = ((struct class_14652cb48_vtbl *)((void *)&g_14652cb48));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = v2;
        do {
            v4 = ((struct s_140dea290_0 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto continue_b7;
            sub_140dea290(v4);
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149276d08));
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
            v9 = v5->f0x20_64;
            v5->f0x10_32 = v5->f0x10_32 - 1;
            v10 = v8 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0xffffff) | (v8 & 0x7f000000);
                v11 = v5->f0x20_64;
                v12 = v9 == v11;
                v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
                if (v9 != v11) {
                    v9 = v12 ? v9 : v11;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        continue_b7:
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    sub_143b70eb0(this);
    sub_14207b900(this);
    sub_140c13ae0(((struct s_140c13ae0_0 *)(this->f0x10_64)));
    v13 = (void *)this->f0x58_64;
    v14 = this->f0x54_32;
    if (v14 != 0) {
        v15 = ((struct s_1404dfad0_0 *)(((char *)(v13)) + 8));
        v16 = ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3);
        do {
            sub_1452d56f0(v15);
            v15 = ((struct s_1404dfad0_0 *)(((char *)((void *)v15)) + 12));
            v16 = v16 - 12;
        } while (v16 != 0);
        v13 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v17 = (void *)this->f0x48_64;
    v18 = this->f0x44_32;
    if (v18 != 0) {
        v19 = ((struct s_1404dfad0_0 *)(((char *)(v17)) + 8));
        v20 = ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3);
        do {
            sub_1452d56f0(v19);
            v19 = ((struct s_1404dfad0_0 *)(((char *)((void *)v19)) + 12));
            v20 = v20 - 12;
        } while (v20 != 0);
        v17 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    v21 = (void *)this->f0x38_64;
    v22 = this->f0x34_32;
    if (v22 != 0) {
        v23 = ((struct s_1404dfad0_0 *)(((char *)(v21)) + 8));
        v24 = ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3);
        do {
            sub_1452d56f0(v23);
            v23 = ((struct s_1404dfad0_0 *)(((char *)((void *)v23)) + 12));
            v24 = v24 - 12;
        } while (v24 != 0);
        v21 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v25 = this->f0x28_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_141437b50(void)
{
    int32_t v1, v12;
    void *v2, *v10, *v13, *v21;
    struct s_141437b50_32 *v3;
    uint64_t v4, v5, v11, v15, v16, v22;
    uint32_t v6, v7, v8, v9, v17, v18, v19, v20;
    struct s_141437b50_33 *v14;

    v1 = *(uint32_u *)&g_149df780c;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_149df7810;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = 0;
        do {
            v5 = (uint64_t)v2 + v4 + 4;
            v6 = *(uint32_u *)v5;
            if (v6 == 0x1ffff) goto continue_141437bbf;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v6 ^ v8) > 0x1ffff || (v9 = v3->f0x30_32, (v8 & v9) != v9)) goto continue_141437bbf;
            v10 = (void *)v3->f0x0_64;
            if (v10 != NULL) {
                v11 = (uint64_t)v10 + v7 * v3->f0x8_32 + 112;
                *(uint32_u *)v11 = *(uint32_u *)v11 & 0xfffffffb;
            }
        continue_141437bbf:
            *(uint32_u *)v5 = 0x1ffff;
            v4 = v4 + 20;
        } while ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 4)) != v4);
    }
    v12 = *(uint32_u *)&g_149df781c;
    if (v12 < 1) {
        return;
    }
    v13 = *(ptr_u *)&g_149df7820;
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v15 = 0;
    do {
        v16 = (uint64_t)v13 + v15 + 4;
        v17 = *(uint32_u *)v16;
        if (v17 == 0x1ffff) goto continue_141437c3f;
        v18 = v17 & 0x1ffff;
        v19 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v18 << 2));
        if ((v17 ^ v19) > 0x1ffff || (v20 = v14->f0x30_32, (v19 & v20) != v20)) goto continue_141437c3f;
        v21 = (void *)v14->f0x0_64;
        if (v21 != NULL) {
            v22 = (uint64_t)v21 + v18 * v14->f0x8_32 + 112;
            *(uint32_u *)v22 = *(uint32_u *)v22 & 0xfffffffb;
        }
    continue_141437c3f:
        *(uint32_u *)v16 = 0x1ffff;
        v15 = v15 + 24;
    } while ((uint64_t)(((int64_t)v12 << 3) + ((int64_t)v12 << 4)) != v15);
    return;
}

void sub_141437c60(void)
{
    struct s_141437c60_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v18;
    struct s_141437c60_33 *v3;
    uint64_t v4, v10, v11, v12;
    void *v6, *v14, *v15, *v16;
    int32_t v13, v17;

    v1 = ((struct s_1404184a0_51 *)(*(ptr_u *)&g_14927f7a8));
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_14927f8ec != 0) {
        return;
    }
    v2 = v1->f0xdc_32;
    if ((int32_t)v2 < 1) {
        return;
    }
    if (*(uint32_u *)&g_14927f8e8 < v2) {
        sub_145a16260(((struct s_140003fc0_0 *)(&g_14927f8e8)), v2);
    }
    if (*(uint32_u *)&g_14927f8f8 * 1392 / 100 < v2) {
        sub_1406d93b0(((struct s_14016dd30_0 *)(&g_14927f8f8)), v2);
    }
    v3 = ((struct s_141437c60_33 *)(*(ptr_u *)&g_14927f7a8));
    v4 = ((uint64_t)(sub_140db67a0(v3->f0x3c_32)));
    *(uint64_u *)&g_14927f928 = v4;
    if (v4 != 0) {
        sub_1402ad5d0();
        sub_141437e20(); return;
    }
    v5 = v3->f0xd8_32;
    v6 = (void *)v3->f0xe0_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 1680 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 1680;
    v11 = (uint64_t)(v8 >> 4) * 1680 + (v8 & 0xf) * 104;
    if (v11 == v10) {
        sub_141437e20(); return;
    }
    v12 = v11 + 16;
    v13 = 0;
    v14 = NULL;
    do {
        v15 = ((char *)(v6)) + v12;
        v16 = ((char *)(v15)) + 4;
        v17 = *(uint32_u *)(*(uint8_t *)(((char *)(v15)) + 60) == 0 ? (uint64_t)v16 : (uint64_t)v15 + 64);
        if (v17 > v13) {
            *(ptr_u *)&g_14927f928 = v16;
            v13 = v17;
            v14 = v16;
        }
        if (v8 == v7) {
            v18 = v7;
            goto continue_b22;
        }
        v18 = v8 + 1;
        for (;;) {
            if (v18 >= v7) {
                if (v18 == v7) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v18 >> 4) * 1680 + (v18 & 0xf)))) goto continue_b22;
            v18 = v18 + 1;
        }
        v18 = v7;
    continue_b22:
        v12 = (uint64_t)(v18 >> 4) * 1680 + (v18 & 0xf) * 104 + 16;
        v8 = v18;
    } while (v12 != v10 + 16);
    if (v14 == NULL) {
        sub_141437e20(); return;
    }
    sub_1402ad5d0();
    sub_141437e20(); return;
}

void sub_141437e20(void)
{
    struct s_141437e20_32 *v1;
    uint32_t v2;

    v1 = ((struct s_141437e20_32 *)(*(ptr_u *)&g_14abbeef0));
    *(uint64_u *)&g_14928d7b0 = 0;
    v2 = *(uint32_u *)(v1->f0x20_64 + 812);
    if (v2 != 0) {
        *(uint64_u *)&g_14928d7b0 = sub_143b74170(v2);
    }
    return;
}

void sub_141437e60(void)
{
    uint32_t v1, v8, v28, v29, v30, v32, v34, v35, v37, v41, v42, v45, v47, v49;
    void *v2, *v3, *v5, *v6, *v7, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v24, *v25, *v26, *v31, *v33;
    uint64_t v4, v10, v36, v38, v39, v44;
    struct s_141437e60_32 *v27;
    bool v40, v43, v46, v51, v55;
    int64_t v48, v50, v52, v53, v54;
    uint64_t local_48;

    sub_141301340();
    v1 = *(uint32_u *)&g_14927f8ec;
    *(uint32_u *)&g_14927f914 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927f8f0;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        v4 = v1;
        v5 = ((char *)(v3)) - 8;
        do {
            v3 = ((char *)(v3)) - 8;
            v6 = *(ptr_u *)v3;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v4 = *(uint32_u *)&g_14927f8ec;
                v2 = *(ptr_u *)&g_14927f8f0;
            }
            v4 = (uint32_t)v4 - 1;
            v7 = ((char *)(v2)) + (v4 << 3);
            if (v7 != v5) {
                *(uint64_u *)v5 = *(uint64_u *)v7;
                v4 = *(uint32_u *)&g_14927f8ec - 1;
                v2 = *(ptr_u *)&g_14927f8f0;
            }
            *(uint32_u *)&g_14927f8ec = v4;
            v5 = ((char *)(v5)) - 8;
        } while (v3 != v2);
    }
    v8 = *(uint32_u *)&g_14927f8f8;
    *(uint32_u *)&g_14927f8ec = 0;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14927f900;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v11)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 80;
        } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v10);
    }
    *(uint32_u *)&g_14927f8fc = 0;
    *(uint64_u *)&g_14927f928 = 0;
    *(uint64_u *)&g_14927f930 = 0;
    sub_144ee6970();
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa18));
    v28 = v27->f0xc_32;
    if (v28 != 0) {
        v29 = v28;
        for (;;) {
            v30 = v29 - 1;
            v31 = (void *)v27->f0x0_64;
            v32 = v30 & 0x1ffff;
            if (((v31 == NULL) | ((~*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v32 << 2)) & v27->f0x30_32) != 0)) != 0) goto continue_b45;
            v33 = ((char *)(v31)) + v32 * v27->f0x8_32;
            VCALL(v33, 0)(v33, 0);
            v34 = ((uint64_t)v33 - v27->f0x0_64) / v27->f0x8_32;
            v35 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
            v36 = v27->f0x20_64;
            v37 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
            v27->f0x10_32 = v27->f0x10_32 - 1;
            v38 = v37 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v27->f0x28_64 + (v38 << 2)) = ((uint32_t)v36 & 0x1ffff) | (v37 & 0xfffe0000);
                v39 = v27->f0x20_64;
                v40 = v36 == v39;
                v27->f0x20_64 = v40 ? (v36 & 0xffffffff00000000) + v38 + 0x100000000 : v39;
                if (v36 != v39) {
                    v36 = v40 ? v36 : v39;
                } else {
                    break;
                }
            }
            if (v27->f0x18_64 != 0) {
                sub_140189080(v27, v33);
            }
        continue_b45:
            if (v29 != 1) {
                v29 = v30;
            } else {
                break;
            }
        }
    }
    sub_141515900();
    v41 = *(uint32_u *)&g_1492823e8;
    for (;;) {
        if ((v41 & 0x10000ff) == 0) {
            v42 = *(uint32_u *)&g_1492823e8;
            v43 = v41 == v42;
            *(uint32_u *)&g_1492823e8 = v43 ? v41 | 0x1000000 : v42;
            if (v41 == v42) {
                *(uint32_u *)&g_14928250c = 0;
                *(uint32_u *)&g_149282404 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_1492823e8)));
                *(uint32_u *)&g_149283514 = 0;
                *(uint32_u *)&g_149283524 = 0;
                sub_1402aee90();
                sub_14207c260(); return;
            }
            v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
        } else {
            v44 = v41;
            v45 = *(uint32_u *)&g_1492823e8;
            v46 = v41 == v45;
            *(uint32_u *)&g_1492823e8 = v46 ? v41 + 0x10000 : v45;
            if (v41 != v45) {
                v41 = v46 ? v44 : (uint64_t)v45;
                continue;
            }
            v47 = ((uint32_t)*(uint64_u *)&g_1492823f8 >> 7) & 0xffffff;
            v48 = *(uint64_u *)&g_1492823f8;
            v49 = v47;
            while (v49 != 0) {
                if (v48 < 4294967296) {
                    pause();
                    v48 = *(uint64_u *)&g_1492823f8;
                } else {
                    v50 = *(uint64_u *)&g_1492823f8;
                    v51 = v48 == v50;
                    *(uint64_u *)&g_1492823f8 = v51 ? v48 + -4294967296 : v50;
                    v52 = v51 ? v48 : v50;
                    if (v48 == v52) goto L_b67;
                    v48 = v52;
                }
                v49 = v49 - 1;
            }
            v53 = *(uint64_u *)&g_1492823f8;
            do {
                local_48 = v53;
                for (; v53 <= 4294967295; v53 = local_48) {
                    if ((uint8_t)sub_140006180(&g_1492823f8, 1, &local_48) != 0) goto L_b67;
                }
                v54 = *(uint64_u *)&g_1492823f8;
                v55 = v53 == v54;
                *(uint64_u *)&g_1492823f8 = v55 ? v53 + -4294967296 : v54;
                v53 = v55 ? v53 : v54;
            } while (local_48 != (uint64_t)v53);
        L_b67:
            v41 = v44;
        }
    }
}
