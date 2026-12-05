#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142552420.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140198500.h"
#include "unsorted/140216c50.h"
#include "unsorted/1404be590.h"
#include "unsorted/1404de2e0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/140e28840.h"
#include "unsorted/14120d460.h"
#include "unsorted/14120dc00.h"
#include "unsorted/14120dc70.h"
#include "unsorted/14120dcf0.h"
#include "unsorted/14120dee0.h"
#include "unsorted/14120df80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f1760.h"
#include "unsorted/145647140.h"
#include "unsorted/145caf5c0.h"

void *sub_142552420(struct s_1425526d0_1 *a1, struct s_142552420_1 *a2)
{
    uint32_t v1, v2, v6, v10, v11, v12, v18, v19;
    void *v3, *v5, *v7, *v8, *v16;
    uint64_t v4, v13, v14, v15, v20, v21;
    struct s_142552420_32 *v9;
    struct s_142552420_33 *v17;
    uint8_t local_2298[32];
    uint8_t local_2278[352];
    uint8_t local_2118[20];
    uint8_t local_20f8[416];
    uint8_t local_1ee8[7824];

    __chkstk();
    *(uint128_t *)local_2298 = *(uint128_u *)a2;
    *(uint64_u *)&local_2298[16] = a2->f0x10_64;
    *(uint64_u *)&local_2298[24] = 40;
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        if (v1 >= 41) {
            *(uint32_u *)&local_2298[24] = v1;
        }
        memcpy(local_2278, (void *)a2 + 32, (uint64_t)v1 << 3);
        *(uint32_u *)&local_2298[28] = v1;
    }
    *(uint128_t *)&local_2278[320] = 0;
    v2 = a2->f0x164_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x168_64;
        v4 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v4);
        *(ptr_u *)&local_2278[328] = v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_2278[320] = v2;
        memcpy(v5, v3, v4);
        *(uint32_u *)&local_2278[324] = v2;
    }
    *(uint16_u *)&local_2278[344] = a2->f0x178_16;
    *(uint64_u *)&local_2278[336] = a2->f0x170_64;
    *(uint32_u *)&local_2278[348] = a2->f0x17c_32;
    *(uint128_t *)local_2118 = 0;
    v6 = a2->f0x184_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x188_64;
        sub_145caf5c0(local_2118, v6);
        memcpy(*(uint64_u *)&local_2118[8], v7, (uint64_t)v6 << 5);
        *(uint32_u *)&local_2118[4] = v6;
    }
    *(uint32_u *)&local_2118[16] = a2->f0x190_32;
    sub_1425526d0(local_20f8, a1, local_2298);
    v8 = (void *)sub_14120d5e0(sub_1451f1760(), local_20f8, a1);
    v9 = *(ptr_u *)&local_1ee8[7816];
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = *(uint32_u *)&local_20f8[412];
    if (v12 != 0) {
        v13 = (uint64_t)local_1ee8;
        v14 = ((uint64_t)v12 << 8) + ((uint64_t)v12 << 3);
        do {
            *(uint32_u *)(v13 - 12) = 0;
            v15 = v13 - 8;
            v16 = *(ptr_u *)v15;
            if (v13 != (uint64_t)v16 && v16 != NULL) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v13 - 16) = 8;
            *(uint64_u *)v15 = 0;
            v17 = *(ptr_u *)(v13 - 32);
            if (v17 == NULL) goto continue_b18;
            v18 = v17->f0x8_32;
            v17->f0x8_32 = v18 - 1;
            if (v18 != 1) goto continue_b18;
            VCALL(v17, 1)(v17);
            v19 = v17->f0xc_32;
            v17->f0xc_32 = v19 - 1;
            if (v19 == 1) {
                VCALL(v17, 2)(v17);
            }
        continue_b18:
            v13 = v13 + 264;
            v14 = v14 - 264;
        } while (v14 != 0);
    }
    *(uint64_u *)&local_20f8[408] = 30;
    *(uint32_u *)&local_20f8[388] = 0;
    v20 = *(uint64_u *)&local_20f8[392];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_20f8[384] = 0;
    *(uint64_u *)&local_20f8[392] = 0;
    *(uint32_u *)&local_20f8[356] = 0;
    v21 = *(uint64_u *)&local_20f8[360];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    return v8;
}

void sub_1425526d0(struct s_1425526d0_0 *a1, struct s_1425526d0_1 *a2, struct s_1425526d0_2 *a3)
{
    uint32_t v1, v2, v7, v9;
    void *v3, *v8;
    uint64_t v4, v5, v6, v11, v13, v14, v15, v19, v20, v21;
    struct s_1425526d0_32 *v10;
    struct s_1425526d0_33 *v12;
    struct s_1425526d0_37 *v16;
    struct s_1425526d0_38 *v17;
    struct s_1425526d0_39 *v18;
    uint32_t local_20c;
    uint8_t local_208[424];

    sub_14120dc00(a1);
    *(uint128_u *)a1 = *(uint128_u *)a3;
    a1->f0x10_64 = a3->f0x10_64;
    if ((void *)a3 == a1) {
        a1->f0x178_16 = a3->f0x178_16;
        a1->f0x170_64 = a3->f0x170_64;
        a1->f0x17c_32 = a3->f0x17c_32;
    } else {
        a1->f0x1c_32 = 0;
        v1 = a3->f0x1c_32;
        if (v1 != 0) {
            if (a1->f0x18_32 < v1) {
                a1->f0x18_32 = v1;
            }
            memcpy((void *)a1 + 32, (void *)a3 + 32, (uint64_t)v1 << 3);
            a1->f0x1c_32 = v1;
        }
        a1->f0x164_32 = 0;
        v2 = a3->f0x164_32;
        if (v2 != 0) {
            v3 = (void *)a3->f0x168_64;
            v4 = (uint64_t)v2 << 3;
            if (a1->f0x160_32 < v2) {
                v5 = a1->f0x168_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x168_64 = 0;
                a1->f0x160_32 = 0;
                v6 = sub_144d9c140(8, v4);
                a1->f0x168_64 = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                a1->f0x160_32 = v2;
            }
            memcpy(a1->f0x168_64, v3, v4);
            a1->f0x164_32 = v2;
        }
        a1->f0x178_16 = a3->f0x178_16;
        a1->f0x170_64 = a3->f0x170_64;
        a1->f0x17c_32 = a3->f0x17c_32;
        a1->f0x184_32 = 0;
        v7 = a3->f0x184_32;
        if (v7 != 0) {
            v8 = (void *)a3->f0x188_64;
            sub_145caf5c0((void *)a1 + 384, v7);
            memcpy(a1->f0x188_64, v8, (uint64_t)v7 << 5);
            a1->f0x184_32 = v7;
        }
    }
    a1->f0x190_32 = a3->f0x190_32;
    sub_14120dc70((void *)a1 + 408, a1);
    v9 = a1->f0x19c_32;
    if (v9 != 0) {
        v10 = (void *)a1 + 416;
        v11 = ((uint64_t)v9 << 8) + ((uint64_t)v9 << 3);
        for (;;) {
            if ((v10->f0xf0_8 & 1) == 0) break;
            if (v11 == 264) goto L_b37;
            v10 = (void *)v10 + 264;
            v11 = v11 - 264;
        }
        if (a1->f0x0_64 != 0) {
            sub_14120df80(local_208, a1);
            v12 = (struct s_1425526d0_33 *)sub_14120dee0(local_208);
            *(uint32_u *)&local_208[412] = 0;
            v13 = *(uint64_u *)&local_208[416];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)&local_208[408] = 0;
            *(uint64_u *)&local_208[416] = 0;
            *(uint32_u *)&local_208[380] = 0;
            v14 = *(uint64_u *)&local_208[384];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            if (v12 != NULL) {
                a1->f0x20a0_32 = *(uint32_u *)(v12->f0x10_64 + 16);
            }
        }
        sub_140198500(*(uint64_u *)(*(uint64_u *)(v10->f0x0_64 + 16) + 16), local_208);
        v15 = *(uint64_u *)local_208;
        sub_140e2a370(&local_20c, v15);
        if ((~local_20c & 0x3fffff) != 0) {
            a2->f0x50_64 = v15;
        } else {
            sub_1400bf810(v15, (void *)a2 + 76, 0);
        }
        if ((a1->f0x20ae_8 & 2) == 0) {
            v16 = (struct s_1425526d0_37 *)a1->f0x0_64;
            if (((v16 != NULL) & (a2->f0x74_32 == 0)) == 1) {
                v17 = (struct s_1425526d0_38 *)v16->f0x28_64;
                v18 = (struct s_1425526d0_39 *)sub_1404de2e0(v17, a1->f0x170_32);
                if (v18 != NULL) {
                    v19 = sub_140540ca0(v17->f0x110_64, v17->f0x118_16, v18->f0x20_32);
                    if ((uint8_t)sub_14120dcf0(v16, (uint32_t)v19) != 0) {
                        a2->f0x74_32 = *(uint32_u *)(v18->f0x10_64 + 12);
                    }
                }
            }
        }
        if (a1->f0x184_32 != 0) {
            a2->f0x91_8 = a2->f0x91_8 | 2;
        }
    }
L_b37:
    a3->f0x184_32 = 0;
    v20 = a3->f0x188_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a3->f0x180_32 = 0;
    a3->f0x188_64 = 0;
    a3->f0x164_32 = 0;
    v21 = a3->f0x168_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a3->f0x160_32 = 0;
    a3->f0x168_64 = 0;
    a3->f0x18_64 = 40;
    return;
}
