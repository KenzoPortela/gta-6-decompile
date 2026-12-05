#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dccde0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057970.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1402eb220.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140d36970.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/1451ad320.h"
#include "unsorted/14526e340.h"
#include "unsorted/145bcf560.h"

int32_t sub_141dccde0(void *a1, uint32_t a2, struct s_141dccde0_2 *a3, void *a4)
{
    uint128_t v1;
    struct s_141dccde0_32 *v2;
    uint32_t v3, v14, v16, v18, v19, v20, v26, v30, v32, v33, v34, v35, v37, v41, v43, v44, v45, v51,
        v55, v56, v57, v58, v59, v60;
    struct s_141dccde0_33 *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v21, v22, v23, v28, v36, v38, v39, v46, v47, v48, v53;
    struct s_141dccde0_34 *v12;
    struct s_141dccde0_35 *v13;
    struct s_141dccde0_36 *v15;
    void *v17, *v24, *v27, *v29, *v42, *v49, *v52, *v54;
    struct s_141dccde0_37 *v25;
    struct s_141dccde0_38 *v31;
    struct s_141dccde0_39 *v40;
    struct s_141dccde0_40 *v50;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(uint128_u *)a1;
    local_84 = a2;
    local_58 = v1;
    v2 = (struct s_141dccde0_32 *)sub_140d36970(&local_58);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_141dccde0_33 *)sub_140aeb590(0, 0, &g_14abc4420);
        *(ptr_u *)a4 = v4;
        v5 = *(uint64_u *)&g_14abce178;
        if (v5 <= (uint64_t)v4 && v5 + 0x1fffff >= (uint64_t)v4) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)a4 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)a4 < v6)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                v4 = *(ptr_u *)a4;
            }
        }
        if (v4 == NULL) {
            return 0;
        }
        v8 = sub_144fc04a0(v2->f0x9c_32);
        if (v8 == 0) {
            return v4->f0x8_32;
        }
        local_78 = (uint64_t)a4;
        sub_140004b40(&g_1492c73e8);
        v9 = a3->f0x0_64;
        v10 = a3->f0x8_64;
        *(uint64_u *)local_68 = v9;
        *(uint64_u *)&local_68[8] = v10;
        if (v9 != 0) {
            v11 = sub_14526e340(local_68);
            if (v11 != 0) {
                v12 = (struct s_141dccde0_34 *)sub_144e28f80(v8);
                v13 = *(ptr_u *)&g_14abb6918;
                v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v15 = (struct s_141dccde0_36 *)sub_1451ad320(v12->f0x0_32, v12->f0x8_64, (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14);
                if (v15 == NULL) {
                    sub_144d9dab0(&g_1492c73e8);
                    v4 = *(ptr_u *)local_78;
                    return v4->f0x8_32;
                }
                v16 = v15->f0x0_32;
                v17 = (void *)v15->f0x8_64;
                v18 = v16 << 4;
                if (v18 == 0) {
                    v19 = 0;
                } else {
                    v19 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                        v20 = v19 + 1;
                        if (v18 == v20) {
                            v19 = v18;
                            break;
                        }
                        v19 = v20;
                    }
                }
                v21 = (uint64_t)(v16 & 0xfffffff) * 272;
                v22 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
                if (v22 == v21) {
                    sub_144d9dab0(&g_1492c73e8);
                    v4 = *(ptr_u *)local_78;
                    return v4->f0x8_32;
                }
                v23 = v22 + 16;
                for (;;) {
                    v24 = v17 + v23;
                    v25 = *(ptr_u *)(v24 + 8);
                    if (v25 != NULL) {
                        if ((uint8_t)sub_1402eb220(*(uint32_u *)v24, local_84, 0) != 0) {
                            v26 = v25->f0x4_32;
                            if (v26 != 0) {
                                v27 = (void *)v25->f0x8_64;
                                v28 = 0;
                                do {
                                    v29 = *(ptr_u *)(v27 + v28);
                                    if (v29 != NULL) {
                                        sub_145bcf560(local_78, v29 + 280);
                                    }
                                    v28 = v28 + 8;
                                } while ((uint64_t)v26 << 3 != v28);
                            }
                        }
                    }
                    if (v19 == v18) {
                        v30 = v18;
                        goto continue_b28;
                    }
                    v30 = v19 + 1;
                    for (;;) {
                        if (v30 >= v18) {
                            if (v30 == v18) {
                                v30 = v18;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                        v30 = v30 + 1;
                    }
                continue_b28:
                    v23 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
                    if (v23 == v21 + 16) {
                        sub_144d9dab0(&g_1492c73e8);
                        v4 = *(ptr_u *)local_78;
                        return v4->f0x8_32;
                    }
                    v19 = v30;
                }
            }
        }
        v31 = (struct s_141dccde0_38 *)sub_144e28f80(v8);
        v32 = v31->f0x0_32;
        local_80 = v31->f0x8_64;
        v33 = v32 << 4;
        local_88 = v33;
        if (v33 == 0) {
            local_8c = 0;
        } else {
            local_8c = 0;
            while ((v34 = local_8c, sub_overflow_s8(0, *(uint8_t *)((v34 & 0xf) + ((uint64_t)(v34 >> 4) * 272 + local_80))))) {
                v35 = local_8c + 1;
                local_8c = v35;
                if (local_88 == v35) {
                    local_8c = local_88;
                    break;
                }
            }
        }
        v36 = (uint64_t)(v32 & 0xfffffff) * 272;
        v37 = local_8c;
        local_70 = v36;
        v38 = (uint64_t)(v37 >> 4) * 272 + (uint8_t)(v37 << 4);
        if (v38 != v36) {
            local_70 = local_70 + 16;
            v39 = v38 + 16;
            do {
                v40 = *(ptr_u *)(local_80 + v39 + 8);
                if (v40 != NULL) {
                    v41 = v40->f0x0_32;
                    v42 = (void *)v40->f0x8_64;
                    v43 = v41 << 4;
                    if (v43 == 0) {
                        v44 = 0;
                    } else {
                        v44 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
                            v45 = v44 + 1;
                            if (v43 == v45) {
                                v44 = v43;
                                break;
                            }
                            v44 = v45;
                        }
                    }
                    v46 = (uint64_t)(v41 & 0xfffffff) * 272;
                    v47 = (uint64_t)(v44 >> 4) * 272 + (uint8_t)(v44 << 4);
                    if (v47 != v46) {
                        v48 = v47 + 16;
                        do {
                            v49 = v42 + v48;
                            v50 = *(ptr_u *)(v49 + 8);
                            if (v50 != NULL) {
                                if ((uint8_t)sub_1402eb220(*(uint32_u *)v49, local_84, 0) != 0) {
                                    v51 = v50->f0x4_32;
                                    if (v51 != 0) {
                                        v52 = (void *)v50->f0x8_64;
                                        v53 = 0;
                                        do {
                                            v54 = *(ptr_u *)(v52 + v53);
                                            if (v54 != NULL) {
                                                sub_145bcf560(local_78, v54 + 280);
                                            }
                                            v53 = v53 + 8;
                                        } while ((uint64_t)v51 << 3 != v53);
                                    }
                                }
                            }
                            if (v44 == v43) {
                                v55 = v43;
                                goto continue_b70;
                            }
                            v55 = v44 + 1;
                            for (;;) {
                                if (v55 >= v43) {
                                    if (v55 == v43) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v55 >> 4) * 272 + (v55 & 0xf)))) goto continue_b70;
                                v55 = v55 + 1;
                            }
                            v55 = v43;
                        continue_b70:
                            v48 = (uint64_t)(v55 >> 4) * 272 + (uint8_t)(v55 << 4) + 16;
                            v44 = v55;
                        } while (v48 != v46 + 16);
                    }
                }
                v56 = local_88;
                if (local_8c == v56) {
                    v57 = v56;
                    goto continue_b53;
                }
                v58 = local_8c;
                for (;;) {
                    v59 = v58 + 1;
                    v60 = local_88;
                    if (v59 >= v60) {
                        if (v59 == v60) break;
                        v58 = v59;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v59 & 0xf) + ((uint64_t)(v59 >> 4) * 272 + local_80)))) {
                            v57 = v59;
                            goto continue_b53;
                        }
                        v58 = v59;
                    }
                }
                v57 = local_88;
            continue_b53:
                local_8c = v57;
                v39 = (uint64_t)(v57 >> 4) * 272 + (uint8_t)(v57 << 4) + 16;
            } while (v39 != local_70);
        }
        sub_144d9dab0(&g_1492c73e8);
        v4 = *(ptr_u *)local_78;
        v3 = v4->f0x8_32;
    }
    return v3;
}
