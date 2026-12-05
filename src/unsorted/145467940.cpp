#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145467940.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140064010.h"
#include "unsorted/140084350.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140ac0720.h"
#include "unsorted/140ac0740.h"
#include "unsorted/140ac0760.h"
#include "unsorted/140ac0790.h"
#include "unsorted/140ac07d0.h"
#include "unsorted/140ac0a80.h"
#include "unsorted/140ac0b10.h"
#include "unsorted/143bf40e0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f4e390.h"
#include "unsorted/144f9fd70.h"

int8_t sub_145467940(struct s_145467940_0 *a1)
{
    uint16_t v1;
    uint8_t v2, v9, v28, v31, v55, v60;
    void *v3, *v4, *v13, *v27, *v36, *v44, *v48;
    uint32_t v5, v7, v12, v20, v30, v34, v35, v40, v42, v43, v46, v47, v50, v51, v52, v53, v57;
    struct s_145467940_32 *v6, *v8, *v10, *v11, *v22, *v24, *v25, *v26, *v33, *v39;
    uint64_t v14, v15, v17, v18, v21, v32, v37, v41, v56, v58;
    struct s_144e682e0_0 *v16;
    struct s_144e682e0_0 *v19;
    float v23, v59;
    struct s_145467940_33 *v29;
    struct s_144e682e0_0 *v38;
    uint128_t v45, v49, v61, v62, v63;
    struct s_145467940_35 *v54;
    uint8_t local_87;
    uint8_t local_86[2];
    uint8_t local_84[5];
    uint32_t local_7c;
    uint8_t local_78[40];

    v1 = a1->f0x2b8_16;
    v2 = (uint8_t)v1 & 4;
    if (v2 != 0) {
        sub_143bf6710(a1);
    } else {
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v4 = ((char *)(v3)) + 156;
        v5 = *(uint32_u *)v4;
        v6 = (struct s_145467940_32 *)sub_144e68150(v5);
        if (v6 == NULL) {
            return v2 == 0;
        }
        if (((uint8_t)v1 & 2) != 0) {
            if (((uint8_t)v1 & 1) != 0) {
                return v2 == 0;
            }
            v7 = (uint32_t)v1 & 0xffe2;
            a1->f0x2b8_16 = v7;
            v8 = (struct s_145467940_32 *)sub_144da0df0(*(uint32_u *)v4);
            if (v8 == NULL || v8->f0x62_8 == 0) {
                a1->f0x2b8_16 = v7 | 8;
            } else {
                if ((*(uint8_t *)(((char *)(v3)) + 52) & 1) == 0) {
                    if ((uint8_t)sub_144f4e390(((uint64_t)(v3)), 3) == 0) {
                        a1->f0x2b8_8 = a1->f0x2b8_8 | 8;
                        return v2 == 0;
                    }
                }
                if (v6->f0x314_32 == 0) {
                    return v2 == 0;
                }
                sub_140ac07d0(((struct s_1400554e0_0 *)(local_84)), ((struct class_1462e6510 *)(v3)));
                v9 = *(uint8_t *)&local_84[4];
                local_87 = (v9 & 4) == 0;
                a1->f0x2b8_16 = a1->f0x2b8_16 | 0x10;
                local_7c = 0;
                ((void (*)(FD_ANYARGS))sub_140ac0790)(a1->f0x8_64, &local_7c, local_86,   &v10);
                if (local_7c != 0) {
                    v11 = (struct s_145467940_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | *(uint8_t *)local_86);
                } else {
                    v12 = v6->f0x314_32;
                    if (v12 == 0) {
                        return v2 == 0;
                    }
                    v13 = (void *)v6->f0x318_64;
                    v14 = (uint64_t)v12 << 3;
                    if ((v9 & 8) != 0) {
                        v15 = 0;
                        for (;;) {
                            v16 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_38();
                            if ((uint8_t)sub_144e682e0(v16, ((struct s_144e68240_1 *)(local_78))) != 0) {
                                v17 = ((uint64_t)(sub_140ac0740(((void *)(*(uint64_u *)&local_78[32])))));
                                if (*(uint32_u *)v17 != 0) {
                                    v11 = (struct s_145467940_32 *)((v17 & 0xffffffffffffff00) | 2);
                                    break;
                                }
                            }
                            v15 = v15 + 8;
                            if (v14 == v15) {
                                return v2 == 0;
                            }
                        }
                    } else {
                        v18 = 0;
                        for (;;) {
                            v19 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v13)) + v18)));
                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_38();
                            if ((uint8_t)sub_144e682e0(v19, ((struct s_144e68240_1 *)(local_78))) != 0) {
                                v20 = *(uint32_u *)sub_140ac0740(((void *)(*(uint64_u *)&local_78[32])));
                                v11 = (struct s_145467940_32 *)sub_140ac0720(((void *)(*(uint64_u *)&local_78[32])));
                                if (v20 != 0) break;
                            }
                            v18 = v18 + 8;
                            if (v14 == v18) {
                                return v2 == 0;
                            }
                        }
                    }
                }
                if ((uint8_t)(uint64_t)v11 != 0) {
                    v21 = (uint32_t)local_87 << 2;
                    if ((uint8_t)(uint64_t)v11 != 2) {
                        if ((uint8_t)(uint64_t)v11 != 1) {
                            return v2 == 0;
                        }
                        if ((v9 & 1) == 0) {
                            a1->f0x2b8_8 = a1->f0x2b8_8 & 0xef;
                            return v2 == 0;
                        }
                        v22 = (struct s_145467940_32 *)&g_146178010;
                    } else {
                        v22 = (struct s_145467940_32 *)&g_146178018;
                    }
                    v23 = *(float_u *)(((char *)((void *)v22)) + v21);
                } else {
                    if ((v9 & 1) == 0) {
                        a1->f0x2b8_8 = a1->f0x2b8_8 & 0xef;
                        return v2 == 0;
                    }
                    v23 = 56.25f;
                }
                if (v23 > *(float_u *)local_84) {
                    a1->f0x2b8_8 = a1->f0x2b8_8 & 0xef;
                }
            }
        } else {
            v24 = (struct s_145467940_32 *)sub_144fa4e80(v5);
            if (v24 == NULL || (v24->f0x180_8 & 4) == 0) {
                v25 = (struct s_145467940_32 *)sub_144eb3780(v5);
                if (v25 != NULL && (v25->f0x15_8 & 8) != 0) {
                    return v2 == 0;
                }
                v26 = (struct s_145467940_32 *)sub_144da0df0(v5);
                if (v26 == NULL) {
                    return v2 == 0;
                }
                if (v26->f0x62_8 != 1) {
                    return v2 == 0;
                }
                v27 = ((char *)(v3)) + 48;
                v28 = *(uint8_t *)v27;
                v29 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                v30 = (uint32_t)(((uint64_t)v3 - v29->f0x0_64) / v29->f0x8_32) << 2;
                if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v28 << 4)) + ((uint64_t)(v30 >> 5) << 2)) >> (v30 & 0x1f)) & 1)) {
                    return v2 == 0;
                }
                if ((*(uint8_t *)(((char *)(v3)) + 52) & 1) == 0) {
                    if ((uint8_t)sub_144f4e390(((uint64_t)(v3)), 3) == 0) {
                        return v2 == 0;
                    }
                }
                sub_140ac07d0(((struct s_1400554e0_0 *)(local_84)), ((struct class_1462e6510 *)(v3)));
                v31 = *(uint8_t *)&local_84[4];
                local_7c = 0;
                v32 = a1->f0x8_64;
                local_87 = v31;
                *(uint8_t *)&local_86[1] = (v31 & 4) == 0;
                ((void (*)(FD_ANYARGS))sub_140ac0790)(v32, &local_7c, local_86,   &v33);
                v34 = local_7c;
                if (v34 == 0) {
                    v35 = v6->f0x314_32;
                    if (v35 == 0) {
                        return v2 == 0;
                    }
                    v36 = (void *)v6->f0x318_64;
                    v37 = 0;
                    do {
                        v38 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v36)) + v37)));
                        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_38();
                        if ((uint8_t)sub_144e682e0(v38, ((struct s_144e68240_1 *)(local_78))) == 0) goto continue_b67;
                        v39 = (struct s_145467940_32 *)sub_140ac0740(((void *)(*(uint64_u *)&local_78[32])));
                        v40 = v39->f0x0_32;
                        if (v40 == 0) goto continue_b67;
                        if ((local_87 & 8) != 0) {
                            v41 = ((uint64_t)v39 & 0xffffffffffffff00) | 2;
                            v42 = v40;
                            goto L_b25;
                        }
                        v43 = *(uint32_u *)&g_1492ab2e0;
                        if (v43 != 0) {
                            v44 = *(ptr_u *)&g_1492ab2e8;
                            v45 = (uint8_t)v40 & 0x7f;
                            v46 = v40 >> 7;
                            for (;;) {
                                v47 = v46 & (v43 - 1);
                                v48 = ((char *)(v44)) + (uint64_t)v47 * 272;
                                v49 = *(uint128_t *)v48;
                                v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v50 != 0) {
                                    v51 = (uint16_t)v50;
                                    do {
                                        v52 = ctz32(v51);
                                        if (*(uint32_u *)(((char *)(v48)) + 16 + (v52 << 4)) != v40) goto continue_145467b2a;
                                        v53 = (v47 << 4) | v52;
                                        if (v53 == -1) goto break_b24;
                                        v54 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v44)) + (uint64_t)(v53 >> 4) * 272 + ((v52 & 0xf) << 4) + 24)));
                                        if (v54 == NULL) goto break_b24;
                                        v55 = v54->f0x8_8;
                                        v56 = sub_140ac0720(((void *)(*(uint64_u *)&local_78[32])));
                                        if (v55 >= (uint8_t)v56) goto break_b24;
                                        v41 = (v56 & 0xffffffffffffff00) | v54->f0x8_8;
                                        v42 = v40;
                                        goto L_b25;
                                    continue_145467b2a:
                                        v57 = (v51 - 1) & v51;
                                        v51 = v57;
                                    } while (v51 != 0);
                                }
                                if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                                v46 = v47 + 1;
                            }
                        }
                    break_b24:
                        v41 = sub_140ac0720(((void *)(*(uint64_u *)&local_78[32])));
                        v42 = v40;
                        goto L_b25;
                    continue_b67:
                        v37 = v37 + 8;
                    } while ((uint64_t)v35 << 3 != v37);
                    return v2 == 0;
                }
                v41 = ((uint64_t)v33 & 0xffffffffffffff00) | *(uint8_t *)local_86;
                v42 = v34;
            L_b25:
                if ((uint8_t)v41 != 0) {
                    v58 = (uint32_t)*(uint8_t *)&local_86[1] << 2;
                    if ((uint8_t)v41 != 1) {
                        if ((uint8_t)v41 != 2) {
                            return v2 == 0;
                        }
                        if (*(float_u *)(g_146178028 + v58) > *(float_u *)local_84) goto L_b61;
                        return v2 == 0;
                    }
                    v59 = *(float_u *)(g_146178020 + v58);
                } else {
                    v60 = *(uint8_t *)v27;
                    if ((uint8_t)sub_144dd12a0(v60, *(uint32_u *)v4, local_78) == 0) {
                        v61 = 0;
                    } else {
                        v61 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v60 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_78 << 4));
                    }
                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    if (!(0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))))) {
                        return v2 == 0;
                    }
                    v59 = 25.0f;
                }
                if (!(v59 > *(float_u *)local_84)) {
                    return v2 == 0;
                }
                if ((local_87 & 2) == 0) {
                    if ((local_87 & 1) == 0) {
                        return v2 == 0;
                    }
                }
            L_b61:
                sub_140ac0a80(a1, v42);
                sub_140ac0b10(a1, 0, 0, 0);
            }
        }
    }
    return v2 == 0;
}
