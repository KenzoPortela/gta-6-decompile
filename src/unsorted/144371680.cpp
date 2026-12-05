#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144371680.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140032130.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140086590.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140117a50.h"
#include "unsorted/14016c440.h"
#include "unsorted/1401885c0.h"
#include "unsorted/14036cfa0.h"
#include "unsorted/1406e7be0.h"
#include "unsorted/1407f2800.h"
#include "unsorted/1407ffb40.h"
#include "unsorted/1407ffe40.h"
#include "unsorted/1407ffe80.h"
#include "unsorted/140a351e0.h"
#include "unsorted/141145c40.h"
#include "unsorted/14183b5b0.h"
#include "unsorted/1418a2aa0.h"
#include "unsorted/1418a2ac0.h"
#include "unsorted/141b0ff00.h"
#include "unsorted/142131770.h"
#include "unsorted/14495e190.h"
#include "unsorted/144975bd0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f530.h"
#include "unsorted/144e3f570.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144ff5200.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/14521d420.h"

void sub_144371680(uint64_t a1, struct s_144371680_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v10, v12, v15, v18;
    struct s_144371680_32 *v2;
    uint64_t v3, v5, v7, v8, v16, v17, v21, v24, v27, v38;
    bool v4;
    struct s_144e3f530_1 *v9;
    void *v11, *v13, *v14, *v19, *v22, *v23, *v25, *v28, *v37;
    struct s_1407ffb40_3 *v20;
    struct s_144371680_33 *v26;
    struct s_144371680_34 *v29;
    uint8_t v30, v32, v34, v36, v40;
    struct s_144371680_35 *v31;
    struct s_144371680_36 *v33;
    struct s_144371680_37 *v35;
    struct s_144371680_38 *v39;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x8_32;
    local_58 = a1;
    v2 = (struct s_144371680_32 *)sub_144dd5cf0(1552, 16);
    if (v2 != NULL) {
        v2->f0x0_64 = 6;
        v2->f0x188_64 = 6;
        v2->f0x1c0_64 = 6;
        v2->f0x1f8_64 = 6;
        sub_144371b50(((struct s_144371b50_0 *)(((char *)((void *)v2)) + 560)));
        v2->f0x448_64 = 0;
        v2->f0x460_64 = (uint64_t)&v2->f0x468_32;
        v2->f0x458_64 = 8;
        v2->f0x468_32 = 0;
        v2->f0x498_32 = 0;
        v2->f0x4c8_32 = 0;
        v2->f0x4f8_32 = 0;
        v2->f0x528_32 = 0;
        v2->f0x558_32 = 0;
        v2->f0x588_32 = 0;
        v2->f0x5b8_32 = 0;
        sub_144ff5200(((struct s_140779260_0 *)(((char *)((void *)v2)) + 1512)));
        v2->f0x608_8 = 0;
        *(uint128_u *)&v2->f0x5f8_64 = 0;
    }
    v2->f0x5f4_8 = 1;
    QueryPerformanceCounter(&local_48);
    v3 = local_48;
    v2->f0x608_8 = v1;
    local_50 = v3;
    v4 = v1 == 0;
    if (!v4) {
        v5 = 0;
        do {
            v6 = v2->f0x4_32;
            v7 = a2->f0x0_64 + (v5 << 3);
            v8 = *(uint64_u *)v7;
            v9 = ((struct s_140075a70_38 *)(*(ptr_u *)(v7 + 8)));
            v2->f0x4_32 = v6 + 1;
            sub_144e3f530(((struct s_140034e90_1 *)(((char *)((void *)v2)) + 8 + ((uint64_t)v6 << 6))), v9, v8);
            v10 = v2->f0x18c_32;
            v11 = *(ptr_u *)a3;
            v2->f0x18c_32 = v10 + 1;
            *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)v10 << 3) + 400) = *(uint64_u *)(((char *)(v11)) + v5);
            v12 = v2->f0x1c4_32;
            v13 = *(ptr_u *)a4;
            v2->f0x1c4_32 = v12 + 1;
            *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)v12 << 3) + 456) = *(uint64_u *)(((char *)(v13)) + v5);
            v14 = *(ptr_u *)a5;
            v15 = v2->f0x1fc_32;
            v2->f0x1fc_32 = v15 + 1;
            v16 = v5 + 8;
            *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)v15 << 3) + 512) = *(uint64_u *)(((char *)(v14)) + v5);
            v5 = v16;
        } while ((uint64_t)v1 << 3 != v5);
    }
    v17 = ((uint64_t)(sub_144dd5cf0(0x16860, 16)));
    v2->f0x5f8_64 = v17;
    v18 = (uint32_t)v17 & 0xf;
    v2->f0x448_64 = (v18 == 0 ? (uint64_t)v18 : 16 - (uint64_t)v18) + v17;
    v2->f0x450_64 = v17 + 0x16860;
    v2->f0x600_64 = ((uint64_t)(sub_144dd5cf0((uint64_t)(v1 << 3) * 1040, 16)));
    if (!v4) {
        v19 = ((char *)((void *)v2)) + 400;
        v20 = ((struct s_140034e90_1 *)(((char *)((void *)v2)) + 8));
        v21 = v1;
        do {
            v22 = *(ptr_u *)v19;
            v23 = (void *)(*(uint64_u *)(((char *)(v19)) + 112) + 32);
            v24 = VCALL(v22, 2)(v22);
            sub_1407ffb40(((struct s_1407ffbf0_0 *)(((char *)((void *)v2)) + 1096)), (uint32_t)v24, ((struct s_1400535c0_34 *)(v23)), v20, 0);
            v19 = ((char *)(v19)) + 8;
            v20 = ((struct s_140034e90_1 *)(((char *)((void *)v20)) + 64));
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    v25 = (void *)a6;
    v26 = (struct s_144371680_33 *)sub_144dd5cf0(80, 16);
    if (v26 != NULL) {
        *(v256_u *)(((char *)((void *)v26)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)&v26->f0x8_32 = v256(0, 0, 0, 0);
    }
    v27 = local_58;
    v26->f0x0_64 = (uint64_t)sub_144371b70;
    v26->f0x8_32 = 0;
    v26->f0xc_8 = 0;
    v26->f0x40_64 = v27;
    v26->f0x48_64 = (uint64_t)v2;
    v28 = ((char *)(v25)) + 12;
    v26->f0xc_8 = *(uint8_t *)v28;
    v26->f0xd_8 = 16;
    v29 = (struct s_144371680_34 *)sub_144dd5cf0(80, 16);
    if (v29 != NULL) {
        *(v256_u *)(((char *)((void *)v29)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)&v29->f0x8_16 = v256(0, 0, 0, 0);
    }
    v29->f0x0_64 = (uint64_t)sub_144371b90;
    v29->f0x8_32 = 0;
    v29->f0xc_8 = 0;
    v29->f0x40_64 = v27;
    v29->f0x48_64 = (uint64_t)v2;
    v29->f0xc_8 = *(uint8_t *)v28;
    v29->f0xd_8 = 16;
    v30 = v26->f0xa_8;
    v26->f0xa_8 = v30 + 1;
    *(ptr_u *)(((char *)((void *)v26)) + ((uint64_t)v30 << 3) + 16) = v29;
    v29->f0x8_16 = 1;
    v31 = (struct s_144371680_35 *)sub_144dd5cf0(80, 16);
    if (v31 != NULL) {
        *(v256_u *)(((char *)((void *)v31)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)&v31->f0x8_16 = v256(0, 0, 0, 0);
    }
    v31->f0x0_64 = (uint64_t)sub_144371bb0;
    v31->f0x8_32 = 0;
    v31->f0xc_8 = 0;
    v31->f0x40_64 = v27;
    v31->f0x48_64 = (uint64_t)v2;
    v31->f0xc_8 = *(uint8_t *)v28;
    v31->f0xd_8 = 16;
    v32 = v29->f0xa_8;
    v29->f0xa_8 = v32 + 1;
    *(ptr_u *)(((char *)((void *)v29)) + ((uint64_t)v32 << 3) + 16) = v31;
    v31->f0x8_16 = 1;
    v33 = (struct s_144371680_36 *)sub_144dd5cf0(80, 16);
    if (v33 != NULL) {
        *(v256_u *)(((char *)((void *)v33)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)&v33->f0x8_16 = v256(0, 0, 0, 0);
    }
    v33->f0x0_64 = (uint64_t)sub_144371bd0;
    v33->f0x8_32 = 0;
    v33->f0xc_8 = 0;
    v33->f0x40_64 = v27;
    v33->f0x48_64 = (uint64_t)v2;
    v33->f0xc_8 = *(uint8_t *)v28;
    v33->f0xd_8 = 16;
    v34 = v31->f0xa_8;
    v31->f0xa_8 = v34 + 1;
    *(ptr_u *)(((char *)((void *)v31)) + ((uint64_t)v34 << 3) + 16) = v33;
    v33->f0x8_16 = 1;
    v35 = (struct s_144371680_37 *)sub_144dd5cf0(80, 16);
    if (v35 != NULL) {
        *(v256_u *)(((char *)((void *)v35)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)&v35->f0x8_16 = v256(0, 0, 0, 0);
    }
    v35->f0x0_64 = (uint64_t)sub_144371bf0;
    v35->f0x8_32 = 0;
    v35->f0xc_8 = 0;
    v35->f0x40_64 = v27;
    v35->f0x48_64 = (uint64_t)v2;
    v35->f0xc_8 = *(uint8_t *)v28;
    v35->f0xd_8 = 16;
    v36 = v33->f0xa_8;
    v33->f0xa_8 = v36 + 1;
    *(ptr_u *)(((char *)((void *)v33)) + ((uint64_t)v36 << 3) + 16) = v35;
    v35->f0x8_16 = 1;
    v37 = ((char *)(v25)) + 10;
    if (*(uint8_t *)v37 != 0) {
        v38 = 0;
        do {
            v39 = ((struct s_140032130_34 *)(*(ptr_u *)(((char *)(v25)) + (v38 << 3) + 16)));
            v38 = v38 + 1;
            v40 = v35->f0xa_8 + 1;
            v35->f0xa_8 = v40;
            *(ptr_u *)(((char *)((void *)v35)) + ((uint64_t)v40 << 3) + 8) = v39;
            v39->f0x8_16 = v39->f0x8_16 + 1;
        } while (v38 < *(uint8_t *)v37);
    }
    sub_1450f6bb0(v26);
    QueryPerformanceCounter(&local_48);
    v2->f0x5e8_64 = v2->f0x5e8_64 + (local_48 - local_50);
    return;
}

struct s_144371b50_0 *sub_144371b50(struct s_144371b50_0 *a1)
{
    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 128;
    a1->f0x210_8 = 1;
    return a1;
}

int8_t sub_144371b70(struct s_144371b70_0 *a1)
{
    sub_140086590(((struct s_140086590_0 *)(a1->f0x48_64)));
    return 1;
}

int8_t sub_144371b90(struct s_144371b90_0 *a1)
{
    sub_144371d00(((struct s_144371d00_0 *)(a1->f0x48_64)));
    return 1;
}

int8_t sub_144371bb0(struct s_144371bb0_0 *a1)
{
    sub_14183b5b0(((struct s_14183b5b0_0 *)(a1->f0x48_64)));
    return 1;
}

int8_t sub_144371bd0(struct s_144371bd0_0 *a1)
{
    sub_144371c10(((struct s_144371c10_0 *)(a1->f0x48_64)));
    return 1;
}

int8_t sub_144371bf0(struct s_144371bf0_0 *a1)
{
    sub_1401885c0(((struct s_1401885c0_0 *)(a1->f0x48_64)));
    return 1;
}

void sub_144371c10(struct s_144371c10_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = a1->f0x5f4_8;
    if (v1 == 1) {
        QueryPerformanceCounter(&local_48);
        rbx = local_48;
    }
    *(ptr_u *)local_40 = &local_48;
    *(ptr_u *)&local_40[8] = (void *)sub_144371ca0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    local_48 = (uint64_t)a1;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_141145c40(((struct s_141145f30_0 *)(((char *)((void *)a1)) + 560)), local_40);
    if (v1 != 0) {
        QueryPerformanceCounter(&local_48);
        a1->f0x5e8_64 = a1->f0x5e8_64 + (local_48 - rbx);
    }
    return;
}

void sub_144371ca0(void *a1, struct s_140a351f0_1 *a2)
{
    struct s_144371ca0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144371ca0_33 *v4;

    v1 = ((struct s_140085df0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x1c4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_144371ca0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + v3 + 456)));
            sub_140a351e0(v4->f0x184_32, ((void *)(v4->f0x690_64)), a2);
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    return;
}

void sub_144371d00(struct s_144371d00_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint64_t local_38;

    v1 = a1->f0x5f4_8;
    if (v1 == 1) {
        QueryPerformanceCounter(&local_38);
        rbx = local_38;
    }
    v2 = a1->f0x1c4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_142131770(((struct s_142131770_0 *)(*(uint64_u *)(((char *)((void *)a1)) + v3 + 456))));
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v4 = a1->f0x1c4_32;
        if (v4 != 0) {
            v5 = 0;
            do {
                sub_141b0ff00(((struct class_1463d2470 *)(*(uint64_u *)(((char *)((void *)a1)) + v5 + 456))), ((struct s_140026830_32 *)(((char *)((void *)a1)) + 1096)));
                v5 = v5 + 8;
            } while ((uint64_t)v4 << 3 != v5);
        }
    }
    if (v1 != 0) {
        QueryPerformanceCounter(&local_38);
        a1->f0x5e8_64 = a1->f0x5e8_64 + (local_38 - rbx);
    }
    return;
}

void *sub_144371dc0(struct s_144371dc0_0 *a1, uint32_t a2, struct s_1407ffe80_1 *a3, struct s_144f62a80_2 *a4)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7, *v8;
    struct class_14669a080 *v4;
    uint8_t v5;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    sub_1406e7be0(((struct s_1406e7be0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406e7be0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 0) {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
    } else {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
        v3 = ((char *)(v2)) + v1 * 48;
        *(v256_u *)(((char *)(v3)) + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 40) = 0;
    }
    v4 = (struct class_14669a080 *)a1->f0x0_64;
    if ((uint64_t)v4 + 0x3b50 > a1->f0x8_64) {
        v4 = (struct class_14669a080 *)sub_1407f2880(0x3b50);
        v5 = 1;
        if (v4 != NULL) {
            ((struct class_14669a080 *)(v4))->ctor_2(a3, a4);
        }
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            ((struct class_14669a080 *)(v4))->ctor_2(a3, a4);
            v6 = a1->f0x0_64;
        }
        a1->f0x0_64 = v6 + 0x3b50;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + v1 * 48;
    v8 = ((char *)(v7)) + 8;
    *(ptr_u *)v8 = v4;
    *(uint8_t *)(((char *)(v7)) + 40) = v5;
    return v8;
}

void *sub_144371eb0(struct s_144371eb0_0 *a1, uint32_t a2, struct s_1407ffe80_1 *a3, struct s_144f62a80_2 *a4)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7, *v8;
    struct class_146698b60 *v4;
    uint8_t v5;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    sub_1406e7be0(((struct s_1406e7be0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406e7be0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 0) {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
    } else {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
        v3 = ((char *)(v2)) + v1 * 48;
        *(v256_u *)(((char *)(v3)) + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 40) = 0;
    }
    v4 = (struct class_146698b60 *)a1->f0x0_64;
    if ((uint64_t)v4 + 0x3b50 > a1->f0x8_64) {
        v4 = (struct class_146698b60 *)sub_1407f2880(0x3b50);
        v5 = 1;
        if (v4 != NULL) {
            ((struct class_146698b60 *)(v4))->ctor(a3, a4);
        }
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            ((struct class_146698b60 *)(v4))->ctor(a3, a4);
            v6 = a1->f0x0_64;
        }
        a1->f0x0_64 = v6 + 0x3b50;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + v1 * 48;
    v8 = ((char *)(v7)) + 8;
    *(ptr_u *)v8 = v4;
    *(uint8_t *)(((char *)(v7)) + 40) = v5;
    return v8;
}

void *sub_144371fa0(struct s_144371fa0_0 *a1, uint32_t a2, struct s_1407ffe80_1 *a3, struct s_144f62a80_2 *a4)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7, *v8;
    struct class_146699020 *v4;
    uint8_t v5;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    sub_1406e7be0(((struct s_1406e7be0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406e7be0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 0) {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
    } else {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
        v3 = ((char *)(v2)) + v1 * 48;
        *(v256_u *)(((char *)(v3)) + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 40) = 0;
    }
    v4 = (struct class_146699020 *)a1->f0x0_64;
    if ((uint64_t)v4 + 0x3b50 > a1->f0x8_64) {
        v4 = (struct class_146699020 *)sub_1407f2880(0x3b50);
        v5 = 1;
        if (v4 != NULL) {
            ((struct class_146699020 *)(v4))->ctor_2(a3, a4);
        }
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            ((struct class_146699020 *)(v4))->ctor_2(a3, a4);
            v6 = a1->f0x0_64;
        }
        a1->f0x0_64 = v6 + 0x3b50;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + v1 * 48;
    v8 = ((char *)(v7)) + 8;
    *(ptr_u *)v8 = v4;
    *(uint8_t *)(((char *)(v7)) + 40) = v5;
    return v8;
}

void *sub_144372090(struct s_144372090_0 *a1, uint32_t a2, struct s_1407ffe80_1 *a3, struct s_144f62a80_2 *a4)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7, *v8;
    struct class_146698de0 *v4;
    uint8_t v5;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    sub_1406e7be0(((struct s_1406e7be0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406e7be0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 0) {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
    } else {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
        v3 = ((char *)(v2)) + v1 * 48;
        *(v256_u *)(((char *)(v3)) + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 40) = 0;
    }
    v4 = (struct class_146698de0 *)a1->f0x0_64;
    if ((uint64_t)v4 + 0x3b50 > a1->f0x8_64) {
        v4 = (struct class_146698de0 *)sub_1407f2880(0x3b50);
        v5 = 1;
        if (v4 != NULL) {
            ((struct class_146698de0 *)(v4))->ctor_2(a3, a4);
        }
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            ((struct class_146698de0 *)(v4))->ctor_2(a3, a4);
            v6 = a1->f0x0_64;
        }
        a1->f0x0_64 = v6 + 0x3b50;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + v1 * 48;
    v8 = ((char *)(v7)) + 8;
    *(ptr_u *)v8 = v4;
    *(uint8_t *)(((char *)(v7)) + 40) = v5;
    return v8;
}

void *sub_144372180(struct s_144372180_0 *a1, uint32_t a2, struct s_1407ffe80_1 *a3, struct s_144f62a80_2 *a4)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7, *v8;
    struct class_146699240 *v4;
    uint8_t v5;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    sub_1406e7be0(((struct s_1406e7be0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406e7be0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 0) {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
    } else {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
        v3 = ((char *)(v2)) + v1 * 48;
        *(v256_u *)(((char *)(v3)) + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 40) = 0;
    }
    v4 = (struct class_146699240 *)a1->f0x0_64;
    if ((uint64_t)v4 + 0x3b50 > a1->f0x8_64) {
        v4 = (struct class_146699240 *)sub_1407f2880(0x3b50);
        v5 = 1;
        if (v4 != NULL) {
            ((struct class_146699240 *)(v4))->ctor(a3, a4);
        }
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            ((struct class_146699240 *)(v4))->ctor(a3, a4);
            v6 = a1->f0x0_64;
        }
        a1->f0x0_64 = v6 + 0x3b50;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + v1 * 48;
    v8 = ((char *)(v7)) + 8;
    *(ptr_u *)v8 = v4;
    *(uint8_t *)(((char *)(v7)) + 40) = v5;
    return v8;
}

void *sub_144372270(struct s_144372270_0 *a1, uint32_t a2, struct s_1407ffe80_1 *a3, struct s_144f62a80_2 *a4)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7, *v8;
    struct class_146699e40 *v4;
    uint8_t v5;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    sub_1406e7be0(((struct s_1406e7be0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406e7be0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 0) {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
    } else {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
        v3 = ((char *)(v2)) + v1 * 48;
        *(v256_u *)(((char *)(v3)) + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 40) = 0;
    }
    v4 = (struct class_146699e40 *)a1->f0x0_64;
    if ((uint64_t)v4 + 0x3b50 > a1->f0x8_64) {
        v4 = (struct class_146699e40 *)sub_1407f2880(0x3b50);
        v5 = 1;
        if (v4 != NULL) {
            ((struct class_146699e40 *)(v4))->ctor(a3, a4);
        }
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            ((struct class_146699e40 *)(v4))->ctor(a3, a4);
            v6 = a1->f0x0_64;
        }
        a1->f0x0_64 = v6 + 0x3b50;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + v1 * 48;
    v8 = ((char *)(v7)) + 8;
    *(ptr_u *)v8 = v4;
    *(uint8_t *)(((char *)(v7)) + 40) = v5;
    return v8;
}

void *sub_144372360(struct s_144372360_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_144372360_32 *v2;
    uint32_t v3, v5, v7;
    void *v4;
    struct s_144372360_33 *v6;

    v1 = ((uint64_t)(a1->f0x4_32 - 1) << 3) + a1->f0x8_64;
    if (v1 != (uint64_t)a2) {
        v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)a2));
        *(uint64_u *)a2 = *(uint64_u *)v1;
        *(uint64_u *)v1 = 0;
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            v2->f0x10_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    v4 = (void *)a1->f0x8_64;
    v5 = a1->f0x4_32 - 1;
    a1->f0x4_32 = v5;
    v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v5 << 3))));
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        v6->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    return a2;
}

int8_t sub_1443723e0(struct s_1443723e0_0 *a1)
{
    uint64_t v1, v2, v8, v9, v11, v12, v16, v21, v22, v23, v24, v25;
    uint8_t v3, v13, v15;
    struct s_1443723e0_32 *v4;
    uint32_t v5, v6;
    void *v7, *v10, *v18, *v19, *v26;
    struct s_1443723e0_33 *v14;
    struct s_1443723e0_34 *v17;
    struct s_1443723e0_35 *v20;
    uint8_t local_308[96];
    uint8_t local_2a8[48];
    uint8_t local_278[48];
    uint8_t local_248[48];
    uint8_t local_218[12];
    uint8_t local_208[12];
    uint8_t local_1f8[12];
    uint8_t local_1e8[12];
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint8_t local_88[72];

    sub_144ff5200(((struct s_140779260_0 *)(local_1d8)));
    v1 = a1->f0xa0_64;
    v2 = v1 == 0 ? (uint64_t)local_1d8 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    *(uint64_u *)&local_308[64] = v2;
    *(uint8_t *)&local_308[55] = v3;
    if (v3 == 1) {
        QueryPerformanceCounter(&local_1c8);
        *(uint64_u *)&local_308[56] = local_1c8;
    }
    sub_144e3f570(((struct s_140034e90_1 *)(&local_1c8)));
    sub_144e3f570(((struct s_140034e90_1 *)(local_188)));
    sub_144e3f570(((struct s_140034e90_1 *)(local_148)));
    sub_144e3f570(((struct s_140034e90_1 *)(local_108)));
    sub_144e3f570(((struct s_140034e90_1 *)(local_c8)));
    sub_144e3f570(((struct s_140034e90_1 *)(local_88)));
    v4 = (struct s_1443723e0_32 *)a1->f0xa8_64;
    *(v256_u *)&local_248[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    v5 = v4->f0x4_32;
    *(ptr_u *)&local_308[72] = v4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x8_64;
        v8 = (uint64_t)v5 << 3;
        *(uint64_u *)&local_308[88] = v8;
        *(ptr_u *)&local_308[80] = v7;
        v9 = 0;
        v6 = 0;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            v11 = VCALL(v10, 4)(v10);
            v12 = VCALL(v10, 33)(v10);
            if (v11 == 0) goto continue_b17;
            if ((uint8_t)v12 == 0) goto continue_b17;
            v13 = *(uint8_t *)(v11 + *(uint8_t *)&g_14abc3b50 + 192);
            if (v13 == 255) goto continue_b17;
            v14 = ((struct s_14016c440_37 *)(*(ptr_u *)(v11 + ((uint64_t)v13 << 3) + 16)));
            if (v14 == NULL) goto continue_b17;
            v15 = *(uint8_t *)(v11 + *(uint8_t *)&g_14a952378 + 192);
            if (v15 == 255) {
                v16 = 0;
            } else {
                v16 = *(uint64_u *)(v11 + ((uint64_t)v15 << 3) + 16);
            }
            v17 = (struct s_1443723e0_34 *)sub_140117a50(((struct s_140117a50_0 *)(v14->f0x78_64)), 0x13187d06);
            if (v16 == 0 || v17 == NULL) goto continue_b17;
            if (v6 > 5) break;
            v18 = ((char *)((void *)a1)) + v9;
            v19 = *(ptr_u *)(((char *)(v18)) + 64);
            if (v19 == NULL) goto continue_b17;
            v20 = ((struct s_140075a70_38 *)(*(ptr_u *)(((char *)(v18)) + 112)));
            if (v20 != NULL) {
                v21 = v6;
                v22 = (uint64_t)local_308 + (v21 << 6);
                sub_14521d420(((struct s_140034e90_1 *)(v22 + 320)), v20, v19, v20->f0x34_32, 0);
                v23 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v17->f0x28_64 + 56) + 152) + 168);
                v24 = (uint64_t)local_308 + (v21 << 3);
                *(ptr_u *)(v24 + 192) = v10;
                *(ptr_u *)(v24 + 96) = v17;
                *(uint64_u *)(v24 + 144) = v16;
                v7 = *(ptr_u *)&local_308[80];
                *(uint64_u *)(v22 + 336) = v23;
                v8 = *(uint64_u *)&local_308[88];
                v6 = v6 + 1;
            }
        continue_b17:
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    *(ptr_u *)local_1e8 = local_278;
    *(uint32_u *)&local_1e8[8] = v6;
    v25 = *(uint64_u *)&local_308[72];
    *(ptr_u *)local_218 = &local_1c8;
    *(uint32_u *)&local_218[8] = v6;
    *(ptr_u *)local_1f8 = local_2a8;
    *(uint32_u *)&local_1f8[8] = v6;
    *(ptr_u *)local_208 = local_248;
    *(uint32_u *)&local_208[8] = v6;
    sub_144371680(v25, ((struct s_140004ce0_1 *)(local_218)), local_208, local_1f8, ((uint64_t)(local_1e8)), ((uint64_t)(a1)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_88)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_c8)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_148)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_188)));
    sub_144e3f350(((struct s_140034e90_1 *)(&local_1c8)));
    if (*(uint8_t *)&local_308[55] != 0) {
        QueryPerformanceCounter(&local_1c8);
        v26 = *(ptr_u *)&local_308[64];
        *(uint64_u *)v26 = *(uint64_u *)v26 + (local_1c8 - *(uint64_u *)&local_308[56]);
    }
    return 1;
}
