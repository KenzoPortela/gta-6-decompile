#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ada80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140070be0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/14049bf80.h"
#include "unsorted/14049c070.h"
#include "unsorted/14049c0e0.h"
#include "unsorted/14049d1a0.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/14049db30.h"
#include "unsorted/14049dce0.h"
#include "unsorted/142015f40.h"
#include "unsorted/14334f100.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e40400.h"
#include "unsorted/144ed2120.h"
#include "unsorted/1452ae040.h"

void sub_1452ada80(void)
{
    uint32_t v1, v11, v17, v18, v19, v21, v22, v23, v27, v28, v29, v35, v38, v53, v58, v59;
    uint64_t v2, v4, v5, v9, v13, v16, v26, v30, v31, v32, v36, v37, v39, v41, v43, v45, v46, v48, v49,
        v50, v51, v52, v54, v55, v56;
    void *v3, *v6, *v24, *v25, *v33, *v34, *v57;
    struct s_1452ada80_32 *v7;
    struct s_1452ada80_34 *v8;
    float v10, v14;
    uint128_t v12, v15;
    struct s_1452ada80_35 *v20;
    struct s_1452ada80_36 *v40, *v47;
    uint8_t v42, v44;
    uint8_t local_358[72];
    uint64_t local_310;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[32];
    uint8_t local_2a4[20];
    uint8_t local_290[8];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149df6558)));
    v1 = *(uint32_u *)&g_149df5950;
    *(uint64_u *)local_290 = 64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)g_149df5958;
        v2 = 0;
        while (*(uint64_u *)v3 == 0) {
            v2 = v2 + 1;
            if (v1 == v2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df6558)));
                return;
            }
            v3 = ((char *)(v3)) + 24;
        }
    }
    if ((uint32_t)v2 == v1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df6558)));
        return;
    }
    v4 = 0;
    do {
        *(uint64_u *)&local_358[48] = v4;
        v5 = (uint64_t)(uint32_t)v2 * 24;
        v6 = ((char *)((void *)g_149df5960)) + v5;
        v7 = (struct s_1452ada80_32 *)sub_144e40400(*(uint32_u *)v6);
        if (v7 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v7->f0x0_64 + 529)) != 0) {
                sub_14049d1a0(v7, ((struct s_14049d1a0_1 *)(local_2e8)));
                v8 = (struct s_1452ada80_34 *)sub_14049c070(*(uint32_u *)(v7->f0x0_64 + 540));
                if (v8 != NULL) {
                    v9 = v8->f0x38_64;
                    if (v9 != 0) {
                        v10 = v8->f0x44_f32;
                        if (v10 > 0.0f) {
                            v11 = v8->f0x40_32;
                            if (v11 == 0) {
                                v12 = (uint128_t)as_u32(v10);
                                v13 = (uint64_t)local_2a4;
                            } else {
                                v12 = sub_144ed2120(v7, v11);
                                v13 = (uint64_t)&v8->f0x44_32;
                            }
                            v14 = as_f32((uint32_t)v12) * *(float_u *)v13;
                            if (v14 > 0.0f) {
                                v15 = *(uint128_t *)&local_2e8[16];
                                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                    local_308 = v15;
                                    sub_14049c0e0(((struct s_1400f9050_37 *)(v6)), &local_308, v9);
                                    v16 = v5 + (uint64_t)g_149df5964;
                                    v17 = *(uint32_u *)v16;
                                    if (v17 != -1) {
                                        v18 = (uint32_t)sub_14049dce0(v17);
                                        if (v18 == 0) {
                                            *(uint32_u *)v16 = 0xffffffff;
                                        } else if ((v18 & 0xfffffffd) == 4) {
                                            sub_14049d9d0(((struct s_1400f9050_37 *)(v6)));
                                            goto L_b23;
                                        }
                                    }
                                    v19 = *(uint32_u *)(g_149df5968 + v5);
                                    if (v19 != 0x1ffff) {
                                        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                        v21 = v19 & 0x1ffff;
                                        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                                        v23 = ~v22 & v20->f0x30_32;
                                        if (v23 == 0 && (v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                                            v24 = (void *)v20->f0x0_64;
                                            if (v24 != NULL) {
                                                v25 = ((char *)(v24)) + v21 * v20->f0x8_32;
                                                local_2f8 = *(uint128_t *)&local_2e8[16];
                                                ((struct class_1462e6510 *)((struct class_1462e6510 *)v25))->class_14633e180__vf47_off1(&local_2f8, ((uint64_t)v23 & 0xffffffffffffff00) | 1, 1, 1);
                                                sub_14049bf80(*(uint32_u *)(((char *)(v25)) + 156), v14, __noarg, __noarg);
                                            }
                                        }
                                    }
                                L_b23:
                                    v4 = *(uint64_u *)&local_358[48];
                                    goto L_b24;
                                }
                            }
                        }
                    }
                }
            }
        }
        v26 = *(uint64_u *)(g_149df5958 + v5);
        v27 = *(uint64_u *)&local_358[48];
        v28 = v27 + 1;
        *(uint32_u *)&local_290[4] = v28;
        *(uint64_u *)(local_358 + ((uint64_t)v27 << 3) + 208) = v26;
        v4 = v28;
    L_b24:
        if ((uint32_t)v2 == v1) {
            v29 = v1;
            goto continue_b29;
        }
        v29 = (uint32_t)v2 + 1;
        for (;;) {
            if (v29 >= v1) {
                if (v29 == v1) {
                    v29 = v1;
                    break;
                }
            } else if (*(uint64_u *)(g_149df5958 + (uint64_t)v29 * 24) != 0) break;
            v29 = v29 + 1;
        }
    continue_b29:
        v2 = v29;
    } while (v29 != *(uint32_u *)&g_149df5950);
    if ((uint32_t)v4 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df6558)));
        return;
    }
    v30 = (uint64_t)local_290;
    for (;;) {
        v30 = v30 + 8;
        v31 = *(uint64_u *)v30;
        local_310 = v31;
        sub_14049db30(((struct s_1402ab5e0_0 *)(local_2e8)), &local_310);
        v32 = *(uint32_u *)&local_2e8[12];
        v33 = *(ptr_u *)local_2e8;
        if (*(uint8_t *)&local_2e8[16] == 1) {
            v34 = ((char *)(v33)) + v32 * 24;
            *(uint64_u *)(((char *)(v34)) + 8) = 0xffffffff00000000;
            *(uint32_u *)(((char *)(v34)) + 16) = 0x1ffff;
        }
        sub_14049d9d0(((struct s_1400f9050_37 *)(((char *)(v33)) + v32 * 24 + 8)));
        v35 = *(uint32_u *)&g_149df5950;
        if (v35 != 0 && v31 != 0) {
            v36 = ((v31 >> 33) ^ v31) * 0xff51afd7ed558ccd;
            v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
            v38 = v35 - 1;
            v39 = ((uint32_t)(v37 >> 33) ^ (uint32_t)v37) & v38;
            v40 = ((struct s_14020bbd0_32 *)(((char *)((void *)g_149df5958)) + v39 * 24));
            v41 = v40->f0x0_64;
            v42 = v41 != 0;
            if (((v41 == v31) | (v41 == 0)) == 0) {
                for (;;) {
                    v39 = ((uint32_t)((v39 * 24 + 24) >> 3) * 0xaaaaaaab) & v38;
                    v40 = ((struct s_14020bbd0_32 *)(((char *)((void *)g_149df5958)) + v39 * 24));
                    v43 = v40->f0x0_64;
                    v44 = v43 != 0;
                    v42 = v44;
                    if ((v44 & (v43 != v31)) == 0) break;
                }
            }
            if (v42 != 0) {
                v45 = ((uint32_t)(((uint64_t)v40 + 0xfffffffeb620a6c0) >> 3) * 0xaaaaaaab) & v38;
                v46 = (v45 << 3) + (v45 << 4);
                v47 = ((struct s_14020bbd0_32 *)(((char *)((void *)g_149df5958)) + v46));
                v48 = v47->f0x0_64;
                if (v48 != 0) {
                    v49 = v35;
                    for (;;) {
                        v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                        v51 = (uint32_t)v49;
                        v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                        v53 = v49 - 1;
                        v54 = ((uint32_t)(v52 >> 33) ^ (uint32_t)v52) & v53;
                        *(uint64_u *)&local_358[48] = v53;
                        v55 = (v54 << 3) + (v54 << 4);
                        *(uint64_u *)&local_358[64] = v55;
                        v56 = v55 + (uint64_t)g_149df5958;
                        v57 = (void *)(v46 - *(uint64_u *)&local_358[64]);
                        *(uint32_u *)&local_358[60] = (uint32_t)(((uint64_t)v40 + ((uint64_t)v40 < v56 ? v51 : 0) * 24 - v56) >> 3) * 0xaaaaaaab;
                        if (*(uint32_u *)&local_358[60] < (uint32_t)((v45 < v54 ? (uint64_t)v47 + v51 * 24 - v56 : (uint64_t)v57) >> 3) * 0xaaaaaaab) {
                            v40->f0x0_64 = v48;
                            v40->f0x10_32 = v47->f0x10_32;
                            v40->f0x8_64 = v47->f0x8_64;
                            v58 = *(uint32_u *)&g_149df5950;
                            v59 = v58 - 1;
                            v49 = v58;
                            v40 = v47;
                        } else {
                            v59 = *(uint64_u *)&local_358[48];
                        }
                        v45 = v59 & ((uint32_t)(((uint64_t)v47 + 0xfffffffeb620a6c0) >> 3) * 0xaaaaaaab);
                        v46 = (v45 << 3) + (v45 << 4);
                        v47 = ((struct s_14020bbd0_32 *)(((char *)((void *)g_149df5958)) + v46));
                        v48 = v47->f0x0_64;
                        if (v48 == 0) break;
                    }
                }
                v40->f0x0_64 = 0;
                *(uint32_u *)&g_149df5954 = *(uint32_u *)&g_149df5954 - 1;
            }
        }
        if (v30 == (uint64_t)local_358 + ((uint64_t)(uint32_t)v4 << 3) + 200) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df6558)));
            return;
        }
    }
}
