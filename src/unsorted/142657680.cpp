#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142657680.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140032130.h"
#include "unsorted/14003abe0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140063cc0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/1400c6bb0.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401e54c0.h"
#include "unsorted/140323580.h"
#include "unsorted/140450d10.h"
#include "unsorted/140462140.h"
#include "unsorted/140465670.h"
#include "unsorted/1404b2270.h"
#include "unsorted/1404b7280.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/140604f60.h"
#include "unsorted/1406131f0.h"
#include "unsorted/140651d90.h"
#include "unsorted/1406ca320.h"
#include "unsorted/1409ce280.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/141408280.h"
#include "unsorted/141728bd0.h"
#include "unsorted/141a741f0.h"
#include "unsorted/141ab2a90.h"
#include "unsorted/141b45050.h"
#include "unsorted/141e12a90.h"
#include "unsorted/141eb8880.h"
#include "unsorted/141f94230.h"
#include "unsorted/141fa8c10.h"
#include "unsorted/14264b8c0.h"
#include "unsorted/14264cb00.h"
#include "unsorted/142655480.h"
#include "unsorted/142b0d840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ff68e0.h"
#include "unsorted/145351a80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1457b7230.h"
#include "unsorted/1457ca540.h"
#include "unsorted/145b28110.h"
#include "unsorted/145c70a60.h"
#include "unsorted/145cbed70.h"
#include "unsorted/145cbef10.h"
#include "unsorted/145cbefc0.h"
#include "unsorted/145eb8150.h"

int8_t sub_142657680(struct s_142657680_0 *a1)
{
    uint64_t r15;
    void *v1, *v7, *v32, *v36;
    uint32_t v2, v5, v8, v9, v10, v11, v14, v17, v31, v34, v35, v38, v39, v40, v41, v42;
    struct s_142657680_33 *v3;
    struct s_142657680_34 *v4;
    uint64_t v6, v12, v13, v16, v18, v20, v21, v25, v30;
    uint8_t v15;
    uint128_t v19, v22, v23, v24, v33, v37;
    int32_t v26, v28;
    bool v27;
    struct s_142657680_37 *v29;
    uint128_t local_88;

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint16_u *)&g_1476d47c0 != 0) {
        v1 = (void *)sub_144e3bfa0(a1);
        v2 = 0;
        v3 = (struct s_142657680_33 *)&g_1476d47b0;
        do {
            v4 = (struct s_142657680_34 *)sub_144e8f430(v1, *(uint32_u *)&g_14999e74c);
            if (v4 == NULL) goto continue_b15;
            v5 = *(uint32_u *)&g_14999e788;
            v6 = v2;
            if (v5 == 0) {
                v7 = NULL;
            } else {
                v8 = *(uint32_u *)(v3->f0x8_64 + (v6 << 3));
                if (v8 == 0) {
                    v7 = NULL;
                } else {
                    v9 = v5 - 1;
                    v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                    v12 = *(uint64_u *)&g_14999e790;
                    v13 = ((v11 >> 16) ^ v11) & v9;
                    v7 = (void *)(v12 + v13 * 48);
                    v14 = *(uint32_u *)v7;
                    v15 = v14 != 0;
                    if (v14 != 0 && v14 != v8) {
                        do {
                            v13 = ((uint32_t)((v13 * 48 + (v12 + 48) - v12) >> 4) * 0xaaaaaaab) & v9;
                            v16 = v13 * 48;
                            v7 = (void *)(v12 + v16);
                            v17 = *(uint32_u *)v7;
                            v15 = v17 != 0;
                        } while (v17 != 0 && v17 != v8);
                    }
                    if (v15 == 0) {
                        v7 = NULL;
                    }
                }
            }
            v18 = v7 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v7 + 16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v19 = *(uint128_u *)v18;
                v20 = v4->f0x20_64;
                v21 = *(uint64_u *)(v18 + 16);
                v22 = *(uint128_t *)(((char *)((void *)v4)) + 16);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v19 = *(uint128_u *)v18;
                v22 = *(uint128_t *)(((char *)((void *)v4)) + 16);
                v21 = *(uint64_u *)(v18 + 16);
                v20 = v4->f0x20_64;
            }
            v23 = v19 & v22;
            v24 = *(uint64_u *)&g_14aad4070;
            r15 = v21 & v20;
            local_88 = v23;
            if ((((uint128_t)r15 ^ v24) | (v23 ^ *(uint128_u *)&g_14aad4060)) != 0) {
                v25 = v3->f0x8_64 + (v6 << 3) + 4;
                return *(uint8_t *)v25;
            }
        continue_b15:
            v26 = v2 + 1;
            v27 = v26 >= v3->f0x10_16;
            v28 = v27 ? 0 : v26;
            v3 = v27 ? NULL : v3;
            v2 = v28;
        } while (((v2 == 0) & (v3 == NULL)) == 0);
    }
    v29 = (struct s_142657680_37 *)a1->f0x20_64;
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v30 = v29->f0x60_64;
    }
    v31 = *(uint32_u *)&g_1476d47c8;
    if (v31 == 0) {
        return 0;
    }
    v32 = *(ptr_u *)&g_1476d47d0;
    v33 = (uint8_t)v30 & 0x7f;
    v34 = (uint32_t)v30 >> 7;
    for (;;) {
        v35 = v34 & (v31 - 1);
        v36 = ((char *)(v32)) + (uint64_t)v35 * 272;
        v37 = *(uint128_t *)v36;
        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v38 != 0) {
            v39 = (uint16_t)v38;
            do {
                v40 = ctz32(v39);
                if (*(uint64_u *)(((char *)(v36)) + 16 + (v40 << 4)) != v30) goto continue_14265790d;
                v41 = (v35 << 4) | v40;
                if (v41 == -1) {
                    return 0;
                }
                v25 = ((v40 & 0xf) << 4) + ((uint64_t)v32 + (uint64_t)(v41 >> 4) * 272) + 24;
                return *(uint8_t *)v25;
            continue_14265790d:
                v42 = (v39 - 1) & v39;
                v39 = v42;
            } while (v39 != 0);
        }
        if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
        v34 = v35 + 1;
    }
    return 0;
}

void *sub_142657980(struct s_142657980_0 *a1, void *a2)
{
    struct s_142657980_33 *v1;
    struct s_142657980_0 *v2, *v5;
    uint32_t v3;
    struct s_142657980_32 *v4;

    if (a2 == NULL) {
        for (;;) {
            v1 = (struct s_142657980_33 *)sub_144e2a320(a1->f0x9c_32);
            if (v1 == NULL) {
                return (void *)a1;
            }
            v2 = (struct s_142657980_0 *)v1->f0x20_64;
            if (v2 == NULL) {
                return (void *)a1;
            }
            a1 = v2;
        }
    }
    v3 = *(uint32_u *)a2 + 1;
    for (;;) {
        *(uint32_u *)a2 = v3;
        v4 = (struct s_142657980_32 *)sub_144e2a320(a1->f0x9c_32);
        if (v4 == NULL) {
            return (void *)a1;
        }
        v5 = (struct s_142657980_0 *)v4->f0x20_64;
        if (v5 != NULL) {
            v3 = v3 + 1;
            a1 = v5;
        } else {
            break;
        }
    }
    return (void *)a1;
}

void class_1462faea0::sub_1426579e0()
{
    struct class_1462faea0 *self = this;
    uint32_t v1, v2, v8, v17, v19, v21, v22, v23, v28, v31, v32, v36, v42, v50, v53, v59, v64, v67, v69,
        v71;
    bool v3, v68, v73, v77;
    uint16_t v4, v5, v6, v7, v35, v41, v45, v51, v52, v56, v63;
    void *v9, *v12, *v14, *v15, *v16, *v20, *v30, *v37, *v40, *v47, *v48, *v49, *v58, *v61, *v62;
    uint64_t v10, v11, v13, v18, v24, v26, v29, v33, v34, v39, v44, v46, v55, v57, v60, v65, v66;
    struct s_1426579e0_33 *v25;
    struct s_1426579e0_34 *v27;
    struct s_1457b7230_0 *v38;
    struct s_1426579e0_35 *v43;
    struct s_1426579e0_36 *v54;
    int64_t v70, v72, v74, v75, v76;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14a9ec910;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ec910 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_14a9ec904;
            v5 = *(uint16_u *)&g_1476d47ec;
            v6 = *(uint16_u *)&g_1476d47fc;
            v7 = *(uint16_u *)&g_1476d480c;
            if ((void *)self != &g_1476d47a8) {
                self->f0x34_32 = 0;
                v8 = *(uint32_u *)&g_1476d47dc;
                if (v8 != 0) {
                    v9 = *(ptr_u *)&g_1476d47e0;
                    if (self->f0x30_32 < v8) {
                        v10 = self->f0x38_64;
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                        self->f0x38_64 = 0;
                        self->f0x30_32 = 0;
                        v11 = sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
                        self->f0x38_64 = v11;
                        if (v11 == 0) {
                            __trap("bp");
                        }
                        self->f0x30_32 = v8;
                    }
                    v12 = (void *)self->f0x38_64;
                    v13 = 0;
                    do {
                        v14 = ((char *)(v12)) + v13;
                        if (v14 != NULL) {
                            v15 = ((char *)(v9)) + v13;
                            *(uint64_u *)v14 = *(uint64_u *)v15;
                            *(uint64_u *)(((char *)(v14)) + 8) = *(uint64_u *)(((char *)(v15)) + 8);
                            *(uint32_u *)(((char *)(v14)) + 16) = *(uint32_u *)(((char *)(v15)) + 16);
                            *(uint8_t *)(((char *)(v14)) + 20) = *(uint8_t *)(((char *)(v15)) + 20);
                        }
                        v13 = v13 + 24;
                    } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v13);
                    self->f0x34_32 = v8;
                }
            }
            if (self->f0x10_32 < v4) {
                v16 = (void *)sub_144d9c140(8, (uint32_t)v4 << 4);
                v17 = self->f0x14_32;
                if (v17 != 0) {
                    memcpy(v16, ((void *)(self->f0x18_64)), (uint64_t)v17 << 4);
                }
                v18 = self->f0x18_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                self->f0x18_64 = (uint64_t)v16;
                self->f0x10_32 = v4;
            }
            if (self->f0x20_32 < v5) {
                sub_1457b7230(((struct s_1409cf100_0 *)(((char *)((void *)self)) + 32)), v5);
            }
            local_68 = (uint64_t)&self->f0x40_32;
            if (self->f0x40_32 < v6) {
                sub_145b28450(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 64)), v6);
            }
            *(ptr_u *)&local_60[16] = ((char *)((void *)self)) + 32;
            if (self->f0x50_32 < v7) {
                sub_145cbefc0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 80)), v7);
            }
            v19 = *(uint32_u *)&g_14a9ec900;
            v20 = *(ptr_u *)&g_14a9ec908;
            v21 = v19 << 4;
            if (v21 == 0) {
                v22 = 0;
            } else {
                v22 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                    v23 = v22 + 1;
                    if (v21 == v23) {
                        v22 = v21;
                        break;
                    }
                    v22 = v23;
                }
            }
            v24 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
            if (v24 == (uint64_t)(v19 & 0xfffffff) * 272) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ec910))); return;
            }
            *(uint64_u *)&local_60[24] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v25 = ((struct s_1426579e0_33 *)(((char *)(v20)) + (v24 + 16)));
            do {
                v26 = sub_145eb8150(v25->f0x0_64);
                v27 = (struct s_1426579e0_34 *)local_68;
                if ((uint32_t)v26 == -1) {
                    v28 = self->f0x14_32;
                    if (v28 != self->f0x10_32) {
                        v29 = v28;
                        v30 = (void *)self->f0x18_64;
                    } else {
                        v31 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                        v30 = (void *)sub_144d9c140(8, (uint64_t)v31 << 4);
                        v32 = self->f0x14_32;
                        if (v32 != 0) {
                            memcpy(v30, ((void *)(self->f0x18_64)), (uint64_t)v32 << 4);
                        }
                        v33 = self->f0x18_64;
                        if (v33 != 0) {
                            sub_144d9c130(v33);
                        }
                        self->f0x18_64 = (uint64_t)v30;
                        self->f0x10_32 = v31;
                        v29 = self->f0x14_32;
                        v27 = (struct s_1426579e0_34 *)local_68;
                    }
                    self->f0x14_32 = v29 + 1;
                    v34 = ((uint64_t)(uint32_t)v29 << 4) + (uint64_t)v30;
                    if (v30 != NULL) {
                        *(uint64_u *)(v34 + 8) = 0xffffffffffffffff;
                    }
                    *(uint64_u *)v34 = v25->f0x0_64;
                    *(uint16_u *)(v34 + 10) = v25->f0xa_16;
                    v35 = v25->f0x8_16;
                    if (v35 != 0xffff) {
                        v36 = self->f0x24_32;
                        *(uint16_u *)(v34 + 8) = v36;
                        v37 = *(ptr_u *)&g_1476d47f0;
                        if (v36 == self->f0x20_32) {
                            v38 = ((struct s_1409cf100_0 *)(*(ptr_u *)&local_60[16]));
                            *(ptr_u *)&local_60[8] = v37;
                            sub_1457b7230(v38, (v36 < 2 ? 1 : v36 >> 1) + v36);
                            v39 = self->f0x24_32;
                            v37 = *(ptr_u *)&local_60[8];
                            v27 = (struct s_1426579e0_34 *)local_68;
                        } else {
                            v39 = v36;
                        }
                        v40 = (void *)self->f0x28_64;
                        self->f0x24_32 = v39 + 1;
                        *(uint64_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 3)) = *(uint64_u *)(((char *)(v37)) + ((uint64_t)v35 << 3));
                    }
                    v41 = v25->f0xc_16;
                    if (v41 != 0xffff) {
                        v42 = self->f0x44_32;
                        *(uint16_u *)(v34 + 12) = v42;
                        v43 = NULL;
                        v44 = v42;
                        v45 = v41;
                        do {
                            if (v43 != NULL) {
                                v43->f0x8_16 = v44;
                            }
                            v46 = ((uint32_t)((uint64_t)v45 * 3) << 2) + *(uint64_u *)&g_1476d4800;
                            if ((uint32_t)v44 == v27->f0x0_32) {
                                sub_145b28450(v27, ((uint32_t)v44 < 2 ? 1 : (uint32_t)v44 >> 1) + (uint32_t)v44);
                                v44 = self->f0x44_32;
                                v27 = (struct s_1426579e0_34 *)local_68;
                            }
                            v47 = (void *)self->f0x48_64;
                            self->f0x44_32 = v44 + 1;
                            v48 = (void *)(v46 + 8);
                            v49 = ((char *)(v47)) + (uint64_t)(uint32_t)v44 * 12;
                            *(uint32_u *)(((char *)(v49)) + 8) = *(uint32_u *)v48;
                            *(uint64_u *)v49 = *(uint64_u *)v46;
                            v50 = self->f0x44_32;
                            v51 = *(uint16_u *)v48;
                            v43 = (struct s_1426579e0_35 *)((uint64_t)(v50 - 1) * 12 + self->f0x48_64);
                            v44 = v50;
                            v45 = v51;
                        } while (v45 != 0xffff);
                    }
                    v52 = v25->f0xe_16;
                    if (v52 != 0xffff) {
                        v53 = self->f0x54_32;
                        *(uint16_u *)(v34 + 14) = v53;
                        v54 = NULL;
                        v55 = v53;
                        v56 = v52;
                        do {
                            if (v54 != NULL) {
                                v54->f0x10_16 = v55;
                            }
                            v57 = ((uint32_t)((uint64_t)v56 * 5) << 2) + *(uint64_u *)&g_1476d4810;
                            if ((uint32_t)v55 == self->f0x50_32) {
                                sub_145cbefc0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 80)), ((uint32_t)v55 < 2 ? 1 : (uint32_t)v55 >> 1) + (uint32_t)v55);
                                v55 = self->f0x54_32;
                            }
                            v58 = (void *)self->f0x58_64;
                            v59 = v55 + 1;
                            self->f0x54_32 = v59;
                            if (v58 == NULL) {
                                v60 = v59;
                                v61 = NULL;
                            } else {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v62 = ((char *)(v58)) + (uint64_t)(uint32_t)v55 * 20;
                                if (*(uint64_u *)*(uint64_u *)&local_60[24] == 0) {
                                    *(uint64_u *)v62 = 0;
                                }
                                *(uint64_u *)v62 = *(uint64_u *)v57;
                                *(uint32_u *)(((char *)(v62)) + 15) = *(uint32_u *)(v57 + 15);
                                *(uint64_u *)(((char *)(v62)) + 8) = *(uint64_u *)(v57 + 8);
                                v60 = self->f0x54_32;
                                v61 = (void *)self->f0x58_64;
                            }
                            v63 = *(uint16_u *)(v57 + 16);
                            v54 = ((struct s_14005d3e0_42 *)(((char *)(v61)) + (uint64_t)(uint32_t)(v60 - 1) * 20));
                            v55 = (uint32_t)v60;
                            v56 = v63;
                        } while (v56 != 0xffff);
                    }
                }
                if (v22 == v21) {
                    v64 = v21;
                    goto continue_b62;
                }
                v64 = v22 + 1;
                for (;;) {
                    if (v64 >= v21) {
                        if (v64 == v21) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) goto continue_b62;
                    v64 = v64 + 1;
                }
                v64 = v21;
            continue_b62:
                v65 = ((v64 & 0xf) << 4) + ((uint64_t)(v64 >> 4) * 272 + (uint64_t)v20);
                v25 = (struct s_1426579e0_33 *)(v65 + 16);
                v22 = v64;
            } while (v65 != (uint64_t)(*(uint32_u *)&g_14a9ec900 & 0xfffffff) * 272 + *(uint64_u *)&g_14a9ec908);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ec910))); return;
        }
        v66 = v1;
        v67 = *(uint32_u *)&g_14a9ec910;
        v68 = v1 == v67;
        *(uint32_u *)&g_14a9ec910 = v68 ? v1 + 256 : v67;
        if (v1 != v67) {
            v1 = v68 ? v66 : (uint64_t)v67;
            continue;
        }
        v69 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
        if (v69 != 0) {
            v70 = *(uint64_u *)&g_14a9ec918;
            v71 = v69;
            for (;;) {
                if (v70 < 4294967296) {
                    pause();
                    v70 = *(uint64_u *)&g_14a9ec918;
                } else {
                    v72 = *(uint64_u *)&g_14a9ec918;
                    v73 = v70 == v72;
                    *(uint64_u *)&g_14a9ec918 = v73 ? v70 + -4294967296 : v72;
                    v74 = v73 ? v70 : v72;
                    if (v70 == v74) goto L_b17;
                    v70 = v74;
                }
                if (v71 == 1) break;
                v71 = v71 - 1;
            }
        }
        v75 = *(uint64_u *)&g_14a9ec918;
        do {
            *(uint64_u *)local_60 = v75;
            for (; v75 <= 4294967295; v75 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14a9ec918, 1, local_60) != 0) goto L_b17;
            }
            v76 = *(uint64_u *)&g_14a9ec918;
            v77 = v75 == v76;
            *(uint64_u *)&g_14a9ec918 = v77 ? v75 + -4294967296 : v76;
            v75 = v77 ? v75 : v76;
        } while (*(uint64_u *)local_60 != (uint64_t)v75);
    L_b17:
        v1 = v66;
    }
}

int8_t sub_142658040(struct s_142658040_0 *a1, struct s_142658040_1 *a2)
{
    uint16_t v1, v6, v10, v12, v14, v17, v19, v21, v31, v32, v37, v44, v45, v50;
    uint8_t v2;
    struct s_142658040_34 *v3, *v8, *v11, *v18, *v51;
    uint64_t v4, v9, v16, v23, v24, v26, v33, v35, v46, v48;
    uint32_t v5, v15, v22, v25, v28, v29, v34, v39, v40, v41, v43, v47, v52, v53, v54, v56;
    bool v7;
    void *v13, *v20, *v27, *v30, *v36, *v38, *v42, *v49, *v55;
    uint64_t local_68;
    uint64_t local_60;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0xa_16;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = (struct s_142658040_34 *)a2->f0x8_64;
        v2 = 2;
        if (v3->f0x1a_16 > v1) {
            v4 = v3->f0x10_64 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
            v5 = *(uint32_u *)v4;
            if (!((v5 >> ((uint32_t)v1 & 0x1f)) & 1)) {
                *(uint32_u *)v4 = v5 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
                v2 = 0;
            }
        }
    }
    v6 = a1->f0x8_16;
    v7 = v6 == 0xffff;
    if (!v7) {
        v8 = (struct s_142658040_34 *)a2->f0x8_64;
        if (v8->f0xa_16 <= v6 || (*(uint32_u *)(v8->f0x0_64 + ((uint64_t)((uint32_t)v6 >> 5) << 2)) >> ((uint32_t)v6 & 0x1f)) & 1) {
            v2 = v2 | 1;
        }
        if ((v2 & 1) == 0) {
            v9 = v8->f0x0_64 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        }
    }
    v10 = a1->f0xc_16;
    if (v10 != 0xffff) {
        v11 = (struct s_142658040_34 *)a2->f0x8_64;
        v12 = v11->f0x2a_16;
        v13 = *(ptr_u *)&g_1476d4800;
        v14 = v10;
        do {
            if (v12 <= v14 || (v15 = v14, (*(uint32_u *)(v11->f0x20_64 + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1)) {
                v2 = v2 | 4;
            }
            if ((v2 & 4) == 0) {
                v16 = v11->f0x20_64 + ((uint64_t)((uint32_t)v14 >> 5) << 2);
                *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
                v14 = *(uint16_u *)(((char *)(v13)) + (uint64_t)v14 * 12 + 8);
            }
        } while (v14 != 0xffff);
    }
    v17 = a1->f0xe_16;
    if (v17 != 0xffff) {
        v18 = (struct s_142658040_34 *)a2->f0x8_64;
        v19 = v18->f0x3a_16;
        v20 = *(ptr_u *)&g_1476d4810;
        v21 = v17;
        do {
            if (v19 <= v21 || (v22 = v21, (*(uint32_u *)(v18->f0x30_64 + ((uint64_t)(v22 >> 5) << 2)) >> (v22 & 0x1f)) & 1)) {
                v2 = v2 | 8;
            }
            if ((v2 & 8) == 0) {
                v23 = v18->f0x30_64 + ((uint64_t)((uint32_t)v21 >> 5) << 2);
                *(uint32_u *)v23 = *(uint32_u *)v23 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
                v21 = *(uint16_u *)(((char *)(v20)) + (uint64_t)v21 * 20 + 16);
            }
        } while (v21 != 0xffff);
    }
    if (v2 == 0) {
        return v2 != 0;
    }
    if (!v7) {
        if ((v2 & 1) == 0) {
            v24 = (uint64_t)v6 << 3;
            *(uint64_u *)(*(uint64_u *)&g_1476d47f0 + v24) = 0;
            *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v24) = 0;
            v25 = *(uint32_u *)&g_1476d485c;
            if (v25 != *(uint32_u *)&g_1476d4858) {
                v26 = v25;
                v27 = *(ptr_u *)&g_1476d4860;
            } else {
                v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                v27 = (void *)sub_144d9c140(2, (uint64_t)v28 << 1);
                v29 = *(uint32_u *)&g_1476d485c;
                v30 = *(ptr_u *)&g_1476d4860;
                if (v29 != 0) {
                    memcpy(v27, v30, (uint64_t)v29 << 1);
                }
                if (v30 != NULL) {
                    sub_144d9c130(((uint64_t)(v30)));
                    v26 = *(uint32_u *)&g_1476d485c;
                } else {
                    v26 = v29;
                }
                *(ptr_u *)&g_1476d4860 = v27;
                *(uint32_u *)&g_1476d4858 = v28;
            }
            *(uint32_u *)&g_1476d485c = v26 + 1;
            *(uint16_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 1)) = v6;
        }
    }
    v31 = a1->f0xc_16;
    local_60 = (uint64_t)a1;
    if (((v31 == 0xffff) | ((v2 & 4) >> 2)) == 0) {
        v32 = v31;
        v33 = *(uint32_u *)&g_1476d486c;
        v34 = *(uint32_u *)&g_1476d4868;
        do {
            v35 = *(uint64_u *)&g_1476d4800 + (uint64_t)v32 * 12;
            v36 = (void *)(v35 + 8);
            v37 = *(uint16_u *)v36;
            *(uint64_u *)v35 = 0x7f7fffff00000000;
            *(uint16_u *)v36 = 0xffff;
            *(uint8_t *)(v35 + 10) = 0;
            if ((uint32_t)v33 != v34) {
                v38 = *(ptr_u *)&g_1476d4870;
                v39 = v34;
            } else {
                v40 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                v38 = (void *)sub_144d9c140(2, (uint64_t)v40 << 1);
                v41 = *(uint32_u *)&g_1476d486c;
                v42 = *(ptr_u *)&g_1476d4870;
                if (v41 != 0) {
                    local_68 = (uint64_t)v38;
                    memcpy(v38, v42, (uint64_t)v41 << 1);
                }
                if (v42 != NULL) {
                    sub_144d9c130(((uint64_t)(v42)));
                    v33 = *(uint32_u *)&g_1476d486c;
                } else {
                    v33 = v41;
                }
                *(ptr_u *)&g_1476d4870 = v38;
                *(uint32_u *)&g_1476d4868 = v40;
                v39 = v40;
            }
            v43 = v33 + 1;
            *(uint32_u *)&g_1476d486c = v43;
            *(uint16_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v33 << 1)) = v32;
            v32 = v37;
            v33 = v43;
            v34 = v39;
        } while (v32 != 0xffff);
    }
    v44 = a1->f0xe_16;
    if (((v44 == 0xffff) | ((v2 & 8) >> 3)) != 0) {
        return v2 != 0;
    }
    v45 = v44;
    v46 = *(uint32_u *)&g_1476d487c;
    v47 = *(uint32_u *)&g_1476d4878;
    do {
        v48 = *(uint64_u *)&g_1476d4810 + (uint64_t)v45 * 20;
        v49 = (void *)(v48 + 16);
        v50 = *(uint16_u *)v49;
        *(uint128_u *)v48 = 0;
        *(uint16_u *)v49 = 0xffff;
        *(uint8_t *)(v48 + 18) = 255;
        if ((uint32_t)v46 != v47) {
            v51 = ((struct s_142658040_34 *)(*(ptr_u *)&g_1476d4880));
            v52 = v47;
        } else {
            v53 = (v47 < 2 ? 1 : v47 >> 1) + v47;
            v51 = (struct s_142658040_34 *)sub_144d9c140(2, (uint64_t)v53 << 1);
            v54 = *(uint32_u *)&g_1476d487c;
            v55 = *(ptr_u *)&g_1476d4880;
            if (v54 != 0) {
                memcpy(v51, v55, (uint64_t)v54 << 1);
            }
            if (v55 != NULL) {
                sub_144d9c130(((uint64_t)(v55)));
                v46 = *(uint32_u *)&g_1476d487c;
            } else {
                v46 = v54;
            }
            *(ptr_u *)&g_1476d4880 = v51;
            *(uint32_u *)&g_1476d4878 = v53;
            v52 = v53;
        }
        v56 = v46 + 1;
        *(uint32_u *)&g_1476d487c = v56;
        *(uint16_u *)(((char *)((void *)v51)) + ((uint64_t)(uint32_t)v46 << 1)) = v45;
        v45 = v50;
        v46 = v56;
        v47 = v52;
    } while (v45 != 0xffff);
    return v2 != 0;
}

void class_1462faea0::sub_142658510()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v4, v10, v15, v19, v26, v27, v30, v33, v34, v36, v38, v39, v41, v43, v46, v49, v51,
        v53, v60, v62, v64, v66;
    bool v3, v14, v63, v68, v72;
    void *v5, *v6, *v8, *v9, *v11, *v12, *v16, *v17, *v20, *v21, *v24, *v40, *v44, *v47, *v50, *v52, *v55,
        *v57;
    uint64_t v7, v13, v18, v23, v25, v28, v29, v31, v35, v37, v42, v45, v48, v54, v56, v61;
    struct s_142658510_33 *v22;
    uint16_t v32, v58, v59;
    int64_t v65, v67, v69, v70, v71;
    uint8_t local_c8[60];
    uint8_t local_88[40];
    uint8_t local_60[32];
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
    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a9ec910;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ec910 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_145c70a60();
            if ((void *)this != &g_1476d47a8) {
                *(uint32_u *)&g_1476d47dc = 0;
                v4 = this->f0x34_32;
                if (v4 != 0) {
                    v5 = (void *)this->f0x38_64;
                    v6 = *(ptr_u *)&g_1476d47e0;
                    if (*(uint32_u *)&g_1476d47d8 < v4) {
                        if (v6 != NULL) {
                            sub_144d9c130(((uint64_t)(v6)));
                        }
                        *(uint64_u *)&g_1476d47e0 = 0;
                        *(uint32_u *)&g_1476d47d8 = 0;
                        v6 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
                        *(ptr_u *)&g_1476d47e0 = v6;
                        if (v6 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_1476d47d8 = v4;
                    }
                    v7 = 0;
                    do {
                        v8 = ((char *)(v6)) + v7;
                        if (v8 != NULL) {
                            v9 = ((char *)(v5)) + v7;
                            *(uint64_u *)v8 = *(uint64_u *)v9;
                            *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)(((char *)(v9)) + 8);
                            *(uint32_u *)(((char *)(v8)) + 16) = *(uint32_u *)(((char *)(v9)) + 16);
                            *(uint8_t *)(((char *)(v8)) + 20) = *(uint8_t *)(((char *)(v9)) + 20);
                        }
                        v7 = v7 + 24;
                    } while (((uint64_t)v4 << 3) + ((uint64_t)v4 << 4) != v7);
                    *(uint32_u *)&g_1476d47dc = v4;
                }
            }
            if ((void *)this != &g_1476d47c8) {
                *(uint32_u *)&g_1476d47ec = 0;
                v10 = this->f0x24_32;
                if (v10 != 0) {
                    v11 = (void *)this->f0x28_64;
                    v12 = *(ptr_u *)&g_1476d47f0;
                    v13 = (uint64_t)v10 << 3;
                    if (*(uint32_u *)&g_1476d47e8 < v10) {
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                        *(uint64_u *)&g_1476d47f0 = 0;
                        *(uint32_u *)&g_1476d47e8 = 0;
                        v12 = (void *)sub_144d9c140(4, v13);
                        *(ptr_u *)&g_1476d47f0 = v12;
                        if (v12 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_1476d47e8 = v10;
                    }
                    memcpy(v12, v11, v13);
                    *(uint32_u *)&g_1476d47ec = v10;
                }
            }
            v14 = (void *)this == &g_1476d47b8;
            if (!v14) {
                *(uint32_u *)&g_1476d47fc = 0;
                v15 = this->f0x44_32;
                if (v15 != 0) {
                    v16 = (void *)this->f0x48_64;
                    v17 = *(ptr_u *)&g_1476d4800;
                    v18 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3);
                    if (*(uint32_u *)&g_1476d47f8 < v15) {
                        if (v17 != NULL) {
                            sub_144d9c130(((uint64_t)(v17)));
                        }
                        *(uint64_u *)&g_1476d4800 = 0;
                        *(uint32_u *)&g_1476d47f8 = 0;
                        v17 = (void *)sub_144d9c140(4, v18);
                        *(ptr_u *)&g_1476d4800 = v17;
                        if (v17 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_1476d47f8 = v15;
                    }
                    memcpy(v17, v16, v18);
                    *(uint32_u *)&g_1476d47fc = v15;
                }
            }
            if (!v14) {
                *(uint32_u *)&g_1476d480c = 0;
                v19 = this->f0x54_32;
                if (v19 != 0) {
                    v20 = (void *)this->f0x58_64;
                    v21 = *(ptr_u *)&g_1476d4810;
                    if (*(uint32_u *)&g_1476d4808 < v19) {
                        if (v21 != NULL) {
                            sub_144d9c130(((uint64_t)(v21)));
                        }
                        *(uint64_u *)&g_1476d4810 = 0;
                        *(uint32_u *)&g_1476d4808 = 0;
                        v21 = (void *)sub_144d9c140(4, ((uint64_t)v19 << 2) + ((uint64_t)v19 << 4));
                        *(ptr_u *)&g_1476d4810 = v21;
                        if (v21 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_1476d4808 = v19;
                    }
                    v22 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint64_u *)&local_60[24] = v19;
                    v23 = 0;
                    do {
                        v24 = ((char *)(v21)) + v23;
                        if (v24 == NULL) goto continue_b59;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (v22->f0x1448_64 == 0) {
                            *(uint64_u *)v24 = 0;
                        }
                        v25 = (uint64_t)v20 + 8 + v23;
                        *(uint64_u *)v24 = *(uint64_u *)(v25 - 8);
                        *(uint64_u *)(((char *)(v24)) + 8) = *(uint64_u *)v25;
                        *(uint32_u *)(((char *)(v24)) + 15) = *(uint32_u *)(v25 + 7);
                    continue_b59:
                        v23 = v23 + 20;
                    } while (((uint64_t)v19 << 2) + ((uint64_t)v19 << 4) != v23);
                    *(uint32_u *)&g_1476d480c = *(uint64_u *)&local_60[24];
                }
            }
            __chkstk();
            *(ptr_u *)&local_88[8] = local_c8;
            *(uint32_u *)local_88 = 4;
            v26 = this->f0x24_32;
            v27 = v26 + 31;
            v28 = v27 >> 5;
            __chkstk();
            v29 = (uint64_t)local_c8 - ((uint32_t)((v28 << 2) + 15) & 0xfffffff0);
            *(uint64_u *)local_c8 = v29;
            *(uint16_u *)&local_c8[8] = (uint16_t)(v27 >> 5);
            *(uint16_u *)&local_c8[10] = v26;
            v30 = this->f0x34_32 + 31;
            __chkstk();
            v31 = v29 - ((uint32_t)(((uint64_t)(v30 >> 5) << 2) + 15) & 0xfffffff0);
            *(uint64_u *)&local_60[24] = __clobbered_r10;
            *(uint64_u *)&local_c8[16] = v31;
            *(uint16_u *)&local_c8[24] = (uint16_t)(v30 >> 5);
            v32 = __clobbered_r10;
            *(uint16_u *)&local_c8[26] = v32;
            v33 = this->f0x44_32;
            v34 = v33 + 31;
            __chkstk();
            v35 = v31 - ((uint32_t)(((uint64_t)(v34 >> 5) << 2) + 15) & 0xfffffff0);
            *(uint64_u *)&local_c8[32] = v35;
            *(uint16_u *)&local_c8[40] = (uint16_t)(v34 >> 5);
            *(uint16_u *)&local_c8[42] = v33;
            v36 = this->f0x54_32 + 31;
            __chkstk();
            v37 = v35 - ((uint32_t)(((uint64_t)(v36 >> 5) << 2) + 15) & 0xfffffff0);
            *(uint32_u *)&local_88[4] = 4;
            *(uint64_u *)&local_88[16] = __clobbered_r10;
            *(uint64_u *)&local_c8[48] = v37;
            *(uint16_u *)&local_c8[56] = (uint16_t)(v36 >> 5);
            *(uint64_u *)&local_88[24] = v37;
            *(uint16_u *)&local_c8[58] = v32;
            if ((uint16_t)v26 != 0) {
                *(uint64_u *)&local_88[32] = v35;
                memset(((void *)(v29)), 0, (uint32_t)(uint16_t)(v27 >> 5) << 2);
                v28 = __clobbered_rdx;
                v35 = *(uint64_u *)&local_88[32];
            }
            if (*(uint16_u *)&local_60[24] != 0) {
                memset(((void *)(__clobbered_r11)), 0, (uint32_t)(uint16_t)(v30 >> 5) << 2);
                v28 = __clobbered_rdx;
            }
            if ((uint16_t)v33 != 0) {
                memset(((void *)(v35)), 0, (uint32_t)(uint16_t)(v34 >> 5) << 2);
                v28 = __clobbered_rdx;
            }
            if (*(uint16_u *)&local_88[16] != 0) {
                memset(((void *)(*(uint64_u *)&local_88[24])), 0, (uint32_t)(uint16_t)(v36 >> 5) << 2);
                v28 = __clobbered_rdx;
            }
            v38 = this->f0x14_32;
            if (*(uint32_u *)&g_14a9ec900 * 1392 / 100 < v38) {
                sub_145cbed70(v38);
                v39 = this->f0x34_32;
                v28 = __clobbered_rdx;
            } else {
                v39 = *(uint64_u *)&local_60[24];
            }
            if (*(uint32_u *)&g_1476d483c < v39) {
                if (*(uint32_u *)&g_1476d4838 < v39) {
                    v40 = (void *)sub_144d9c140(2, (uint64_t)v39 << 1);
                    v41 = *(uint32_u *)&g_1476d483c;
                    if (v41 != 0) {
                        memcpy(v40, ((void *)(*(uint64_u *)&g_1476d4840)), (uint64_t)v41 << 1);
                    }
                    v42 = *(uint64_u *)&g_1476d4840;
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                    *(ptr_u *)&g_1476d4840 = v40;
                    *(uint32_u *)&g_1476d4838 = v39;
                    v28 = __clobbered_rdx;
                }
            }
            *(uint32_u *)&g_1476d483c = v39;
            v43 = this->f0x24_32;
            if (*(uint32_u *)&g_1476d484c >= v43) {
                v44 = *(ptr_u *)&g_1476d4850;
                v45 = (uint64_t)v43 << 3;
            } else if (*(uint32_u *)&g_1476d4848 >= v43) {
                v44 = *(ptr_u *)&g_1476d4850;
                v45 = (uint64_t)v43 << 3;
            } else {
                v45 = (uint64_t)v43 << 3;
                v44 = (void *)sub_144d9c140(8, v45);
                v46 = *(uint32_u *)&g_1476d484c;
                v47 = *(ptr_u *)&g_1476d4850;
                if (v46 != 0) {
                    memcpy(v44, v47, (uint64_t)v46 << 3);
                }
                if (v47 != NULL) {
                    sub_144d9c130(((uint64_t)(v47)));
                }
                *(ptr_u *)&g_1476d4850 = v44;
                *(uint32_u *)&g_1476d4848 = v43;
                v28 = __clobbered_rdx;
            }
            *(uint32_u *)&g_1476d484c = v43;
            memset(((void *)(*(uint64_u *)&g_1476d4840)), (v28 & 0xffffffffffffff00) | 255, (uint64_t)this->f0x34_32 << 1);
            memset(v44, 0, v45);
            if (this->f0x14_16 != 0) {
                v48 = 0;
                v49 = 0;
                do {
                    v50 = (void *)(this->f0x18_64 + v48);
                    if ((uint8_t)sub_142658040(((struct s_142658040_0 *)(v50)), ((struct s_142658040_1 *)(local_88))) != 0) goto continue_b90;
                    sub_142655940(((struct s_1400155c0_1 *)(local_60)), v50);
                    v51 = *(uint32_u *)&local_60[12];
                    v52 = *(ptr_u *)local_60;
                    v53 = v51 & 0xf;
                    v54 = v51 >> 4;
                    if (*(uint8_t *)&local_60[16] == 1) {
                        *(uint64_u *)(((char *)(v52)) + v54 * 272 + (v53 << 4) + 16) = *(uint64_u *)v50;
                    }
                    v55 = ((char *)(v50)) + 10;
                    v56 = (v53 << 4) + ((uint64_t)v52 + v54 * 272);
                    *(uint16_u *)(v56 + 26) = *(uint16_u *)v55;
                    v57 = ((char *)(v50)) + 8;
                    *(uint16_u *)(v56 + 24) = *(uint16_u *)v57;
                    *(uint16_u *)(v56 + 28) = *(uint16_u *)(((char *)(v50)) + 12);
                    *(uint16_u *)(v56 + 30) = *(uint16_u *)(((char *)(v50)) + 14);
                    v58 = *(uint16_u *)v57;
                    v59 = *(uint16_u *)v55;
                    if (v59 != 0xffff) {
                        *(uint16_u *)(*(uint64_u *)&g_1476d4840 + ((uint64_t)v59 << 1)) = v58;
                    }
                    if (v58 != 0xffff) {
                        *(uint64_u *)(*(uint64_u *)&g_1476d4850 + ((uint64_t)v58 << 3)) = *(uint64_u *)v50;
                    }
                continue_b90:
                    v60 = v49 + 1;
                    v48 = v48 + 16;
                    v49 = v60;
                } while (this->f0x14_16 > v49);
            }
            *(uint16_u *)&g_1476d488a = 0;
            *(uint64_u *)local_c8 = 0;
            *(uint32_u *)&local_c8[8] = 0;
            *(uint64_u *)&local_c8[16] = 0;
            *(uint32_u *)&local_c8[24] = 0;
            *(uint64_u *)&local_c8[32] = 0;
            *(uint32_u *)&local_c8[40] = 0;
            *(uint64_u *)&local_c8[48] = 0;
            *(uint32_u *)&local_c8[56] = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ec910)));
            return;
        }
        v61 = v1;
        v62 = *(uint32_u *)&g_14a9ec910;
        v63 = v1 == v62;
        *(uint32_u *)&g_14a9ec910 = v63 ? v1 + 0x10000 : v62;
        if (v1 != v62) {
            v1 = v63 ? v61 : (uint64_t)v62;
            continue;
        }
        v64 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v65 = *(uint64_u *)&g_14a9ec920;
        v66 = v64;
        while (v66 != 0) {
            if (v65 < 4294967296) {
                pause();
                v65 = *(uint64_u *)&g_14a9ec920;
            } else {
                v67 = *(uint64_u *)&g_14a9ec920;
                v68 = v65 == v67;
                *(uint64_u *)&g_14a9ec920 = v68 ? v65 + -4294967296 : v67;
                v69 = v68 ? v65 : v67;
                if (v65 == v69) {
                    v1 = v61;
                    goto continue_b1;
                }
                v65 = v69;
            }
            v66 = v66 - 1;
        }
        v70 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_60 = v70;
            for (; v70 <= 4294967295; v70 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_60) != 0) {
                    v1 = v61;
                    goto continue_b1;
                }
            }
            v71 = *(uint64_u *)&g_14a9ec920;
            v72 = v70 == v71;
            *(uint64_u *)&g_14a9ec920 = v72 ? v70 + -4294967296 : v71;
            v70 = v72 ? v70 : v71;
        } while (*(uint64_u *)local_60 != (uint64_t)v70);
        v1 = v61;
    }
}

int32_t sub_142658e60(struct s_142658e60_0 *a1)
{
    struct s_142658e60_32 *v1, *v27;
    uint32_t v2, v4, v6, v16, v22, v23, v25, v31, v33, v34, v35, v37, v38, v39, v40, v44, v45, v46, v50;
    uint64_t v3, v5, v10, v19, v24, v28, v36, v42, v43, v47;
    void *v7, *v12, *v13, *v17, *v18, *v21, *v48;
    uint16_t v8, v14, v15, v26, v51;
    uint8_t v9, v29, v32;
    struct s_142658e60_33 *v11;
    struct s_142658e60_34 *v20;
    struct s_142658e60_35 *v30;
    bool v41;
    struct s_142658e60_36 *v49;
    uint8_t local_58[17];

    v1 = (struct s_142658e60_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0x50_32 | a1->f0x48_32) == 0) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    sub_142655940(((struct s_1400155c0_1 *)(local_58)), ((char *)((void *)a1)) + 40);
    v2 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(uint64_u *)local_58;
    } else {
        v5 = *(uint64_u *)local_58;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint64_u *)((v6 << 4) + (v3 * 272 + v5) + 16) = a1->f0x28_64;
        v4 = v6;
    }
    v7 = (void *)((v4 << 4) + (v3 * 272 + v5) + 28);
    a1->f0x58_64 = (uint64_t)v7;
    v8 = *(uint16_u *)v7;
    v9 = a1->f0x62_8;
    v10 = (v5 & 0xffffffffffffff00) | v9;
    if (((v9 != 255) & (v8 != 0xffff)) != 1) {
        v11 = NULL;
        v12 = (void *)v10;
    } else {
        v13 = *(ptr_u *)&g_1476d4800;
        v14 = v8;
        for (;;) {
            v11 = ((struct s_142658e60_33 *)(((char *)(v13)) + (uint64_t)v14 * 12));
            if (v11->f0xa_8 == 1) {
                v12 = (void *)((v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 - 1));
                if ((uint8_t)v10 == 0) break;
                v10 = (uint64_t)v12;
            }
            v15 = *(uint16_u *)(((char *)((void *)v11)) + 8);
            if (v15 == 0xffff) {
                v11 = NULL;
                v12 = (void *)v10;
                break;
            }
            v14 = v15;
        }
    }
    v16 = a1->f0x48_32;
    if (v16 == 0) {
        if (a1->f0x50_32 == 0) {
            v17 = ((char *)((void *)a1)) + 40;
            return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
        }
        if (v11 == NULL) {
            v17 = ((char *)((void *)a1)) + 40;
        } else {
            v7 = ((char *)((void *)v11)) + 8;
            a1->f0x58_64 = (uint64_t)v7;
            v17 = ((char *)((void *)a1)) + 40;
        }
    } else {
        v18 = (void *)a1->f0x40_64;
        v19 = 0;
        do {
            v20 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(v18)) + v19)));
            if (v20 == NULL) goto continue_b25;
            if (v11 == NULL) {
                v21 = (void *)a1->f0x58_64;
            } else {
                v21 = ((char *)((void *)v11)) + 8;
                a1->f0x58_64 = (uint64_t)v21;
            }
            v22 = *(uint32_u *)&g_1476d486c;
            if (v22 == 0) {
                v23 = *(uint32_u *)&g_1476d47fc;
                *(uint16_u *)v21 = v23;
                if (v23 == *(uint32_u *)&g_1476d47f8) {
                    sub_145b28450(((struct s_140003fc0_0 *)(&g_1476d47f8)), (v23 < 2 ? 1 : v23 >> 1) + v23);
                    v24 = *(uint32_u *)&g_1476d47fc;
                } else {
                    v24 = v23;
                }
                v12 = *(ptr_u *)&g_1476d4800;
                *(uint32_u *)&g_1476d47fc = v24 + 1;
                v11 = ((struct s_142658e60_33 *)(((char *)(v12)) + (uint64_t)(uint32_t)v24 * 12));
                if (v12 != NULL) {
                    *(uint64_u *)v11 = 0x7f7fffff00000000;
                    *(uint16_u *)(((char *)((void *)v11)) + 8) = 0xffff;
                    v11->f0xa_8 = 0;
                }
            } else {
                v25 = v22 - 1;
                v26 = *(uint16_u *)(*(uint64_u *)&g_1476d4870 + ((uint64_t)v25 << 1));
                *(uint16_u *)v21 = v26;
                *(uint32_u *)&g_1476d486c = v25;
                v11 = (struct s_142658e60_33 *)(((uint32_t)((uint64_t)v26 * 3) << 2) + *(uint64_u *)&g_1476d4800);
                v12 = (void *)(uint64_t)v26;
            }
            v11->f0x4_32 = v20->f0x4_32;
            v11->f0x0_32 = v20->f0x0_32;
            v11->f0xa_8 = 0;
        continue_b25:
            v19 = v19 + 8;
        } while ((uint64_t)v16 << 3 != v19);
        if (v11 != NULL) {
            v11->f0xa_8 = 1;
            if ((uint8_t)sub_1409d3e70(0xc6a92268, ((uint64_t)v12 & 0xffffffffffffff00) | 1) != 0 && a1->f0x10_64 == 0x87158c198ed5847d) {
                return 0x476d4701;
            }
            v27 = (struct s_142658e60_32 *)a1->f0x30_64;
            if (v27 == NULL) {
                v28 = 0x1ffff;
            } else {
                v29 = v27->f0x30_8;
                v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
                v31 = (uint32_t)(((uint64_t)v27 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                v28 = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
            }
            v32 = a1->f0x62_8;
            v33 = *(uint32_u *)&g_1476d48a0;
            if (*(uint32_u *)&g_1476d48a8 - *(uint32_u *)&g_1476d48a4 >= v33) {
                return 0x476d4701;
            }
            v34 = v33;
            do {
                v35 = v34 - 1;
                v36 = *(uint32_u *)&g_1476d48a8;
                for (;;) {
                    v37 = *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + ((uint64_t)((uint32_t)v36 & v35) << 2));
                    if (v37 != (uint32_t)v36) {
                        v38 = *(uint32_u *)&g_1476d48a8;
                        if (v37 < (uint32_t)v36) break;
                        v36 = v38;
                    } else {
                        v39 = v36 + 1;
                        v40 = *(uint32_u *)&g_1476d48a8;
                        v41 = (uint32_t)v36 == v40;
                        *(uint32_u *)&g_1476d48a8 = v41 ? v39 : v40;
                        v42 = v41 ? v36 : (uint64_t)v40;
                        if ((uint32_t)v36 == v40) {
                            v43 = (uint32_t)v42 & v35;
                            *(uint64_u *)(*(uint64_u *)&g_1476d48b8 + (v43 << 3)) = ((uint64_t)(uint8_t)(v32 + 1) << 32) | v28;
                            *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + (v43 << 2)) = v39;
                            return 0x476d4701;
                        }
                        v36 = v42;
                    }
                }
                v44 = *(uint32_u *)&g_1476d48a0;
                v34 = v44;
            } while (v38 - *(uint32_u *)&g_1476d48a4 < v34);
            return 0x476d4701;
        }
        if (a1->f0x50_32 == 0) {
            v17 = (void *)&g_1476d47f8;
            return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
        }
        v7 = (void *)a1->f0x58_64;
        v17 = (void *)&g_1476d47f8;
    }
    v45 = *(uint32_u *)&g_1476d486c;
    if (v45 == 0) {
        v46 = *(uint32_u *)&g_1476d47fc;
        *(uint16_u *)v7 = v46;
        if (v46 == *(uint32_u *)&g_1476d47f8) {
            sub_145b28450(((struct s_140003fc0_0 *)(&g_1476d47f8)), (v46 > 1 ? v46 >> 1 : 1) + v46);
            v47 = *(uint32_u *)&g_1476d47fc;
        } else {
            v47 = v46;
        }
        v48 = *(ptr_u *)&g_1476d4800;
        *(uint32_u *)&g_1476d47fc = v47 + 1;
        v49 = ((struct s_142658e60_36 *)(((char *)(v48)) + (uint64_t)(uint32_t)v47 * 12));
        if (v48 != NULL) {
            *(uint64_u *)v49 = 0x7f7fffff00000000;
            *(uint16_u *)(((char *)((void *)v49)) + 8) = 0xffff;
            v49->f0xa_8 = 0;
        }
    } else {
        v50 = v45 - 1;
        v51 = *(uint16_u *)(*(uint64_u *)&g_1476d4870 + ((uint64_t)v50 << 1));
        *(uint16_u *)v7 = v51;
        *(uint32_u *)&g_1476d486c = v50;
        v49 = (struct s_142658e60_36 *)(((uint32_t)((uint64_t)v51 * 3) << 2) + *(uint64_u *)&g_1476d4800);
    }
    v49->f0x0_32 = a1->f0x50_32;
    v49->f0xa_8 = 1;
    return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
}

int32_t sub_142659250(struct s_142659250_0 *a1)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v17, v19, v21, v28, v35, v36, v39, v41, v44, v50, v53;
    uint64_t v2, v3, v5, v18, v22, v23, v26, v29, v31, v33, v34, v38, v40, v42, v46, v48, v52;
    void *v4, *v10, *v20, *v30, *v43;
    uint128_t v7, v11;
    int32_t v15;
    bool v16;
    uint16_t v24, v25, v27, v37, v45, v51;
    uint8_t v32, v47, v49;
    uint8_t local_60[17];

    v1 = *(uint32_u *)&g_14a9ec900;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x28_64;
    v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_14a9ec908;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) == v2) {
                    if ((v14 | (v9 << 4)) == -1 || a1->f0x30_64 == 0) {
                        return 0;
                    }
                    v15 = a1->f0x4_32 - 1;
                    v16 = v15 > -1;
                    if (!v16 && a1->f0x61_8 == 64) {
                        return 0;
                    }
                    sub_142655940(((struct s_1400155c0_1 *)(local_60)), ((char *)((void *)a1)) + 40);
                    v17 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] == 0) {
                        v18 = v17 >> 4;
                        v19 = v17 & 0xf;
                        v20 = *(ptr_u *)local_60;
                    } else {
                        v20 = *(ptr_u *)local_60;
                        v21 = v17 & 0xf;
                        v18 = v17 >> 4;
                        *(uint64_u *)(((char *)(v20)) + v18 * 272 + (v21 << 4) + 16) = a1->f0x28_64;
                        v19 = v21;
                    }
                    v22 = (v19 << 4) + (v18 * 272 + (uint64_t)v20);
                    v23 = v22 + 30;
                    a1->f0x58_64 = v23;
                    v24 = *(uint16_u *)v23;
                    if (v24 != 0xffff) {
                        v25 = v24;
                    } else {
                        *(uint64_u *)local_60 = a1->f0x28_64;
                        sub_142b0d840(((uint64_t)(local_60)));
                        v26 = a1->f0x58_64;
                        v27 = *(uint16_u *)v26;
                        if (v27 == 0xffff) {
                            if (v16) {
                                v28 = v15;
                                goto L_b30;
                            }
                            v29 = (uint64_t)local_60;
                            goto L_b45;
                        }
                        v25 = v27;
                    }
                    v30 = *(ptr_u *)&g_1476d4810;
                    v28 = v15;
                    v29 = 0;
                    do {
                        v31 = (uint64_t)v30 + (uint64_t)v25 * 20;
                        v32 = *(uint8_t *)(v31 + 18);
                        if (v32 != 255) {
                            a1->f0x62_8 = v32;
                        }
                        if ((int32_t)v28 < 0) goto continue_b28;
                        v33 = a1->f0x8_64 + (uint64_t)v28 * 20;
                        if (*(uint32_u *)(v31 + 12) != *(uint32_u *)(v33 + 12)) goto continue_b28;
                        v34 = v31 + 8;
                        v35 = *(uint32_u *)v34;
                        if (v35 != 0) {
                            v36 = v35;
                        } else {
                            v36 = *(uint32_u *)(v33 + 8);
                        }
                        *(uint32_u *)v34 = v36;
                        v30 = *(ptr_u *)&g_1476d4810;
                        v28 = v28 - 1;
                        v29 = v31;
                    continue_b28:
                        v26 = v31 + 16;
                        a1->f0x58_64 = v26;
                        v37 = *(uint16_u *)v26;
                        v25 = v37;
                    } while (v25 != 0xffff);
                    if ((int32_t)v28 < 0) {
                        if (v29 == 0) goto L_b45;
                        goto L_b43;
                    }
                L_b30:
                    v38 = v28;
                    v39 = *(uint32_u *)&g_1476d487c;
                    v40 = (v38 << 2) + (v38 << 4);
                    for (;;) {
                        if (v39 == 0) {
                            v41 = *(uint32_u *)&g_1476d480c;
                            *(uint16_u *)v26 = v41;
                            if (v41 == *(uint32_u *)&g_1476d4808) {
                                sub_145cbefc0(((struct s_140003fc0_0 *)(&g_1476d4808)), (v41 < 2 ? 1 : v41 >> 1) + v41);
                                v42 = *(uint32_u *)&g_1476d480c;
                                v39 = *(uint32_u *)&g_1476d487c;
                            } else {
                                v42 = v41;
                                v39 = 0;
                            }
                            v43 = *(ptr_u *)&g_1476d4810;
                            *(uint32_u *)&g_1476d480c = v42 + 1;
                            v29 = (uint64_t)v43 + (uint64_t)(uint32_t)v42 * 20;
                            if (v43 != NULL) {
                                *(uint128_u *)v29 = 0;
                                *(uint16_u *)(v29 + 16) = 0xffff;
                                *(uint8_t *)(v29 + 18) = 255;
                            }
                        } else {
                            v44 = v39 - 1;
                            v45 = *(uint16_u *)(*(uint64_u *)&g_1476d4880 + ((uint64_t)v44 << 1));
                            *(uint16_u *)v26 = v45;
                            *(uint32_u *)&g_1476d487c = v44;
                            v29 = ((uint32_t)((uint64_t)v45 * 5) << 2) + *(uint64_u *)&g_1476d4810;
                            v39 = v44;
                        }
                        v46 = a1->f0x8_64 + v40;
                        *(uint64_u *)v29 = *(uint64_u *)v46;
                        *(uint64_u *)(v29 + 8) = *(uint64_u *)(v46 + 8);
                        *(uint32_u *)(v29 + 15) = *(uint32_u *)(v46 + 15);
                        if (v40 == 0) break;
                        v26 = v29 + 16;
                        a1->f0x58_64 = v26;
                        v40 = v40 - 20;
                    }
                    if ((uint8_t)sub_142658e60(a1) != 0) {
                        *(uint8_t *)(v29 + 18) = a1->f0x62_8 + 1;
                    }
                    a1->f0x58_64 = v29 + 16;
                L_b43:
                    v47 = a1->f0x61_8;
                    if (v47 != 64) {
                        v48 = v29 + ((uint64_t)((uint32_t)v47 >> 5) << 2);
                        *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)1 << (v47 & 0x1f));
                    }
                L_b45:
                    v49 = a1->f0x60_8;
                    v50 = (v29 & 0xffffffffffffff00) | 1;
                    if (v49 == 0) {
                        return v50;
                    }
                    v51 = *(uint16_u *)(v22 + 24);
                    if (v51 == 0xffff) {
                        sub_1426595e0(a1);
                        return v50;
                    }
                    v52 = *(uint64_u *)&g_1476d47f0 + ((uint64_t)v51 << 3) + 4;
                    if (*(uint8_t *)v52 != 0) {
                        return v50;
                    }
                    *(uint8_t *)v52 = v49;
                    return v50;
                }
                v53 = (v13 - 1) & v13;
                if (v53 == 0) break;
                v13 = v53;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int8_t sub_1426595e0(struct s_1426595e0_0 *a1)
{
    void *v1, *v8, *v10, *v16;
    uint8_t v2;
    bool v3;
    uint64_t v4, v6, v14, v18;
    uint32_t v5, v7, v9, v13, v15, v17;
    struct s_1426595e0_32 *v11;
    uint16_t v12;
    uint8_t local_40[17];

    v1 = (void *)a1->f0x58_64;
    v2 = a1->f0x60_8 == 0;
    v3 = v1 == NULL;
    if ((v2 & v3) != 0) {
        return v2;
    }
    if (v3) {
        sub_142655940(((struct s_1400155c0_1 *)(local_40)), ((char *)((void *)a1)) + 40);
        v4 = a1->f0x28_64;
        v5 = *(uint32_u *)&local_40[12];
        if (*(uint8_t *)&local_40[16] == 0) {
            v6 = v5 >> 4;
            v7 = v5 & 0xf;
            v8 = *(ptr_u *)local_40;
        } else {
            v8 = *(ptr_u *)local_40;
            v9 = v5 & 0xf;
            v6 = v5 >> 4;
            *(uint64_u *)(((char *)(v8)) + v6 * 272 + (v9 << 4) + 16) = v4;
            v7 = v9;
        }
        v10 = ((char *)(v8)) + v6 * 272 + (v7 << 4) + 24;
        a1->f0x58_64 = (uint64_t)v10;
        v11 = (struct s_1426595e0_32 *)sub_142659730(v10, v4);
    } else {
        v11 = (struct s_1426595e0_32 *)sub_142659730(v1, a1->f0x28_64);
        v12 = *(uint16_u *)a1->f0x58_64;
        sub_142655940(((struct s_1400155c0_1 *)(local_40)), ((char *)((void *)a1)) + 40);
        v13 = *(uint32_u *)&local_40[12];
        if (*(uint8_t *)&local_40[16] == 0) {
            v14 = v13 >> 4;
            v15 = v13 & 0xf;
            v16 = *(ptr_u *)local_40;
        } else {
            v16 = *(ptr_u *)local_40;
            v17 = v13 & 0xf;
            v14 = v13 >> 4;
            *(uint64_u *)(((char *)(v16)) + v14 * 272 + (v17 << 4) + 16) = a1->f0x28_64;
            v15 = v17;
        }
        *(uint16_u *)(((char *)(v16)) + v14 * 272 + (v15 << 4) + 24) = v12;
    }
    v11->f0x0_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v18 = a1->f0x38_64;
    v11->f0x4_8 = v18 == 0 ? a1->f0x60_32 : 1;
    v11->f0x5_8 = v18 != 0 ? 0 : (uint32_t)a1->f0x63_8;
    return 0;
}

void *sub_142659730(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v12;
    uint64_t v3, v9, v14;
    void *v4, *v7, *v10, *v11;
    uint16_t v13;

    v1 = *(uint32_u *)&g_1476d485c;
    if (v1 == 0) {
        *(uint16_u *)a1 = *(uint16_u *)&g_1476d47ec;
        v2 = *(uint32_u *)&g_1476d484c;
        if (v2 != *(uint32_u *)&g_1476d4848) {
            v3 = v2;
            v4 = *(ptr_u *)&g_1476d4850;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = *(uint32_u *)&g_1476d484c;
            v7 = *(ptr_u *)&g_1476d4850;
            if (v6 != 0) {
                memcpy(v4, v7, (uint64_t)v6 << 3);
            }
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
                v3 = *(uint32_u *)&g_1476d484c;
            } else {
                v3 = v6;
            }
            *(ptr_u *)&g_1476d4850 = v4;
            *(uint32_u *)&g_1476d4848 = v5;
        }
        *(uint32_u *)&g_1476d484c = v3 + 1;
        *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
        v8 = *(uint32_u *)&g_1476d47ec;
        if (v8 == *(uint32_u *)&g_1476d47e8) {
            sub_1457b7230(((struct s_1409cf100_0 *)(&g_1476d47e8)), (v8 > 1 ? v8 >> 1 : 1) + v8);
            v9 = *(uint32_u *)&g_1476d47ec;
        } else {
            v9 = v8;
        }
        v10 = *(ptr_u *)&g_1476d47f0;
        *(uint32_u *)&g_1476d47ec = v9 + 1;
        v11 = ((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3);
        if (v10 != NULL) {
            *(uint32_u *)v11 = 0;
            *(uint16_u *)(((char *)(v11)) + 4) = 0;
        }
    } else {
        v12 = v1 - 1;
        v13 = *(uint16_u *)(*(uint64_u *)&g_1476d4860 + ((uint64_t)v12 << 1));
        *(uint16_u *)a1 = v13;
        v14 = (uint32_t)v13 << 3;
        *(uint32_u *)&g_1476d485c = v12;
        *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v14) = a2;
        v11 = (void *)(v14 + *(uint64_u *)&g_1476d47f0);
    }
    return v11;
}

int8_t sub_1426598a0(struct s_1426598a0_0 *a1)
{
    uint64_t v1, v4, v9, v13, v17;
    uint16_t v2;
    uint32_t v3, v5, v7, v8, v12, v15, v16;
    void *v6, *v10, *v11, *v14;
    uint8_t local_40[17];

    v1 = a1->f0x30_64;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = *(uint16_u *)&g_1476d47dc;
    sub_142655940(((struct s_1400155c0_1 *)(local_40)), ((char *)((void *)a1)) + 40);
    v3 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v4 = v3 >> 4;
        v5 = v3 & 0xf;
        v6 = *(ptr_u *)local_40;
    } else {
        v6 = *(ptr_u *)local_40;
        v7 = v3 & 0xf;
        v4 = v3 >> 4;
        *(uint64_u *)(((char *)(v6)) + v4 * 272 + (v7 << 4) + 16) = a1->f0x28_64;
        v5 = v7;
    }
    *(uint16_u *)(((char *)(v6)) + v4 * 272 + (v5 << 4) + 26) = v2;
    v8 = *(uint32_u *)&g_1476d47dc;
    if (v8 == *(uint32_u *)&g_1476d47d8) {
        sub_145cbef10((v8 > 1 ? v8 >> 1 : 1) + v8);
        v9 = *(uint32_u *)&g_1476d47dc;
    } else {
        v9 = v8;
    }
    v10 = *(ptr_u *)&g_1476d47e0;
    *(uint32_u *)&g_1476d47dc = v9 + 1;
    if (v10 != NULL) {
        v11 = ((char *)(v10)) + (uint64_t)(uint32_t)v9 * 24;
        *(uint64_u *)v11 = a1->f0x10_64;
        *(uint64_u *)(((char *)(v11)) + 8) = a1->f0x18_64;
        *(uint32_u *)(((char *)(v11)) + 16) = a1->f0x20_32;
        *(uint8_t *)(((char *)(v11)) + 20) = a1->f0x24_8;
    }
    v12 = *(uint32_u *)&g_1476d483c;
    if (v12 != *(uint32_u *)&g_1476d4838) {
        v13 = v12;
        v14 = *(ptr_u *)&g_1476d4840;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = (void *)sub_144d9c140(2, (uint64_t)v15 << 1);
        v16 = *(uint32_u *)&g_1476d483c;
        if (v16 != 0) {
            memcpy(v14, ((void *)(*(uint64_u *)&g_1476d4840)), (uint64_t)v16 << 1);
        }
        v17 = *(uint64_u *)&g_1476d4840;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)&g_1476d4840 = v14;
        *(uint32_u *)&g_1476d4838 = v15;
        v13 = *(uint32_u *)&g_1476d483c;
    }
    *(uint32_u *)&g_1476d483c = v13 + 1;
    a1->f0x58_64 = (uint64_t)v14 + ((uint64_t)(uint32_t)v13 << 1);
    sub_1426595e0(a1);
    return v1 != 0;
}

int32_t sub_142659a60(struct s_142659a60_0 *a1)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16, v18, v20, v21, v25, v26, v27, v30, v34, v35, v36,
        v45, v48, v50;
    uint64_t v2, v3, v5, v17, v28, v37, v40, v49, v52;
    void *v4, *v10, *v19, *v38, *v41, *v46, *v51, *v53;
    uint128_t v7, v11;
    struct s_142659a60_32 *v22, *v29;
    uint8_t v23;
    struct s_142659a60_33 *v24;
    struct s_142659a60_35 *v31;
    struct s_142659a60_36 *v32;
    struct s_142659a60_37 *v33;
    v256_t v39, v42, v43, v44;
    struct s_142659a60_38 *v47;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[144];

    v1 = *(uint32_u *)&g_14a9ec900;
    if (v1 != 0) {
        v2 = a1->f0x28_64;
        v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9ec908;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) == v2) {
                        if ((v14 | (v9 << 4)) == -1) goto break_b11;
                        return 0;
                    }
                    v15 = (v13 - 1) & v13;
                    if (v15 == 0) break;
                    v13 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b11:
    sub_142655940(((struct s_1400155c0_1 *)(local_d8)), ((char *)((void *)a1)) + 40);
    v16 = *(uint32_u *)&local_d8[12];
    if (*(uint8_t *)&local_d8[16] == 0) {
        v17 = v16 >> 4;
        v18 = v16 & 0xf;
        v19 = *(ptr_u *)local_d8;
    } else {
        v19 = *(ptr_u *)local_d8;
        v20 = v16 & 0xf;
        v17 = v16 >> 4;
        *(uint64_u *)(((char *)(v19)) + v17 * 272 + (v20 << 4) + 16) = a1->f0x28_64;
        v18 = v20;
    }
    v21 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
    *(uint64_u *)(((char *)(v19)) + v17 * 272 + (v18 << 4) + 24) = 0xffffffffffffffff;
    v22 = (struct s_142659a60_32 *)a1->f0x38_64;
    if (v22 == NULL) {
        return v21;
    }
    if ((uint32_t)sub_145eb8150(a1->f0x28_64) != -1) {
        return v21;
    }
    if ((uint8_t)(v22->f0xfa_8 - 12) >= 3) {
        v23 = v22->f0x30_8;
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
        v25 = (uint32_t)(((uint64_t)v22 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        sub_142659ed0(((struct s_1400155c0_1 *)(local_d8)), ((char *)((void *)a1)) + 40);
        if (*(uint8_t *)&local_d8[16] != 1) {
            return v21;
        }
        v27 = *(uint32_u *)&local_d8[12];
        v28 = (uint64_t)(v27 >> 4) * 656 + *(uint64_u *)local_d8 + (uint64_t)(v27 & 0xf) * 40;
        *(uint64_u *)(v28 + 16) = a1->f0x28_64;
        *(uint32_u *)(v28 + 24) = ((v26 << 5) & 0xffc00000) | ((((uint32_t)v23 & 0x1f) << 17) | v25);
        *(uint128_u *)(v28 + 32) = 0;
        *(uint8_t *)(v28 + 48) = 0;
        return v21;
    }
    v29 = (struct s_142659a60_32 *)sub_1406ca320(v22);
    a1->f0x38_64 = (uint64_t)v29;
    v30 = *(uint32_u *)(((char *)(sub_1457ca540(v29->f0x9c_32))) + 16);
    v31 = (struct s_142659a60_35 *)sub_14012d970(v30);
    v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v33 = (struct s_142659a60_37 *)v31->f0x40_64;
    v34 = (uint32_t)(((uint64_t)v31 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
    v35 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000;
    if (v33 == NULL) {
        local_e0 = 0;
    } else {
        local_e0 = ((uint64_t)v33 & 0xffffffffffffff00) | v33->f0x38_8;
    }
    local_e4 = v35 | v34;
    *(v256_u *)&local_d8[112] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    v36 = 0;
    v37 = 0;
    v38 = NULL;
    for (;;) {
        v39 = *(v256_u *)&local_d8[112];
        *(v256_u *)local_d8 = *(v256_t *)&g_1461612a0;
        *(v256_u *)&local_d8[32] = v39;
        *(v256_u *)&local_d8[64] = v39;
        *(uint32_u *)&local_d8[96] = 0;
        *(uint8_t *)&local_d8[100] = 0;
        *(uint32_u *)&local_d8[104] = 0xffffffff;
        sub_141408280(((struct s_141408280_0 *)(local_d8)), ((struct class_1461f7650 *)(v29)));
        v40 = v36;
        if (v36 == (uint32_t)v37) {
            v37 = (v36 < 2 ? 1 : v36 >> 1) + v36;
            v41 = (void *)sub_144d9c140(4, v37 * 108);
            if (v36 != 0) {
                memcpy(v41, v38, v40 * 108);
            }
            if (v38 != NULL) {
                sub_144d9c130(((uint64_t)(v38)));
            }
            v38 = v41;
        }
        v42 = *(v256_u *)local_d8;
        v43 = *(v256_u *)&local_d8[32];
        v44 = *(v256_u *)&local_d8[64];
        v45 = v36 + 1;
        v46 = ((char *)(v38)) + v40 * 108;
        *(v256_u *)(((char *)(v46)) + 76) = *(v256_u *)&local_d8[76];
        *(v256_u *)(((char *)(v46)) + 64) = v44;
        *(v256_u *)(((char *)(v46)) + 32) = v43;
        *(v256_u *)v46 = v42;
        v47 = (struct s_142659a60_38 *)sub_144e2a320(*(uint32_u *)(a1->f0x38_64 + 156));
        if (v47 == NULL) {
            a1->f0x38_64 = 0;
            break;
        }
        v29 = (struct s_142659a60_32 *)v47->f0x28_64;
        a1->f0x38_64 = (uint64_t)v29;
        if (v29 != NULL) {
            v36 = v45;
        } else {
            break;
        }
    }
    sub_142659ed0(((struct s_1400155c0_1 *)(local_d8)), ((char *)((void *)a1)) + 40);
    if (*(uint8_t *)&local_d8[16] != 1) {
        sub_144d9c130(((uint64_t)(v38)));
        return v21;
    }
    v48 = *(uint32_u *)&local_d8[12];
    v49 = (uint64_t)(v48 >> 4) * 656 + *(uint64_u *)local_d8 + (uint64_t)(v48 & 0xf) * 40;
    v50 = local_e4;
    *(uint64_u *)(v49 + 16) = a1->f0x28_64;
    *(uint32_u *)(v49 + 24) = v50;
    v51 = (void *)(v49 + 32);
    *(uint128_u *)v51 = 0;
    if (v36 != -1) {
        v52 = (uint64_t)v45 * 108;
        v53 = (void *)sub_144d9c140(4, v52);
        *(ptr_u *)(v49 + 40) = v53;
        if (v53 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v51 = v45;
        memcpy(v53, v38, v52);
        *(uint32_u *)(v49 + 36) = v45;
    }
    *(uint8_t *)(v49 + 48) = local_e0;
    sub_144d9c130(((uint64_t)(v38)));
    return v21;
}

void sub_142659ed0(struct s_142659ed0_0 *a1, void *a2)
{
    void *v1, *v12, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v65, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v67;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_1476d4820;
        v2 = *(uint32_u *)&g_1476d4818;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v1)) + (uint64_t)v11 * 656;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 40) != v6) goto continue_142659fc2;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v20 >> 4) * 656 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b39;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b39:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_142659fc2:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_1476d481c;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v2 << 4;
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                *(uint32_u *)&g_1476d481c = v24 + 1;
                v27 = (v11 << 4) | v25;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v29 >> 4) * 656 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b47;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b47:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 656;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_1476d4820 = v39;
        *(uint32_u *)&g_1476d4818 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 656;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b28;
                    v44 = (uint64_t)v41 + 16 + v42 * 40;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_1476d4818 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_1476d4820;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = ((char *)(v48)) + v51 * 656;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v50 & 0x7f;
                    v56 = ((char *)(v52)) + v55 * 40;
                    *(uint64_u *)(((char *)(v56)) + 16) = *(uint64_u *)v44;
                    *(uint32_u *)(((char *)(v56)) + 24) = *(uint32_u *)(v44 + 8);
                    v57 = ((char *)(v56)) + 32;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 20);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 16);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(4, (uint64_t)v59 * 108);
                        v63 = ((char *)(v56)) + 40;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        memcpy(v62, ((void *)(*(uint64_u *)(v44 + 24))), (uint64_t)*(uint32_u *)v58 * 108);
                        v64 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v64 != 0) {
                            sub_144d9c130(v64);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(((char *)(v56)) + 36) = v59;
                    }
                    v65 = ((char *)(v56)) + 40;
                    *(uint64_u *)v65 = 0;
                    v66 = (void *)(v44 + 24);
                    *(uint64_u *)v65 = *(uint64_u *)v66;
                    *(uint64_u *)v66 = 0;
                    *(uint32_u *)v60 = 0;
                    *(uint8_t *)(((char *)(v56)) + 48) = *(uint8_t *)(v44 + 32);
                    *(uint8_t *)v43 = 128;
                    *(uint32_u *)v58 = 0;
                    v67 = *(uint64_u *)v66;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                    *(uint32_u *)v60 = 0;
                    *(uint64_u *)v66 = 0;
                continue_b28:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 656;
            } while ((uint64_t)v41 != (uint64_t)v4 * 656 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    return;
}

void sub_14265a350(struct s_14265a350_0 *a1)
{
    uint64_t r12;
    struct s_14265a350_33 *v1, *v7, *v12;
    uint8_t v2, v5, v13;
    struct s_14265a350_34 *v3;
    bool v4, v28, v31, v36, v40;
    struct s_14265a350_35 *v6;
    struct s_14265a350_36 *v8;
    uint32_t v9, v14, v20, v23, v24, v26, v27, v30, v32, v34;
    void *v10, *v11, *v25;
    struct s_14265a350_37 *v15;
    uint64_t v16, v19, v21, v29;
    uint128_t v17, v18;
    struct s_14265a350_39 *v22;
    int64_t v33, v35, v37, v38, v39;
    uint8_t local_138[112];
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[24];

    if (a1->f0x28_64 == 0) {
        return;
    }
    __chkstk();
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = (uint64_t)local_138;
    }
    a1->f0x0_32 = 5;
    v1 = (struct s_14265a350_33 *)a1->f0x30_64;
    if (v1 != NULL) {
        *(ptr_u *)&local_b8[24] = ((char *)((void *)a1)) + 64;
        v2 = 0;
        for (;;) {
            v3 = (struct s_14265a350_34 *)sub_140f5f150(v1->f0x9c_32);
            v4 = v3 == NULL;
            if (v4) {
                v5 = 0;
            } else {
                v2 = v2 | v3->f0x18_8;
                if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_1492ab440))) != 0 && a1->f0x4_32 == 0 && a1->f0x30_64 == (uint64_t)v1) {
                    return;
                }
                if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_1492ab420))) == 0) {
                    v5 = 0;
                } else {
                    v6 = ((struct s_140003340_34 *)(*(ptr_u *)&local_b8[24]));
                    a1->f0x4_32 = 0;
                    a1->f0x30_64 = (uint64_t)v1;
                    a1->f0x61_8 = v3->f0x24_8;
                    v6->f0x10_32 = 0;
                    *(uint128_u *)v6 = 0;
                    v5 = 1;
                }
            }
            if ((v2 & 1) == 0) {
                v7 = NULL;
            } else {
                v7 = v1->f0x30_8 == 2 ? v1 : NULL;
            }
            a1->f0x38_64 = (uint64_t)v7;
            v8 = (struct s_14265a350_36 *)sub_140d23460(v1->f0x9c_32);
            if ((v5 | (v8 == NULL)) == 0) {
                v9 = a1->f0x4_32;
                if (v9 > 4) break;
                v10 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v9 + 1;
                v11 = ((char *)(v10)) + (uint64_t)v9 * 20;
                if (v10 != NULL) {
                    *(uint128_u *)v11 = 0;
                    *(uint16_u *)(((char *)(v11)) + 16) = 0xffff;
                    *(uint8_t *)(((char *)(v11)) + 18) = 255;
                }
                sub_140019da0(v8->f0x280_32, local_98);
                *(uint32_u *)(((char *)(v11)) + 8) = *(uint32_u *)local_98;
                if (v4) {
                    v12 = (struct s_14265a350_33 *)a1->f0x38_64;
                    if (v12 != NULL && (uint8_t)(v12->f0xfa_8 - 12) <= 2) {
                        a1->f0x38_64 = ((uint64_t)(sub_142657980(v12, ((char *)(v11)) + 12)));
                    }
                } else {
                    *(uint32_u *)(((char *)(v11)) + 12) = v3->f0x20_32;
                }
                a1->f0x63_8 = (uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_14788f9d0)));
            }
            v13 = (uint8_t)sub_142657680(v1);
            if (v13 != 0) {
                a1->f0x60_8 = v13;
            }
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, local_b8);
            v14 = *(uint32_u *)&local_b8[8];
            a1->f0x18_64 = *(uint64_u *)local_b8;
            a1->f0x20_32 = v14;
            v15 = (struct s_14265a350_37 *)v1->f0x20_64;
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v16 = v15->f0x60_64;
            }
            a1->f0x10_64 = v16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = *(uint128_t *)&g_147c34a80;
                v18 = *(uint128_t *)&g_147f00e00;
                r12 = *(uint64_u *)&g_147c34a90;
                v19 = *(uint64_u *)&g_147f00e10;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v18 = *(uint128_t *)&g_147f00e00;
                v17 = *(uint128_t *)&g_147c34a80;
                v19 = *(uint64_u *)&g_147f00e10;
                r12 = *(uint64_u *)&g_147c34a90;
            }
            *(uint128_t *)local_98 = v18 | v17;
            *(uint64_u *)&local_98[16] = v19 | r12;
            if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(local_98))) != 0) {
                a1->f0x24_8 = a1->f0x24_8 | 1;
            } else if ((uint8_t)sub_144ff68e0(v1->f0x9c_32) != 0) {
                a1->f0x24_8 = a1->f0x24_8 | 1;
            }
            if (v4) break;
            v20 = v3->f0x1c_32;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) break;
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) break;
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) != v20 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24)) break;
            v25 = (void *)v22->f0x0_64;
            if (v25 == NULL) break;
            v1 = ((struct s_1400016d0_33 *)(((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32));
        }
    }
    v26 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
    continue_b45:
        if ((v26 & 0x10000ff) == 0) {
            v27 = *(uint32_u *)&g_14a9ec910;
            v28 = v26 == v27;
            *(uint32_u *)&g_14a9ec910 = v28 ? v26 | 0x1000000 : v27;
            if (v26 != v27) {
                v26 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                continue;
            }
            if ((uint8_t)sub_142659250(a1) != 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ec910)));
                return;
            }
            if ((uint8_t)sub_142659a60(a1) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ec910)));
                return;
            }
            if ((uint8_t)sub_1426598a0(a1) == 0) {
                sub_1426595e0(a1);
            }
            if ((uint8_t)sub_142659250(a1) == 0) {
                sub_142658e60(a1);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ec910)));
            return;
        }
        v29 = v26;
        v30 = *(uint32_u *)&g_14a9ec910;
        v31 = v26 == v30;
        *(uint32_u *)&g_14a9ec910 = v31 ? v26 + 0x10000 : v30;
        if (v26 != v30) {
            v26 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v33 = *(uint64_u *)&g_14a9ec920;
        v34 = v32;
        while (v34 != 0) {
            if (v33 < 4294967296) {
                pause();
                v33 = *(uint64_u *)&g_14a9ec920;
            } else {
                v35 = *(uint64_u *)&g_14a9ec920;
                v36 = v33 == v35;
                *(uint64_u *)&g_14a9ec920 = v36 ? v33 + -4294967296 : v35;
                v37 = v36 ? v33 : v35;
                if (v33 == v37) {
                    v26 = v29;
                    goto continue_b45;
                }
                v33 = v37;
            }
            v34 = v34 - 1;
        }
        v38 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_98 = v38;
            for (; v38 <= 4294967295; v38 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_98) != 0) {
                    v26 = v29;
                    goto continue_b45;
                }
            }
            v39 = *(uint64_u *)&g_14a9ec920;
            v40 = v38 == v39;
            *(uint64_u *)&g_14a9ec920 = v40 ? v38 + -4294967296 : v39;
            v38 = v40 ? v38 : v39;
        } while (*(uint64_u *)local_98 != (uint64_t)v38);
        v26 = v29;
    }
}
