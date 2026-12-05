#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce5bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040120.h"
#include "unsorted/14007a980.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140aabe60.h"
#include "unsorted/140ba4f70.h"
#include "unsorted/140ba5010.h"
#include "unsorted/140d64c60.h"
#include "unsorted/140f36b30.h"
#include "unsorted/141706660.h"
#include "unsorted/141dc9080.h"
#include "unsorted/142f38180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a3db80.h"

void sub_141ce5bb0(struct s_141ce5bb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v8, v11, v12, v15, v17;
    struct s_141ce5bb0_33 *v3;
    uint16_t v4;
    uint8_t v6;
    uint128_t v7;
    struct s_141ce5bb0_36 *v9;
    struct s_141ce5bb0_37 *v10;
    void *v13;
    struct s_144efaf60_0 *v14;
    struct s_141ce5bb0_34 *v16;
    uint8_t local_2a0[85];
    uint8_t local_248[16];
    uint8_t local_238[104];

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        v2 = 0;
    } else if (v1 > 4799) {
        v2 = 0;
    } else {
        v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x8_16;
            v5 = a2 >> 16;
            v6 = v3->f0x48_16 != 0;
            if (v5 >= v4) {
                v2 = 0;
            } else if (((v4 != 0) | v6) == 0) {
                v2 = 0;
            } else {
                v2 = (uint64_t)v5 * 52 + v3->f0x0_64;
            }
        }
    }
    if (a1->f0x3f38_32 != a2) {
        if (v2 != 0) {
            v7 = *(uint128_u *)v2;
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_238[32] = v7;
            *(uint64_u *)&local_238[48] = 0;
            *(uint8_t *)&local_238[56] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = *(uint64_u *)&g_14ab77214;
            *(uint32_u *)&local_238[88] = 109;
            *(uint128_u *)&local_238[72] = 0;
            *(uint128_u *)&local_238[60] = 0;
            *(uint32_u *)&local_238[72] = 128;
            *(uint32_u *)&local_238[92] = 2;
            *(uint64_u *)&local_238[96] = v8;
            v9 = (struct s_141ce5bb0_36 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
            if (v9 != NULL) {
                v10 = (struct s_141ce5bb0_37 *)sub_144f93d60(v9->f0x24_32, ((void *)(v9->f0x28_64)), 103);
                if (v10 != NULL) {
                    a1->f0x3f58_64 = v10->f0x18_64;
                    *(uint128_u *)(((char *)((void *)a1)) + 0x3f48) = *(uint128_u *)(((char *)((void *)v10)) + 8);
                    sub_141ce5ea0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 0x3f60)), ((struct s_140040120_33 *)(((char *)((void *)v10)) + 32)));
                    a1->f0x3f70_32 = v10->f0x30_32;
                    a1->f0x3f94_8 = v10->f0x54_8;
                    *(v256_u *)(((char *)((void *)a1)) + 0x3f74) = *(v256_u *)(((char *)((void *)v10)) + 52);
                    sub_141706b80(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 0x3f98)), ((struct s_1400095e0_32 *)(((char *)((void *)v10)) + 88)));
                    goto L_b19;
                }
            }
            ((struct class_1463a4510 *)((struct class_1463a4510 *)local_2a0))->ctor();
            *(uint128_u *)(((char *)((void *)a1)) + 0x3f48) = *(uint128_u *)&local_2a0[8];
            a1->f0x3f58_64 = *(uint64_u *)&local_2a0[24];
            if (a1->f0x3f6a_16 != 0) {
                v11 = a1->f0x3f60_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            a1->f0x3f60_64 = *(uint64_u *)&local_2a0[32];
            a1->f0x3f68_32 = *(uint32_u *)&local_2a0[40];
            *(uint64_u *)&local_2a0[32] = 0;
            *(uint32_u *)&local_2a0[40] = 0;
            a1->f0x3f70_32 = *(uint32_u *)&local_2a0[48];
            *(v256_u *)(((char *)((void *)a1)) + 0x3f74) = *(v256_u *)&local_2a0[52];
            a1->f0x3f94_8 = *(uint8_t *)&local_2a0[84];
            sub_142f38180(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 0x3f98)), ((struct s_140058f30_0 *)(local_248)));
            *(ptr_u *)local_2a0 = (void *)&g_1463a4510;
            sub_141dc9080(((struct s_140058f30_0 *)(local_248)));
            if (*(uint16_u *)&local_2a0[42] != 0) {
                v12 = *(uint64_u *)&local_2a0[32];
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
    L_b19:
        a1->f0x3f38_32 = a2;
        sub_145a3db80(a1);
    }
    v13 = (void *)sub_140f371e0(a1->f0x3fac_32);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_144efaf60_0 *)VCALL(v13, 47)(v13);
    v15 = ((uint64_t)(sub_140f37160(a1->f0x3fac_32)));
    if (v14 != NULL && v15 != 0) {
        v16 = (struct s_141ce5bb0_34 *)sub_144efaf60(v14, ((void *)(v15)));
        if (v16 != NULL) {
            v17 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v16->f0x54_32, (uint32_t)v17) <= 999) {
                a1->f0x3f34_32 = a2;
            }
        }
    }
    return;
}

struct s_141ce5ea0_0 *sub_141ce5ea0(struct s_141ce5ea0_0 *a1, struct s_141ce5ea0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8;
    void *v7;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2 || a1->f0xa_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = sub_144d9c140(16, (uint32_t)v4 << 4);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    } else {
        v6 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v7 = (void *)a2->f0x0_64;
        v8 = 0;
        do {
            *(uint128_t *)(v6 + v8) = *(uint128_t *)(((char *)(v7)) + v8);
            v8 = v8 + 16;
        } while ((uint32_t)v4 << 4 != v8);
    }
    return a1;
}
