#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140040870.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140388080.h"
#include "unsorted/140435530.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591110.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1405c63d0.h"
#include "unsorted/140669c40.h"
#include "unsorted/1406e9390.h"
#include "unsorted/14076bde0.h"
#include "unsorted/1408037b0.h"
#include "unsorted/1408654a0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140bd1520.h"
#include "unsorted/14100c570.h"
#include "unsorted/14148f720.h"
#include "unsorted/141502b90.h"
#include "unsorted/141601940.h"
#include "unsorted/141601e30.h"
#include "unsorted/141619090.h"
#include "unsorted/1416190a0.h"
#include "unsorted/1419984e0.h"
#include "unsorted/1419d0ee0.h"
#include "unsorted/1419e9490.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141ac87d0.h"
#include "unsorted/141b14a60.h"
#include "unsorted/141b15210.h"
#include "unsorted/141b17990.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141fab800.h"
#include "unsorted/14224cc60.h"
#include "unsorted/14225ee90.h"
#include "unsorted/14225f700.h"
#include "unsorted/142260c90.h"
#include "unsorted/142260db0.h"
#include "unsorted/142260ee0.h"
#include "unsorted/1422ffbb0.h"
#include "unsorted/1423012e0.h"
#include "unsorted/1423c16e0.h"
#include "unsorted/142a2c580.h"
#include "unsorted/142a50b00.h"
#include "unsorted/142a801c0.h"
#include "unsorted/142a825c0.h"
#include "unsorted/142a825f0.h"
#include "unsorted/142a82f80.h"
#include "unsorted/142a83470.h"
#include "unsorted/142a83540.h"
#include "unsorted/142a84020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145359c80.h"
#include "unsorted/1457647d0.h"
#include "unsorted/1457988c0.h"
#include "unsorted/1457e5680.h"
#include "unsorted/14583eed0.h"
#include "unsorted/14583ef70.h"
#include "unsorted/145869570.h"
#include "unsorted/1458c3cc0.h"
#include "unsorted/145949b30.h"

void sub_1422bbae0(void)
{
    struct class_1461a2600 *v1;

    v1 = (struct class_1461a2600 *)sub_144d9c160(864);
    if (v1 != NULL) {
        ((struct class_1461a2600 *)(v1))->ctor();
    }
    return;
}

void sub_1422bbb10(uint64_t a1, struct class_1461a2600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461a2600 *)(a2))->ctor(); return;
}

void sub_1422bbb20(uint64_t a1, struct class_1461a1ac0 *a2)
{
    ((struct class_1461a1ac0 *)(a2))->dtor(); return;
}

void class_1461a1ac0::dtor()
{
    struct class_1461a1ac0 *self = this;
    void *v1, *v2, *v6, *v25, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57,
        *v58, *v59, *v60, *v61, *v62;
    struct s_1422bbb30_32 *v3, *v4;
    bool v5, v16;
    struct s_1422bbb30_33 *v7;
    struct s_1422bbb30_34 *v8;
    struct s_1422bbb30_35 *v9, *v13;
    struct s_1422bbb30_36 *v10, *v12;
    struct s_1422bbb30_37 *v11;
    struct s_1422bbb30_39 *v14, *v19, *v20;
    uint64_t v15, v24, v27, v46, v63, v64;
    struct s_1422bbb30_40 *v17;
    struct s_1422bbb30_41 *v18;
    struct s_1422bbb30_42 *v21, *v22;
    struct s_1422bbb30_43 *v23;
    uint32_t v26, v45;
    uint64_t local_20;

    self->vt = ((struct class_1461a1ac0_vtbl *)((void *)&g_1461a1ac0));
    self->f0x8_64 = (uint64_t)&g_1461a1e38;
    self->f0x10_64 = (uint64_t)&g_1461a1e48;
    self->f0x18_64 = (uint64_t)&g_1461a1e58;
    self->f0x20_64 = (uint64_t)&g_1461a1e68;
    self->f0x28_64 = (uint64_t)&g_1461a1e78;
    v1 = (void *)self->f0x1e8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1, &g_1461a1e68);
    }
    v2 = (void *)self->f0x1f0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (struct s_1422bbb30_32 *)self->f0x2f0_64;
    if (v3 != NULL) {
        v4 = (struct s_1422bbb30_32 *)self->f0x2f0_64;
        v5 = v3 == v4;
        self->f0x2f0_64 = v5 ? 0 : (uint64_t)v4;
        if ((uint64_t)v3 == (v5 ? (uint64_t)v3 : (uint64_t)v4)) {
            v6 = ((char *)((void *)self)) + 720;
            v7 = (struct s_1422bbb30_33 *)v3->f0x18_64;
            for (; v7 != NULL; v7 = ((struct s_1422bbb30_33 *)(v7->f0x0_64))) {
                v8 = (struct s_1422bbb30_34 *)v7->f0x8_64;
                if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                    v7->f0x8_64 = v8->f0x10_64;
                    v7->f0x28_8 = v7->f0x28_8 & 0xfe;
                }
            }
            v9 = (struct s_1422bbb30_35 *)v3->f0x0_64;
            if (v9 != v6) {
                v10 = (struct s_1422bbb30_36 *)v3->f0x8_64;
                if (v10 != v6) {
                    v11 = (struct s_1422bbb30_37 *)self->f0x2e0_64;
                    *(ptr_u *)(self->f0x2e8_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x2e8_64;
                    *(uint128_u *)&self->f0x2e0_64 = 0;
                } else {
                    v3->f0x8_64 = v10->f0x18_64;
                    self->f0x2e8_64 = 0;
                    v12 = (struct s_1422bbb30_36 *)v3->f0x8_64;
                    if (v12 != NULL) {
                        v12->f0x10_64 = 0;
                    }
                }
            } else {
                v3->f0x0_64 = v9->f0x10_64;
                self->f0x2e0_64 = 0;
                v13 = (struct s_1422bbb30_35 *)v3->f0x0_64;
                if (v13 != NULL) {
                    v13->f0x18_64 = 0;
                } else {
                    v3->f0x8_64 = 0;
                }
            }
            v3->f0x10_64 = v3->f0x10_64 - 1;
        }
    }
    if (self->f0x2c0_64 != 0) {
        for (;;) {
            v14 = (struct s_1422bbb30_39 *)self->f0x2b0_64;
            if (v14 == NULL) continue;
            v15 = v14->f0x20_64;
            v16 = (uint64_t)&self->f0x2b0_64 == v15;
            v14->f0x20_64 = v16 ? 0 : v15;
            if ((uint64_t)&self->f0x2b0_64 == (v16 ? (uint64_t)&self->f0x2b0_64 : v15)) {
                v17 = (struct s_1422bbb30_40 *)self->f0x2c8_64;
                for (; v17 != NULL; v17 = ((struct s_1422bbb30_40 *)(v17->f0x0_64))) {
                    v18 = (struct s_1422bbb30_41 *)v17->f0x8_64;
                    if ((void *)v18 == v14 && (uint64_t)v18 != v17->f0x18_64) {
                        v17->f0x8_64 = v18->f0x10_64;
                        v17->f0x28_8 = v17->f0x28_8 & 0xfe;
                    }
                }
                v19 = (struct s_1422bbb30_39 *)self->f0x2b0_64;
                if (v19 == v14) {
                    self->f0x2b0_64 = v19->f0x10_64;
                    v14->f0x10_64 = 0;
                    v20 = (struct s_1422bbb30_39 *)self->f0x2b0_64;
                    if (v20 == NULL) {
                        self->f0x2b8_64 = 0;
                    } else {
                        v20->f0x18_64 = 0;
                    }
                } else {
                    v21 = (struct s_1422bbb30_42 *)self->f0x2b8_64;
                    if ((void *)v21 == v14) {
                        self->f0x2b8_64 = v21->f0x18_64;
                        v14->f0x18_64 = 0;
                        v22 = (struct s_1422bbb30_42 *)self->f0x2b8_64;
                        if (v22 != NULL) {
                            v22->f0x10_64 = 0;
                        }
                    } else {
                        v23 = (struct s_1422bbb30_43 *)v14->f0x10_64;
                        *(ptr_u *)(v14->f0x18_64 + 16) = v23;
                        v23->f0x18_64 = v14->f0x18_64;
                        *(uint128_u *)&v14->f0x10_64 = 0;
                    }
                }
                v24 = self->f0x2c0_64 - 1;
                self->f0x2c0_64 = v24;
            } else {
                v24 = self->f0x2c0_64;
            }
            if (v24 == 0) break;
        }
    }
    v25 = (void *)self->f0x2a8_64;
    v26 = self->f0x2a0_32;
    if (v26 != 0) {
        v27 = 0;
        do {
            v28 = ((char *)(v25)) + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v28)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v28)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v28)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v28)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v28)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v28)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v28)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v28)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v28)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v28)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v28)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v28)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v28)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v28)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v28)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 272;
        } while ((uint64_t)v26 * 272 != v27);
        v25 = (void *)self->f0x2a8_64;
    }
    self->f0x2a4_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    sub_144fd9d80(local_20);
    self->f0x2a8_64 = 0;
    self->f0x2a0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    self->f0x2a8_64 = 0;
    v44 = (void *)self->f0x290_64;
    v45 = self->f0x288_32;
    if (v45 != 0) {
        v46 = 0;
        do {
            v47 = ((char *)(v44)) + v46;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v47)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v47)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v47)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v47)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v47)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v47)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v47)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v47)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v47)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v47)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v47)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v47)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v47)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v47)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v47)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v46 = v46 + 272;
        } while ((uint64_t)v45 * 272 != v46);
        v44 = (void *)self->f0x290_64;
    }
    self->f0x28c_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    sub_144fd9d80(local_20);
    self->f0x290_64 = 0;
    self->f0x288_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    self->f0x290_64 = 0;
    self->f0x27c_32 = 0;
    v63 = self->f0x280_64;
    sub_144fc9930(&local_20, 0);
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    sub_144fd9d80(local_20);
    self->f0x280_64 = 0;
    self->f0x278_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    self->f0x280_64 = 0;
    self->f0x26c_32 = 0;
    v64 = self->f0x270_64;
    sub_144fc9930(&local_20, 0);
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    sub_144fd9d80(local_20);
    self->f0x270_64 = 0;
    self->f0x268_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    self->f0x270_64 = 0;
    sub_1422bc100(((struct s_1422bc100_0 *)(((char *)((void *)self)) + 504)));
    ((struct class_1461a96e0 *)((struct class_1461a96e0 *)((uint64_t)self + 456)))->dtor();
    ((struct class_146310470 *)((struct class_146310470 *)self))->dtor();
    return;
}

void sub_1422bc100(struct s_1422bc100_0 *a1)
{
    struct s_1422bc100_32 *v1;
    uint32_t v2, v3, v8, v10;
    void *v4;
    struct s_1422bc100_33 *v5, *v6;
    uint64_t v7, v9, v13;
    struct s_1422bc100_34 *v11, *v12;

    v1 = (struct s_1422bc100_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = a1->f0x48_32;
        if (v2 != 0) {
            v3 = v1->f0x134_32;
            v4 = (void *)(a1->f0x40_64 + ((uint64_t)(v3 % v2) << 3));
            v5 = ((struct s_1422bc100_33 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                if (v3 != v5->f0x0_32) {
                    for (;;) {
                        v6 = (struct s_1422bc100_33 *)v5->f0x40_64;
                        if (v6 == NULL) goto L_b9;
                        if (v3 == v6->f0x0_32) {
                            v4 = ((char *)((void *)v5)) + 64;
                            v5 = v6;
                            break;
                        }
                        v5 = v6;
                    }
                }
                *(uint64_u *)v4 = v5->f0x40_64;
                sub_1422bc210(((struct s_1422bc210_0 *)(((char *)((void *)v5)) + 8)));
                sub_144d9c130(((uint64_t)(v5)));
                a1->f0x50_32 = a1->f0x50_32 - 1;
            }
        }
    }
L_b9:
    a1->f0x5c_32 = 0;
    v7 = a1->f0x60_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    v8 = a1->f0x48_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_1422bc100_34 *)(*(ptr_u *)(a1->f0x40_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b16;
            do {
                v12 = (struct s_1422bc100_34 *)v11->f0x40_64;
                sub_1422bc210(((struct s_1422bc210_0 *)(((char *)((void *)v11)) + 8)));
                sub_144d9c130(((uint64_t)(v11)));
                v11 = v12;
            } while (v11 != NULL);
            v10 = a1->f0x48_32;
        continue_b16:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = a1->f0x40_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x40_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x48_32 = 0;
    ((struct class_14630d900 *)((struct class_14630d900 *)a1))->dtor(); return;
}

void sub_1422bc210(struct s_1422bc210_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;

    a1->f0x2c_32 = 0;
    v1 = a1->f0x30_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x30_64 = 0;
    v2 = a1->f0x20_64;
    a1->f0x1c_32 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v3 = a1->f0x10_64;
    a1->f0xc_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1422bc2b0(void *a1, uint32_t a2)
{
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1461a1ac0 *class_1461a1ac0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1422bc2f0(void *a1, uint32_t a2)
{
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)((uint64_t)a1 - 32)))->deleting_dtor(a2); return;
}

void sub_1422bc300(void *a1, uint32_t a2)
{
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2); return;
}

void sub_1422bc310(void *a1, uint32_t a2)
{
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2); return;
}

void sub_1422bc320(void *a1, uint32_t a2)
{
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)((uint64_t)a1 - 8)))->deleting_dtor(a2); return;
}

int8_t class_1461a1ac0__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141ac87d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a825c0(v1);
    }
    return 1;
}

void *class_1461a1ac0__vf4(uint64_t a1, void *a2)
{
    sub_141ac87d0(a2);
    return a2;
}

void *class_1461a1ac0__vf5(uint64_t a1, void *a2)
{
    sub_142a825f0(a2);
    return a2;
}

int32_t class_1461a1ac0__vf6(void)
{
    return 792;
}

void class_1461a1ac0::vf32(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];

    VCALL(a2, 1)(a2, &local_44);
    sub_142301670(&local_48);
    v1 = local_44;
    if (v1 != local_48) {
        sub_142301550(&local_4c);
        if (v1 != local_4c) {
            sub_1458c3cc0(((struct class_146310f80 *)(this)), a2);
            return;
        }
        ((struct class_146196820 *)((struct class_146196820 *)local_40))->ctor(this, this->f0x310_8);
        v2 = (uint64_t)local_40;
    } else {
        ((struct class_146196730 *)((struct class_146196730 *)local_40))->ctor(this, this->f0x30f_8);
        v2 = (uint64_t)local_40;
    }
    sub_14583eed0(this->f0x80_32, ((void *)(v2)));
    return;
}

void class_1461a1ac0::vf51()
{
    struct s_142a801c0_0 *v1;
    struct s_142a801c0_0 *v2;
    void *v3;

    sub_1422bc530(this);
    v1 = (struct s_142a801c0_0 *)this->f0x1e8_64;
    if (v1 != NULL) {
        sub_142a801c0(v1);
    }
    v2 = (struct s_142a801c0_0 *)this->f0x1f0_64;
    if (v2 != NULL) {
        sub_142a801c0(v2);
    }
    sub_1408038d0(((struct class_146351d60 *)(((char *)((void *)this)) + 504)));
    v3 = ((char *)((void *)this)) + 672;
    sub_142a82f80(((struct s_142a82f80_0 *)(v3)));
    sub_142a83470(((struct s_142a82f80_0 *)(v3)), ((struct s_142a83470_1 *)(((char *)((void *)this)) + 720)));
    this->f0x308_8 = 0;
    sub_142260e40(((struct s_140385840_0 *)(*(uint64_u *)&g_1478aef30)), this);
    ((struct class_146310470 *)((struct class_146310470 *)this))->vf51(); return;
}

void class_1461a1ac0::vf107(uint32_t a2, uint64_t a3, float a4)
{
    uint8_t local_10[16];

    sub_142a83540(((struct s_142a82f80_0 *)(((char *)((void *)this)) + 672)), ((uint64_t)(local_10)), a2, a3, a4);
    return;
}

void class_1461a1ac0::vf108()
{
    if (this->f0x2a4_32 == 0) {
        return;
    }
    sub_142a84020(((struct s_142a82f80_0 *)(((char *)((void *)this)) + 672))); return;
}

void *class_1461a1ac0::sub_1422bc520()
{
    return ((char *)((void *)this)) + 504;
}

void sub_1422bc530(struct class_1461a1ac0 *a1)
{
    struct s_141b18100_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141b18100_0 *)sub_1419e99a0(((struct s_14050c330_0 *)(a1)));
    if (v1 == NULL) {
        a1->f0x30b_8 = 0;
        return;
    }
    if (a1->f0x30a_8 == 1) {
        *(uint64_u *)(*(uint64_u *)&g_14999aba0 + 5120) = 0;
    }
    v2 = a1->f0x1e8_64;
    if (v2 != 0) {
        sub_142a2e3d0(v1, 0, ((void *)(v2)));
    }
    v3 = a1->f0x1f0_64;
    if (v3 != 0) {
        sub_142a2e3d0(v1, 1, ((void *)(v3)));
    }
    a1->f0x30b_8 = 0;
    return;
}

void sub_1422bc5a0(struct s_1422bc5a0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    void *v2;

    if (a2 != 0) {
        return;
    }
    v1 = a1->f0x308_8;
    if (v1 == 0) {
        a1->f0x308_8 = 0;
        return;
    }
    if (v1 != 1) {
        sub_1422bc600(((struct s_1422bc600_0 *)(a1)));
    } else {
        if (a1->f0x26c_32 != 1) {
            a1->f0x308_8 = 0;
            return;
        }
        v2 = ((char *)((void *)a1)) + 782;
        sub_140b84c10(v2, 1, 0);
    }
    a1->f0x308_8 = 0;
    return;
}

void sub_1422bc600(struct s_1422bc600_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v3;
    struct s_1422bc600_32 *v5;

    v1 = a1->f0x27c_32;
    if (v1 == 0) {
        a1->f0x27c_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x280_64;
    v3 = v2;
    v4 = v1;
    do {
        v5 = ((struct s_1422bc600_32 *)(*(ptr_u *)v2));
        if (v5 == NULL) goto continue_b7;
        if (a1->f0x30c_8 == 1 && v5->f0x1f9_8 == 1) {
            sub_140b844a0(((struct s_14050c330_0 *)(v5)), 0);
        }
        sub_1422bc680(((struct s_14050c330_0 *)(a1)));
        v4 = a1->f0x27c_32;
        v3 = (void *)a1->f0x280_64;
    continue_b7:
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 != (uint64_t)v3 + ((uint64_t)v4 << 3));
    a1->f0x27c_32 = 0;
    return;
}

void sub_1422bc680(struct s_1422bc680_0 *a1)
{
    uint32_t v1, v3, v5, v7;
    void *v2, *v6;
    uint64_t v4, v8;
    uint8_t local_30[17];

    v1 = a1->f0x26c_32;
    if (v1 == 0) {
        return;
    }
    a1->f0x26c_32 = v1 - 1;
    if (v1 != 1) {
        v2 = (void *)(((uint64_t)(v1 - 2) << 2) + a1->f0x270_64);
        sub_14583f440(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 648)), ((struct s_1400155c0_1 *)(local_30)), v2);
        v3 = *(uint32_u *)&local_30[12];
        if (*(uint8_t *)&local_30[16] == 0) {
            v4 = v3 >> 4;
            v5 = v3 & 0xf;
            v6 = *(ptr_u *)local_30;
        } else {
            v6 = *(ptr_u *)local_30;
            v7 = v3 & 0xf;
            v4 = v3 >> 4;
            *(uint32_u *)(((char *)(v6)) + v4 * 272 + (v7 << 4) + 16) = *(uint32_u *)v2;
            v5 = v7;
        }
        v8 = *(uint64_u *)(((char *)(v6)) + v4 * 272 + (v5 << 4) + 24);
    } else {
        v8 = 0;
    }
    a1->f0x298_64 = v8;
    return;
}

void sub_1422bc740(struct class_1461a1ac0 *a1)
{
    uint8_t local_10[16];

    *(ptr_u *)&local_10[8] = ((char *)((void *)a1)) + 504;
    *(ptr_u *)local_10 = (void *)&g_1461cbd80;
    sub_14583eed0(a1->f0x80_32, local_10);
    return;
}

void sub_1422bc770(struct s_1422bc770_0 *a1, struct s_1422bc770_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v6, v8;
    uint64_t v3, v7;
    void *v4;
    uint8_t local_70[9];
    uint8_t local_60[32];
    uint64_t local_40;
    uint8_t local_38[8];

    if (a2 == NULL) {
        return;
    }
    *(ptr_u *)local_70 = (void *)&g_146316f10;
    *(uint8_t *)&local_70[8] = 1;
    ((struct class_14630dc00 *)((struct class_14630dc00 *)local_38))->ctor();
    *(ptr_u *)local_60 = &local_40;
    *(ptr_u *)&local_60[8] = (void *)sub_141fab800;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    local_40 = (uint64_t)local_38;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_14059c060(a2, ((uint64_t)(local_60)));
    if ((uint8_t)a3 != 0) {
        sub_14583eed0(a1->f0x80_32, local_70);
        sub_1422bc680(a1);
    } else {
        v1 = a2->f0x1e0_32;
        if (v1 == 0 || a4 == 0) {
            sub_14583eed0(a1->f0x80_32, local_70);
            if (((a4 ^ 1) | (v1 != 0)) == 0) {
                if (a2->f0x1f9_8 != 1) {
                    sub_1422bc680(a1);
                } else {
                    sub_140b844a0(((struct s_14050c330_0 *)(a2)), 0);
                    sub_1422bc680(a1);
                }
            }
        } else {
            sub_1422bc9a0(a1, v1, a2);
            v2 = a1->f0x27c_32;
            if (v2 != a1->f0x278_32) {
                v3 = v2;
                v4 = (void *)a1->f0x280_64;
            } else {
                v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
                sub_144fc9930(local_60, 0);
                v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
                sub_144fd9d80(*(uint64_u *)local_60);
                v6 = a1->f0x27c_32;
                if (v6 != 0) {
                    memcpy(v4, ((void *)(a1->f0x280_64)), (uint64_t)v6 << 3);
                }
                v7 = a1->f0x280_64;
                sub_144fc9930(local_60, 0);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                sub_144fd9d80(*(uint64_u *)local_60);
                a1->f0x280_64 = (uint64_t)v4;
                a1->f0x278_32 = v5;
                v3 = a1->f0x27c_32;
            }
            a1->f0x27c_32 = v3 + 1;
            *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
            a1->f0x308_8 = 2;
            if (a1->f0x30d_8 == 1) {
                sub_14583eed0(a1->f0x80_32, local_70);
            }
        }
    }
    v8 = a1->f0x26c_32;
    if (v8 == 0 || v8 == a1->f0x27c_32) {
        sub_140b84c10(((char *)((void *)a1)) + 782, 0, 0);
    }
    sub_140591110(((struct s_14050c330_0 *)(a2)), ((uint64_t)(local_70)));
    return;
}

void sub_1422bc9a0(struct s_1422bc9a0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t local_28[16];

    if (a1->f0x308_8 == 3) {
        VCALL(a1, 108)(a1);
    }
    sub_142a83540(((struct s_142a82f80_0 *)(((char *)((void *)a1)) + 672)), ((uint64_t)(local_28)), a2, ((uint64_t)(a3)), 0);
    return;
}

struct class_1461a2600 *class_1461a2600::ctor()
{
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)this))->ctor();
    this->vt = ((struct class_1461a2600_vtbl *)((void *)&g_1461a2600));
    this->f0x8_64 = (uint64_t)&g_1461a2978;
    this->f0x10_64 = (uint64_t)&g_1461a2988;
    this->f0x18_64 = (uint64_t)&g_1461a2998;
    this->f0x20_64 = (uint64_t)&g_1461a29a8;
    this->f0x28_64 = (uint64_t)&g_1461a29b8;
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 792)));
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 808)));
    this->f0x338_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 828) = 0;
    this->f0x34c_64 = 0xffffffffffffffff;
    this->f0x354_32 = 0;
    this->f0x358_8 = 0;
    return this;
}

void sub_1422bcaa0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422bcae0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422bcb20(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422bcb60(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1422bcba0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 8;
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461a2600 *class_1461a2600::deleting_dtor(uint32_t a2)
{
    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1461a2600__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422bd6a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a1ac0__vf3(((uint64_t)((struct class_1461a1ac0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a2600__vf4(uint64_t a1, void *a2)
{
    sub_1422bd6a0(a2);
    return a2;
}

void *class_1461a2600::vf5(void *a2)
{
    class_1461a1ac0__vf4(((uint64_t)((struct class_1461a1ac0 *)__noarg)), a2);
    return a2;
}

int32_t class_1461a2600__vf6(void)
{
    return 864;
}

void class_1461a2600::vf16(struct s_141b14a60_1 *a2)
{
    uint32_t v1, v2;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_141b15210(&local_30);
    v1 = local_2c;
    v2 = local_30;
    sub_141619090(&local_34);
    if (v1 != local_34) {
        sub_1416190a0(&local_38);
        if (v1 != local_38) {
            sub_141b14fa0(&local_3c);
            if (v1 == local_3c) {
                this->sub_1422bd4f0();
                sub_14583eed0(this->f0x80_32, a2);
                return;
            }
            sub_141b14f90(&local_40);
            if (v1 == local_40) {
                this->sub_1422bd540();
                sub_14583eed0(this->f0x80_32, a2);
                return;
            }
            if (v1 == v2) {
                sub_14583eed0(this->f0x80_32, a2);
            }
            ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)this))->vf16(a2);
            return;
        }
    }
    sub_1406e9ba0();
    sub_14583eed0(this->f0x80_32, a2);
    return;
}

__regs_t class_1461a2600::vf25()
{
    uint64_t rax;
    uint128_t xmm0;

    if (this->f0x358_8 != 1) {
        return __regs(  rax,   xmm0);
    }
    if (this->f0x355_8 != 1) {
        if (this->f0x356_8 == 1) {
            rax = ((int32_t (*)(FD_ANYARGS))sub_140597ea0)(this->f0x318_32, this->f0x320_64,   &xmm0);
            if ((uint8_t)rax == 0) {
                rax = ((int32_t (*)(FD_ANYARGS))sub_140597ea0)(this->f0x328_32, this->f0x330_64,   &xmm0);
                if ((uint8_t)rax == 0) {
                    return __tailcall(sub_1422bd030(((struct s_1422bd030_0 *)(this))));
                }
            }
        }
    } else {
        rax = ((int32_t (*)(FD_ANYARGS))sub_140597ea0)(this->f0x318_32, this->f0x320_64,   &xmm0);
        if ((uint8_t)rax == 0) {
            rax = ((int32_t (*)(FD_ANYARGS))sub_140597ea0)(this->f0x328_32, this->f0x330_64,   &xmm0);
            if ((uint8_t)rax == 0) {
                sub_1422bcec0(((struct s_14050c330_0 *)(this)));
                return __tailcall(sub_1422bcf00(((struct s_14050c330_0 *)(this)), 1, this->f0x357_8));
            }
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t class_1461a2600::vf26()
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];
    uint8_t local_28[32];

    ((struct class_1461a1ac0 *)((struct class_1461a1ac0 *)this))->vf26();
    local_44 = 0xffffffff;
    v1 = this->f0x16c_32;
    *(ptr_u *)local_40 = &local_44;
    *(ptr_u *)&local_40[8] = this;
    *(ptr_u *)&local_40[16] = &local_48;
    local_48 = v1;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_1422bce90;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    return sub_145359c80(this, ((uint64_t)(local_28)));
}

void sub_1422bce90(void *a1, struct s_1422bce90_1 *a2)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    sub_140b844a0(a2, 0);
    VCALL(a2, 12)(a2); return;
}

void sub_1422bcec0(struct s_1422bcec0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x34c_32;
    if (v1 != -1) {
        sub_1422bd040(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v1, 0);
    }
    a1->f0x355_8 = 0;
    return;
}

void sub_1422bcf00(struct s_1422bcf00_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v7;
    uint8_t v3, v5;
    struct s_1422bcf00_32 *v6;
    struct s_14224cd60_0 *v8;
    uint64_t local_30;

    v1 = a1->f0x350_32;
    a1->f0x34c_32 = v1;
    a1->f0x350_32 = 0xffffffff;
    if (v1 == -1) {
        return;
    }
    a1->f0x356_8 = 1;
    sub_1422bd040(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v1, 1);
    sub_1422bd070(a1->f0x16c_32, ((void *)(a1->f0x170_64)), a1->f0x34c_32);
    if (a3 != 0) {
        sub_1422bd0a0(a1);
    }
    v2 = a1->f0x33c_32;
    v3 = (v2 != 0) & a2;
    if (v3 == 1) {
        sub_1422bd0d0(a1, a1->f0x34c_32, v2);
    }
    v4 = a1->f0x344_32;
    if (((a3 ^ 1) | (v4 == 0)) != 0) {
        v5 = v3;
    } else {
        sub_1422bd180(a1, v4);
        a1->f0x357_8 = 1;
        v5 = 1;
    }
    v6 = (struct s_1422bcf00_32 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)(int32_t)a1->f0x34c_32);
    if (v6 != NULL) {
        sub_1422bd240(a1, v6->f0x134_32);
    }
    if (v5 == 0) {
        sub_1422bd030(((struct s_1422bd030_0 *)(a1)));
    }
    v7 = a1->f0x338_32;
    if (v7 != -1) {
        ((struct class_1461ca380 *)((struct class_1461ca380 *)&local_30))->ctor(v7);
        v8 = ((struct s_14224cd60_0 *)(*(ptr_u *)&g_147f00518));
        local_30 = (uint64_t)&g_1461a58c0;
        sub_14224cd60(v8, ((struct s_140004ce0_1 *)(&local_30)));
    }
    return;
}

void sub_1422bd030(struct s_1422bd030_0 *a1)
{
    a1->f0x356_16 = 0;
    return;
}

void sub_1422bd040(int32_t a1, void *a2, int32_t a3, uint8_t a4)
{
    struct s_140b844a0_0 *v1;

    if (a3 >= 0) {
        v1 = (struct s_140b844a0_0 *)sub_1405c63d0((uint32_t)a1, a2, (uint32_t)a3);
        if (v1 != NULL) {
            sub_140b844a0(v1, a4); return;
        }
    }
    return;
}

void sub_1422bd070(int32_t a1, void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    if (a3 >= 0) {
        v1 = (uint32_t)a3;
        v2 = (void *)sub_1405c63d0((uint32_t)a1, a2, v1);
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            VTCALL(v3, 13)(v2, v3, v1); return;
        }
    }
    return;
}

void sub_1422bd0a0(struct s_1422bd0a0_0 *a1)
{
    uint32_t v1;
    void *v2;

    if (a1->f0x354_8 == 1) {
        v1 = a1->f0x16c_32;
        if (v1 != 0) {
            v2 = *(ptr_u *)(a1->f0x170_64 + ((uint64_t)(v1 - 1) << 3));
            if (v2 != NULL) {
                VCALL(v2, 13)(v2); return;
            }
        }
    }
    return;
}

void sub_1422bd0d0(struct s_1422bd0d0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14050c330_0 *v1;
    struct s_1422bd0d0_32 *v2;
    uint8_t local_38[16];

    if (a1->f0x16c_32 <= a2) {
        return;
    }
    v1 = ((struct s_14050c330_0 *)(*(ptr_u *)(a1->f0x170_64 + ((uint64_t)a2 << 3))));
    if (v1 != NULL) {
        a1->f0x148_32 = a1->f0x148_32 | 8;
        if ((uint8_t)sub_140597ea0(a1->f0x318_32, ((struct s_140597ea0_1 *)(a1->f0x320_64))) != 0) {
            sub_141601e30(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 792)));
        }
        sub_14148ff70(a1, ((struct s_1400262f0_0 *)(local_38)), a3, v1);
        sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 792)), ((struct s_140057970_32 *)(local_38)));
        v2 = (struct s_1422bd0d0_32 *)sub_14076bf70(a1);
        sub_14076bfc0(v2->f0x12e4_32, ((void *)(v2->f0x12f8_64)), a1->f0x130_32, 3);
    }
    return;
}

void sub_1422bd180(struct s_1422bd180_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_14050c330_0 *v2;
    struct s_1422bd180_32 *v4;
    uint8_t local_38[16];

    if (a1->f0x354_8 != 1) {
        return;
    }
    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14050c330_0 *)(*(ptr_u *)(a1->f0x170_64 + ((uint64_t)(v1 - 1) << 3))));
    if (v2 != NULL) {
        a1->f0x148_32 = a1->f0x148_32 | 8;
        v3 = a1->f0x328_32;
        if ((uint8_t)sub_140597ea0(v3, ((struct s_140597ea0_1 *)(a1->f0x330_64))) != 0) {
            sub_141601e30(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 808)));
        }
        sub_14148ff70(a1, ((struct s_1400262f0_0 *)(local_38)), a2, v2);
        sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 808)), ((struct s_140057970_32 *)(local_38)));
        v4 = (struct s_1422bd180_32 *)sub_14076bf70(a1);
        sub_14076bfc0(v4->f0x12e4_32, ((void *)(v4->f0x12f8_64)), a1->f0x130_32, 3);
    }
    return;
}

void sub_1422bd240(struct s_1422bd240_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v19;
    void *v5, *v9, *v18;
    uint128_t v6, v10;
    struct s_1422bd3d0_1 *v16;
    uint64_t v17;

    v1 = a1->f0x288_32;
    if (v1 == 0) {
        return;
    }
    v2 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x290_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != (uint32_t)a2) goto continue_1422bd2d8;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = a1->f0x26c_32;
                v16 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 == a1->f0x268_32) {
                    sub_1457647d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 616)), (v15 > 1 ? v15 >> 1 : 1) + v15);
                    v17 = a1->f0x26c_32;
                    a2 = (uint32_t)a2;
                } else {
                    v17 = v15;
                }
                v18 = (void *)a1->f0x270_64;
                a1->f0x26c_32 = v17 + 1;
                *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = a2;
                sub_1422bd3d0(a1, v16, 0);
                if (a1->f0x26c_32 != 1 || a1->f0x308_8 != 0) {
                    return;
                }
                sub_140b84c10(((char *)((void *)a1)) + 782, 1, 0); return;
            continue_1422bd2d8:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_1422bd3d0(struct s_1422bd3d0_0 *a1, struct s_1422bd3d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_1422bd3d0_1 *v2, *v4;
    uint8_t local_60[12];
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    a1->f0x298_64 = (uint64_t)a2;
    a1->f0x304_32 = *(uint32_u *)&g_14a943788;
    v1 = a2->f0x134_32;
    *(ptr_u *)local_60 = (void *)&g_146316ec0;
    *(uint32_u *)&local_60[8] = v1;
    sub_140591110(a2, ((uint64_t)(local_60)));
    ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_48))->ctor(0);
    *(ptr_u *)local_38 = &local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_141fab800;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    local_50 = (uint64_t)local_48;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_14059c060(((void *)(a1->f0x298_64)), ((uint64_t)(local_38)));
    v2 = (struct s_1422bd3d0_1 *)a1->f0x298_64;
    v3 = v2->f0x1dc_32;
    if (v3 == 0 || a3 != 0) {
        sub_14583eed0(a1->f0x80_32, local_60);
        if (v3 == 0) goto L_b4;
    } else {
        sub_1422bc9a0(a1, v3, v2);
        a1->f0x308_8 = 1;
        if (a1->f0x30d_8 == 1) {
            sub_14583eed0(a1->f0x80_32, local_60);
        }
    }
    if (a1->f0x30c_8 != 1) {
        return;
    }
L_b4:
    v4 = (struct s_1422bd3d0_1 *)a1->f0x298_64;
    if (v4->f0x1f9_8 != 1) {
        return;
    }
    sub_140b844a0(v4, 1);
    return;
}

void class_1461a2600::sub_1422bd4f0()
{
    this->f0x350_32 = 0xffffffff;
    sub_1422bd560(((struct s_14050c330_0 *)(this)), 0, 0);
    this->f0x358_8 = 0;
    sub_141601e30(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 792)));
    sub_141601e30(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 808))); return;
}

void class_1461a2600::sub_1422bd540()
{
    this->f0x358_8 = 1;
    sub_1422bcf00(((struct s_14050c330_0 *)(this)), 1, this->f0x354_8); return;
}

void sub_1422bd560(struct s_1422bd560_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    if (a1->f0x34c_32 == -1) {
        return;
    }
    a1->f0x355_8 = 1;
    sub_1422bc770(a1, ((struct s_1422bc770_1 *)(a1->f0x298_64)), 0, 1);
    sub_1422bd640(a1->f0x16c_32, ((void *)(a1->f0x170_64)), a1->f0x34c_32);
    v1 = a1->f0x340_32;
    if (((a2 ^ 1) | (v1 == 0)) != 0) {
        v2 = a1->f0x348_32;
        if (((a3 ^ 1) | (v2 == 0)) != 0) {
            sub_1422bcec0(a1);
            sub_1422bcf00(a1, a2, a3); return;
        }
        v3 = v2;
    } else {
        sub_1422bd0d0(a1, a1->f0x34c_32, v1);
        v4 = a1->f0x348_32;
        if (((v4 != 0) & a3) == 0) {
            return;
        }
        v3 = v4;
    }
    sub_1422bd180(a1, v3);
    sub_1422bd670(a1);
    a1->f0x357_8 = 1;
    return;
}

void sub_1422bd640(int32_t a1, void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    if (a3 >= 0) {
        v1 = (uint32_t)a3;
        v2 = (void *)sub_1405c63d0((uint32_t)a1, a2, v1);
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            VTCALL(v3, 12)(v2, v3, v1); return;
        }
    }
    return;
}

void sub_1422bd670(struct s_1422bd670_0 *a1)
{
    uint32_t v1;
    void *v2;

    if (a1->f0x354_8 == 1) {
        v1 = a1->f0x16c_32;
        if (v1 != 0) {
            v2 = *(ptr_u *)(a1->f0x170_64 + ((uint64_t)(v1 - 1) << 3));
            if (v2 != NULL) {
                VCALL(v2, 12)(v2); return;
            }
        }
    }
    return;
}

void sub_1422bd6a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146855278;
    return;
}
