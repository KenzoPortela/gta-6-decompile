#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c48cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140064010.h"
#include "unsorted/14006d070.h"
#include "unsorted/140092e40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/14020c490.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140647160.h"
#include "unsorted/1407926a0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140983660.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a9e210.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/141abcea0.h"
#include "unsorted/141bf4540.h"
#include "unsorted/141ca4bd0.h"
#include "unsorted/141caad40.h"
#include "unsorted/141e27080.h"
#include "unsorted/141fae8a0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1423562d0.h"
#include "unsorted/1425974b0.h"
#include "unsorted/143049bd0.h"
#include "unsorted/14304bef0.h"
#include "unsorted/1449c19a0.h"
#include "unsorted/144a9a220.h"
#include "unsorted/144b3dbe0.h"
#include "unsorted/144c48a60.h"
#include "unsorted/144c48bd0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144eae470.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145227760.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1453587f0.h"
#include "unsorted/1453597d0.h"
#include "unsorted/1453e5f00.h"
#include "unsorted/14544ed30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458621d0.h"
#include "unsorted/145862350.h"
#include "unsorted/145b6aff0.h"

void class_146714230::vf40(struct s_14024b9a0_32 *a2, uint32_t a3)
{
    if (a3 == 1) {
        this->f0xb1_8 = 0;
        this->sub_144c48fb0(a2); return;
    }
    if (a3 != 0) {
        return;
    }
    this->sub_144c49920(); return;
}

void class_146714230::vf41(struct class_1463cd830 *a2, uint32_t a3)
{
    uint8_t v1, v6;
    struct s_144c48cd0_33 *v2;
    struct s_144c48cd0_32 *v3, *v5;
    struct s_144c48cd0_34 *v4;
    uint32_t v7;
    struct s_144c48cd0_36 *v8;
    uint64_t local_28;

    if (a3 != 1) {
        return;
    }
    v1 = this->f0xb0_8;
    if (v1 == 0) {
        v2 = (struct s_144c48cd0_33 *)this->f0xa8_64;
    } else {
        v3 = (struct s_144c48cd0_32 *)this->f0xa0_64;
        v2 = (struct s_144c48cd0_33 *)this->f0xa8_64;
        if ((uint8_t)sub_144c48f80(v3, v2) == 0) {
            this->f0xb1_8 = 1;
        }
    }
    if (v2 != NULL && v2->f0x68_32 != 0) {
        v4 = (struct s_144c48cd0_34 *)v2->f0x20_64;
        if (v4 != NULL) {
            if ((v4->f0xd0_32 & 0x7ff) == 252) {
                if (this->f0xb1_8 == 0) {
                    this->sub_144c48fb0(((struct s_14024b9a0_32 *)(a2))); return;
                }
                return;
            }
        }
    }
    v5 = (struct s_144c48cd0_32 *)this->f0xa0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (v5->f0xc0_8 & 2) == 0;
    }
    if (((v1 ^ 1) | v6) == 0) {
        v7 = *(uint32_u *)(this->f0x8_64 + 96);
        if (v7 != 0) {
            sub_140240750(a2, &local_28, v7, 1, 0);
            v8 = (struct s_144c48cd0_36 *)local_28;
            if (v8 != NULL) {
                if ((uint32_t)VCALL(v8, 6)(v8)   == 5) {
                    sub_145228090(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                }
            }
        }
        this->f0xb0_8 = 0;
    }
    if (this->f0xb1_8 == 0) {
        this->sub_144c48fb0(((struct s_14024b9a0_32 *)(a2))); return;
    }
    return;
}

void class_146714230::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        this->sub_144c48e70(); return;
    }
    return;
}

void class_146714230::vf44()
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(16, 8);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = sub_14544ed30((uint32_t)v2, 1);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    v5 = sub_14544ed30((uint32_t)v4, 2);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    sub_140c92be0(((struct class_146707380 *)(this)), 1); return;
}

__regs_t class_146714230::sub_144c48e70()
{
    struct s_144c48e70_32 *v1, *v2;
    struct class_1463bd850 *v3, *v4;
    uint128_t v5;
    struct s_144c48e70_33 *v6;
    struct s_145862320_0 *v7;
    uint64_t local_18;

    v1 = (struct s_144c48e70_32 *)this->f0xa0_64;
    if (v1 != NULL) {
        v1->f0x481_8 = 1;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_144c48e70_32 *)this->f0xa0_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 160);
        }
        this->f0xa0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        this->f0xb0_8 = 0;
    }
    v3 = (struct class_1463bd850 *)this->f0xa8_64;
    if (v3 != NULL) {
        sub_141098200(v3);
        if (this->f0xa8_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = (struct class_1463bd850 *)this->f0xa8_64;
            if (v4 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v4)), ((char *)((void *)this)) + 168);
            }
            this->f0xa8_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        this->f0xb0_8 = 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145227d00)(((char *)((void *)this)) + 80, &local_18,   &v5);
    v6 = (struct s_144c48e70_33 *)local_18;
    if (v6 == NULL) {
        return __regs(  (uint64_t)v6,   v5);
    }
    v6 = (struct s_144c48e70_33 *)sub_144eae890(v6->f0x110_32);
    if (v6 != NULL) {
        v6 = (struct s_144c48e70_33 *)sub_144da6540(*(uint32_u *)(((char *)((void *)v6)) + 156));
        if (v6 != NULL) {
            v7 = ((struct s_14006d0b0_0 *)(*(ptr_u *)(((char *)((void *)v6)) + 4224)));
            if (v7 != NULL) {
                return __tailcall(sub_145862320(v7, 2048));
            }
        }
    }
    return __regs(  (uint64_t)v6,   v5);
}

int8_t sub_144c48f80(struct s_144c48f80_0 *a1, struct class_1463bd850 *a2)
{
    uint64_t rax;

    if (a2 != NULL) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((a2->f0xc0_8 & 2) == 0) {
            return rax;
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)((a1->f0xc0_8 & 2) == 0);
    return rax;
}

void class_146714230::sub_144c48fb0(struct s_14024b9a0_32 *a2)
{
    if (a2->f0x43c_32 - 6 <= 3) {
        if ((a2->f0x495_8 & 2) == 0) {
            if ((uint8_t)sub_144c48f80(((struct s_144c48cd0_32 *)(this->f0xa0_64)), ((struct class_1463bd850 *)(this->f0xa8_64))) != 0) {
                return;
            }
            this->sub_144c49020(); return;
        }
    }
    if ((uint8_t)sub_144c48f80(((struct s_144c48cd0_32 *)(this->f0xa0_64)), ((struct class_1463bd850 *)(this->f0xa8_64))) == 0) {
        return;
    }
    this->sub_144c48e70(); return;
}

void class_146714230::sub_144c49020()
{
    void *v1, *v2, *v16, *v17, *v31, *v32, *v39, *v40, *v49, *v58, *v59, *v60, *v66, *v69, *v79, *v80;
    struct s_144c49020_32 *v3;
    struct s_144c49020_33 *v4;
    struct s_144c49020_34 *v5;
    struct s_144c49020_35 *v6, *v81;
    float v7, v72;
    uint64_t v8, v9, v11, v12, v13, v15, v26, v27, v28, v30, v34, v35, v36, v38, v44, v45, v46, v48, v54,
        v55, v57, v62, v74, v75, v76, v78;
    struct s_144c49020_36 *v10;
    bool v14, v29, v37, v47, v56, v77;
    v256_t v18;
    struct s_1450caf90_0 *v19;
    uint128_t v20, v21, v22, v24;
    struct s_1450caf90_0 *v23;
    struct s_144c49020_37 *v25;
    struct s_144c49020_43 *v33;
    struct s_144c49020_44 *v41;
    struct s_145862350_0 *v42;
    struct s_144c49020_38 *v43;
    struct class_1463bd850 *v50, *v51, *v52;
    struct s_144c49020_39 *v53;
    struct s_144c49020_40 *v61;
    uint32_t v63, v82, v83;
    uint16_t v64, v65;
    struct s_1450cb0e0_0 *v67;
    struct s_1450cb0e0_0 *v68;
    struct s_144c49020_41 *v70;
    struct s_1408a52a0_0 *v71;
    struct s_144c49020_42 *v73;
    uint8_t local_268[40];
    uint8_t local_240[265];
    uint8_t local_128[16];
    uint8_t local_118[40];
    uint8_t local_f0[78];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[21];

    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_268);
    v2 = *(ptr_u *)local_268;
    if ((uint32_t)VCALL(v2, 6)(v2)   == 2) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_268);
        v3 = ((struct s_14003d350_40 *)(*(ptr_u *)local_268));
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_144c49020_33 *)sub_144eae890(v3->f0x110_32);
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_144c49020_34 *)sub_144da10f0(v4->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        sub_144a9a410(((struct s_144a9a410_0 *)(local_268)));
        *(uint64_u *)local_268 = this->f0x98_64;
        v6 = (struct s_144c49020_35 *)this->f0x8_64;
        *(uint64_u *)&local_268[12] = v6->f0x40_64;
        *(uint32_u *)&local_268[24] = v6->f0x48_32;
        *(uint32_u *)&local_268[28] = v6->f0x4c_32;
        v7 = v6->f0x50_f32;
        if (v7 >= 0.0f) {
            *(uint8_t *)&local_240[77] = 1;
            *(float_u *)local_128 = v7;
            *(uint64_u *)&local_128[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_128)), v7);
            v8 = *(uint64_u *)&local_128[8];
            *(uint32_u *)&local_240[32] = *(uint32_u *)local_128;
            *(uint32_u *)&local_240[36] = 0x3f000000;
            *(uint64_u *)&local_240[40] = v8;
        }
        *(uint8_t *)&local_240[69] = v6->f0x54_8;
        v9 = sub_144c49900(v6->f0x3c_32);
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_268[20] = v9;
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = v10->f0x20_64;
            v14 = v11 == v13;
            v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
            if (v11 != v13) {
                v11 = v14 ? v11 : v13;
            } else {
                v10->f0x10_32 = v10->f0x10_32 + 1;
                v15 = v10->f0x28_64 + v12;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
                v16 = (void *)v10->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v17);
                }
                v18 = *(v256_u *)local_268;
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_240));
                *(uint64_u *)&local_118[32] = *(uint64_u *)&local_268[32];
                *(v256_u *)local_118 = v18;
                *(ptr_u *)local_f0 = v19;
                if (v19 != NULL) {
                    sub_1450caf90(v19, local_f0);
                }
                v20 = *(uint128_t *)&local_240[8];
                v21 = *(uint128_u *)&local_240[32];
                v22 = *(uint128_u *)&local_240[48];
                v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_240[80]));
                *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_240[24];
                *(uint128_t *)&local_f0[8] = v20;
                *(uint128_u *)&local_f0[32] = v21;
                v24 = *(uint128_u *)&local_240[62];
                *(uint128_u *)&local_f0[48] = v22;
                *(uint128_u *)&local_f0[62] = v24;
                local_a0 = (uint64_t)v23;
                if (v23 != NULL) {
                    sub_1450caf90(v23, &local_a0);
                }
                ((struct class_1466d8e00 *)((struct class_1466d8e00 *)v17))->ctor(((struct s_144b40130_1 *)(local_118)));
                this->f0xb0_8 = 1;
                v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
                v26 = v25->f0x20_64;
                for (;;) {
                    if ((uint32_t)v26 != 0xfffffe) goto continue_144c492c2;
                    __trap("bp");
                continue_144c492c2:
                    v27 = (uint64_t)(uint32_t)v26 << 2;
                    v28 = v25->f0x20_64;
                    v29 = v26 == v28;
                    v25->f0x20_64 = v29 ? (*(uint32_u *)(v25->f0x28_64 + v27) & 0xffffff) | (v26 & 0xffffffff00000000) : v28;
                    if (v26 == v28) {
                        v25->f0x10_32 = v25->f0x10_32 + 1;
                        v30 = v25->f0x28_64 + v27;
                        *(uint32_u *)v30 = *(uint32_u *)v30 | v25->f0x30_32;
                        v31 = (void *)v25->f0x0_64;
                        if (v31 == NULL) {
                            __trap("bp");
                        }
                        v32 = ((char *)(v31)) + v25->f0x8_32 * (uint32_t)v26;
                        if (v25->f0x18_64 != 0) {
                            sub_14004c030(v25, v32);
                        }
                        sub_141abcea0(((struct s_141abcea0_0 *)(v32)));
                        sub_145b6aff0(((struct s_145b6b010_0 *)(v32)), v17, 1);
                        if (*(uint8_t *)(this->f0x8_64 + 86) == 1) {
                            v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v34 = v33->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v34 == 0x1fffe) break;
                                v35 = (uint64_t)(uint32_t)v34 << 2;
                                v36 = v33->f0x20_64;
                                v37 = v34 == v36;
                                v33->f0x20_64 = v37 ? (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000) : v36;
                                if (v34 == v36) {
                                    v33->f0x10_32 = v33->f0x10_32 + 1;
                                    v38 = v33->f0x28_64 + v35;
                                    *(uint32_u *)v38 = *(uint32_u *)v38 | v33->f0x30_32;
                                    v39 = (void *)v33->f0x0_64;
                                    if (v39 == NULL) break;
                                    v40 = ((char *)(v39)) + v33->f0x8_32 * (uint32_t)v34;
                                    if (v33->f0x18_64 != 0) {
                                        sub_14004c030(v33, v40);
                                    }
                                    ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v40))->ctor(0xffffffff, 0, 1, 0);
                                    sub_145b6aff0(((struct s_145b6b010_0 *)(v32)), v40, 1);
                                    v41 = (struct s_144c49020_44 *)sub_144da6540(v4->f0x9c_32);
                                    if (v41 == NULL) goto L_b24;
                                    v42 = (struct s_145862350_0 *)v41->f0x1080_64;
                                    if (v42 == NULL) goto L_b24;
                                    sub_145862350(v42, 2048);
                                    goto L_b24;
                                }
                                v34 = v37 ? v34 : v36;
                            }
                            __trap("bp");
                        }
                    L_b24:
                        v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v44 = v43->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v44 == 0x1fffe) break;
                            v45 = (uint64_t)(uint32_t)v44 << 2;
                            v46 = v43->f0x20_64;
                            v47 = v44 == v46;
                            v43->f0x20_64 = v47 ? (*(uint32_u *)(v43->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000) : v46;
                            if (v44 == v46) {
                                v43->f0x10_32 = v43->f0x10_32 + 1;
                                v48 = v43->f0x28_64 + v45;
                                *(uint32_u *)v48 = *(uint32_u *)v48 | v43->f0x30_32;
                                v49 = (void *)v43->f0x0_64;
                                if (v49 == NULL) break;
                                v50 = ((struct class_1463bd850 *)(((char *)(v49)) + v43->f0x8_32 * (uint32_t)v44));
                                if (v43->f0x18_64 != 0) {
                                    sub_14004c030(v43, v50);
                                }
                                ((struct class_1463bd850 *)(v50))->ctor_2(v32);
                                v51 = (struct class_1463bd850 *)this->f0xa8_64;
                                if (v51 != v50) {
                                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    v52 = (struct class_1463bd850 *)this->f0xa8_64;
                                    if (v52 != NULL) {
                                        sub_1452dfd90(((struct s_1400016d0_33 *)(v52)), ((char *)((void *)this)) + 168);
                                    }
                                    this->f0xa8_64 = (uint64_t)v50;
                                    if (v50 != NULL) {
                                        v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                        v54 = v53->f0x20_64;
                                        for (;;) {
                                            if ((uint32_t)v54 == -2) {
                                                __trap("bp");
                                            }
                                            v55 = v53->f0x20_64;
                                            v56 = v54 == v55;
                                            v53->f0x20_64 = v56 ? *(uint32_u *)(v53->f0x0_64 + v53->f0x8_32 * (uint32_t)v54) | (v54 & 0xffffffff00000000) : v55;
                                            if (v54 != v55) {
                                                v54 = v56 ? v54 : v55;
                                            } else {
                                                break;
                                            }
                                        }
                                        v53->f0x10_32 = v53->f0x10_32 + 1;
                                        v57 = v53->f0x28_64 + ((uint32_t)v54 >> 3);
                                        *(uint8_t *)v57 = *(uint8_t *)v57 | (uint8_t)((uint32_t)1 << ((uint8_t)v54 & 7));
                                        v58 = (void *)v53->f0x0_64;
                                        if (v58 == NULL) {
                                            __trap("bp");
                                        }
                                        v59 = ((char *)(v58)) + v53->f0x8_32 * (uint32_t)v54;
                                        if (v53->f0x18_64 != 0) {
                                            sub_14004c030(v53, v59);
                                        }
                                        v60 = ((char *)((void *)v50)) + 8;
                                        sub_1450cb0c0(((struct s_140123730_33 *)(v59)), ((char *)((void *)this)) + 168, *(uint16_u *)v60);
                                        v61 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                        v62 = v61->f0x0_64;
                                        v63 = v61->f0x8_32;
                                        v64 = ((uint64_t)v59 - v62) / v63;
                                        v65 = *(uint16_u *)v60;
                                        if (v65 != 0xffff) {
                                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v61->f0x28_64 + ((uint32_t)v65 >> 3)) >> ((uint32_t)v65 & 7)) & 1 ? v62 + v63 * v65 : 0) + 8) = v64;
                                        }
                                        *(uint16_u *)v60 = v64;
                                    }
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    v51 = (struct class_1463bd850 *)this->f0xa8_64;
                                }
                                v66 = (void *)v5->f0x650_64;
                                VCALL(v66, 8)(v66, v51, 5, v5);
                                VCALL(&v5->f0x640_64, 5)(((char *)((void *)v5)) + 1600);
                                v67 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_240[80]));
                                if (v67 != NULL) {
                                    sub_1450cb0e0(v67, &local_240[80]);
                                }
                                *(uint64_u *)&local_240[80] = 0;
                                v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_240));
                                if (v68 == NULL) goto L_b49;
                                sub_1450cb0e0(v68, local_240);
                                goto L_b49;
                            }
                            v44 = v47 ? v44 : v46;
                        }
                        __trap("bp");
                    }
                    v26 = v29 ? v26 : v28;
                }
            }
        }
        __trap("bp");
    }
L_b49:
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_268);
    v69 = *(ptr_u *)local_268;
    if ((uint32_t)VCALL(v69, 6)(v69)   != 3) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_268);
    v70 = ((struct s_14003d350_40 *)(*(ptr_u *)local_268));
    if (v70 == NULL) {
        return;
    }
    v71 = (struct s_1408a52a0_0 *)sub_140383930(v70->f0x110_32);
    if (v71 == NULL) {
        return;
    }
    *(uint32_u *)local_240 = 0;
    *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_268 = (void *)&g_146714218;
    *(uint128_t *)&local_240[8] = 0;
    *(uint32_u *)&local_240[24] = 0x104083;
    *(uint128_u *)&local_240[32] = 0;
    *(uint32_u *)&local_240[48] = 0;
    *(uint64_u *)&local_240[52] = 0xbf800000;
    *(uint8_t *)&local_240[60] = 0;
    *(v256_u *)&local_240[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[89] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_240[128] = 0;
    *(uint8_t *)&local_240[144] = 0;
    *(uint128_t *)&local_240[152] = 0;
    *(uint32_u *)&local_240[168] = 0;
    *(uint64_u *)&local_240[172] = 0x42700000;
    *(uint8_t *)&local_240[180] = 0;
    *(uint128_t *)&local_240[184] = 0;
    *(uint32_u *)&local_240[204] = 0;
    *(v256_u *)&local_240[233] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[216] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_240[52] = 0x40800000;
    *(uint32_u *)&local_240[172] = 0x42700000;
    *(uint32_u *)&local_240[200] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_240[204] = 0;
    }
    *(uint128_t *)&local_240[232] = 0;
    *(uint128_t *)&local_240[88] = 0;
    v72 = *(float_u *)(this->f0x8_64 + 80);
    if (v72 >= 0.0f) {
        sub_1453e5f00(((struct s_14184df20_33 *)(local_268)), v72);
    }
    v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v74 = v73->f0x20_64;
    for (;;) {
        if ((uint32_t)v74 == 0x1fffe) break;
        v75 = (uint64_t)(uint32_t)v74 << 2;
        v76 = v73->f0x20_64;
        v77 = v74 == v76;
        v73->f0x20_64 = v77 ? (*(uint32_u *)(v73->f0x28_64 + v75) & 0x1ffff) | (v74 & 0xffffffff00000000) : v76;
        if (v74 == v76) {
            v73->f0x10_32 = v73->f0x10_32 + 1;
            v78 = v73->f0x28_64 + v75;
            *(uint32_u *)v78 = *(uint32_u *)v78 | v73->f0x30_32;
            v79 = (void *)v73->f0x0_64;
            if (v79 == NULL) break;
            v80 = ((char *)(v79)) + v73->f0x8_32 * (uint32_t)v74;
            if (v73->f0x18_64 != 0) {
                sub_14004c030(v73, v80);
            }
            *(uint64_u *)local_78 = 0xf0000000e;
            *(uint64_u *)&local_78[8] = 0x500000005;
            *(uint32_u *)&local_78[16] = 1;
            *(uint8_t *)&local_78[20] = 0;
            v81 = (struct s_144c49020_35 *)this->f0x8_64;
            v82 = v81->f0x44_32;
            v83 = (uint32_t)sub_144c49900(v81->f0x3c_32);
            ((struct class_1466b7fc0 *)((struct class_1466b7fc0 *)v80))->ctor_2(this->f0x98_64, ((struct s_140fdecc0_1 *)(local_268)), v81->f0x40_32, v83, v82, 0, 0, ((uint64_t)(local_78)));
            *(ptr_u *)local_128 = v80;
            sub_140792ee0(((char *)((void *)this)) + 160, ((struct s_1400016d0_33 *)(v80)));
            this->f0xb0_8 = 1;
            sub_141ca4bd0(v71, local_128);
            return;
        }
        v74 = v77 ? v74 : v76;
    }
    __trap("bp");
}

int32_t sub_144c49900(uint32_t a1)
{
    return (a1 & 0xfffff) | ((a1 << 6) & 0x4000000);
}

void class_146714230::sub_144c49920()
{
    struct s_144c49920_33 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v8, v11;
    struct s_144c49920_34 *v5;
    uint8_t v6;
    struct s_144c49920_35 *v7;
    v256_t v9;
    uint128_t v10;
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[128];
    uint8_t local_58[32];

    v1 = (struct s_144c49920_33 *)this->f0x8_64;
    if (v1->f0x55_8 != 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 80;
    v3 = *(uint64_u *)this->f0x98_64 + (uint64_t)v1->f0x40_32 * 80;
    v4 = *(uint32_u *)(v3 + 16);
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_e0);
    sub_144c49ab0(&local_f8, local_e0, ((struct s_1403805c0_0 *)(v2)));
    v5 = (struct s_144c49920_34 *)sub_145228e00(((struct s_1403805c0_0 *)(v2)));
    if (v5 != NULL) {
        v6 = v5->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_d8 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        v9 = *(v256_u *)(v3 + 12);
        *(v256_u *)&local_d8[16] = *(v256_u *)v3;
        *(v256_u *)&local_d8[28] = v9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_d8[60] = *(uint64_u *)(v3 + 44);
        *(uint128_u *)&local_d8[68] = *(uint128_u *)(v3 + 52);
        v10 = local_f8;
        v11 = *(uint32_u *)(v3 + 68);
        *(ptr_u *)local_58 = local_d8;
        *(uint32_u *)&local_d8[84] = v11;
        *(uint32_u *)&local_d8[96] = v4;
        *(uint128_t *)&local_d8[112] = v10;
        *(ptr_u *)&local_58[8] = (void *)sub_144c49c00;
        *(ptr_u *)&local_58[16] = (void *)sub_144c49d30;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_e8);
        sub_140242550(local_58);
    }
    return;
}

uint128_t sub_144c49ab0(void *a1, uint64_t a2, struct s_1403805c0_0 *a3)
{
    struct s_144c49ab0_32 *v1;
    void *v2, *v8;
    struct s_144c49ab0_35 *v3;
    struct s_1401ef860_0 *v4;
    struct s_144c49ab0_33 *v5;
    uint32_t v6;
    struct s_140a9e210_0 *v7;
    uint128_t v9;
    uint8_t local_68[32];
    uint8_t local_40[16];

    v1 = (struct s_144c49ab0_32 *)sub_14503fab0(a3);
    if (v1 != NULL) {
        sub_145227d10(a3, local_68);
        v2 = *(ptr_u *)local_68;
        if ((uint32_t)VCALL(v2, 6)(v2)   != 3) {
            v3 = (struct s_144c49ab0_35 *)v1->f0x20_64;
            return sub_144c49de0(a1, v3->f0x38_32, v3->f0x48_32);
        }
        v4 = (struct s_1401ef860_0 *)sub_1453597d0(((void *)(a2)), 0xffffffff);
        if (v4 != NULL) {
            sub_1403805c0(a3, local_68);
            v5 = (struct s_144c49ab0_33 *)sub_1401ef860(v4, local_68);
            if (v5 != NULL) {
                *(uint32_u *)local_40 = 0;
                *(uint64_u *)&local_40[8] = 0;
                sub_140092f40(((struct s_140092f40_0 *)(local_40)), 0xeb676ad, ((void *)(*(uint64_u *)(v5->f0x8_64 + 24))));
                v6 = *(uint32_u *)local_40;
                v7 = ((struct s_140005d90_0 *)(*(ptr_u *)&local_40[8]));
                if ((uint8_t)sub_14505bd10(v6, v7) != 0) {
                    v8 = (void *)sub_14503fab0(a3);
                    sub_14505bc80(v6, v7, local_68, ((struct class_146699e40 *)(VCALL(v8, 21)(v8))), 0);
                    v9 = v_shuffle32x4(0, *(uint128_u *)&local_68[16] ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                    *(uint128_t *)a1 = v9;
                    return v9;
                }
            }
        }
        v3 = (struct s_144c49ab0_35 *)v1->f0x20_64;
        return sub_144c49de0(a1, v3->f0x38_32, v3->f0x48_32);
    }
    v9 = 0;
    *(uint128_t *)a1 = v9;
    return v9;
}

void sub_144c49c00(struct s_144c49c00_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144c49c00_32 *v3;
    void *v6, *v7, *v10;
    uint8_t v8;
    uint128_t v9;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 == 3) {
        v9 = a1->f0x60_32;
        local_18 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)(((char *)((void *)a1)) + 16));
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v7))->vf76(&local_18, v9, 0, 1, 0, 1, 0, 0, 0, 1);
    } else if (v8 == 2) {
        local_18 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)(((char *)((void *)a1)) + 16));
        v10 = *(ptr_u *)v7;
        VTCALL(v10, 76)(v7, &local_18, v10, 0, 1, 0, 1, 0, 1, 1, 1);
    }
    return;
}

void sub_144c49d30(struct s_144c49d30_0 *a1, struct s_144c49d30_1 *a2)
{
    v256_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 28) = *(v256_u *)(((char *)((void *)a2)) + 28);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x3c_64 = 0;
    }
    a1->f0x3c_64 = a2->f0x3c_64;
    *(uint128_u *)(((char *)((void *)a1)) + 68) = *(uint128_u *)(((char *)((void *)a2)) + 68);
    a1->f0x54_32 = a2->f0x54_32;
    *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)(((char *)((void *)a2)) + 96);
    return;
}

uint128_t sub_144c49de0(void *a1, float a2, uint128_t a3)
{
    uint128_t v1, v2;

    v1 = insert128(a3, as_u32((as_f32((uint32_t)a3) - a2) * 0.5f), 0, 32);
    v2 = v_shuffle32x4(v1, v1, -1, -1, 4, -1);
    *(uint128_t *)a1 = v2;
    return v2;
}
