#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142081f90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407cd470.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140d36970.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/145351a80.h"

int32_t sub_142081f90(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_142081f90_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v14, v17, v20, v22, v23, v24, v30, v35, v36, v41, v44, v45, v49, v57,
        v58, v62, v68;
    uint64_t v3, v10, v11, v12, v16, v18, v25, v26, v27, v28, v37, v38, v40, v46, v47, v48, v52, v53,
        v54, v55, v56, v59, v63, v64, v65, v66, v67, v70;
    struct s_142081f90_33 *v4;
    void *v6, *v13, *v21, *v31, *v32, *v39, *v42, *v50, *v69;
    struct s_142081f90_34 *v15;
    struct s_142081f90_35 *v19;
    struct s_142081f90_36 *v29;
    struct s_142081f90_37 *v33;
    struct s_142081f90_38 *v34;
    struct s_1407cd470_1 *v43;
    struct s_142081f90_39 *v51;
    uint8_t v60, v61;
    struct s_142081f90_40 *v71;
    struct s_140e5eee0_0 *v72;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[76];
    uint8_t local_78[17];
    uint64_t local_60;
    uint128_t local_58;

    *(uint64_u *)&local_c4[68] = a2;
    if (a2 == 0) {
        return 0;
    }
    local_58 = *(uint128_u *)a1;
    v1 = (struct s_142081f90_32 *)sub_140d36970(&local_58);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    *(uint64_u *)&local_c4[60] = a3;
    v3 = sub_144fc04a0(v2);
    if (v3 == 0) {
        return 0;
    }
    sub_140004b40(&g_1492c73e8);
    v4 = (struct s_142081f90_33 *)sub_144e28f80(v3);
    v5 = v4->f0x0_32;
    v6 = (void *)v4->f0x8_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 == v10) {
        sub_144d9dab0(&g_1492c73e8);
        return 0;
    }
    *(uint64_u *)&local_c4[12] = v10 + 16;
    v12 = v11 + 16;
    for (;;) {
        v13 = v6 + v12;
        v14 = *(uint32_u *)v13;
        if (v14 != 0x1ffff) {
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = v14 & 0x1ffff;
            *(uint64_u *)&local_c4[44] = v16;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v16 << 2));
            if ((~v17 & v15->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v18 = v15->f0x0_64;
                *(uint64_u *)&local_c4[52] = v18;
                if (v18 != 0) {
                    v19 = *(ptr_u *)(v13 + 8);
                    if (v19 != NULL) {
                        v20 = v19->f0x0_32;
                        v21 = (void *)v19->f0x8_64;
                        v22 = v20 << 4;
                        if (v22 == 0) {
                            v23 = 0;
                        } else {
                            v23 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                                v24 = v23 + 1;
                                if (v22 == v24) {
                                    v23 = v22;
                                    break;
                                }
                                v23 = v24;
                            }
                        }
                        local_cc = v22;
                        local_d0 = v23;
                        v25 = (uint64_t)(v20 & 0xfffffff) * 272;
                        v26 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4);
                        if (v26 != v25) {
                            v27 = v15->f0x8_32;
                            *(ptr_u *)&local_c4[4] = v21;
                            *(uint64_u *)&local_c4[20] = v25 + 16;
                            *(uint64_u *)&local_c4[28] = -v22;
                            *(uint64_u *)&local_c4[36] = v27;
                            v28 = v26 + 16;
                            do {
                                v29 = *(ptr_u *)(v21 + v28 + 8);
                                if (v29 != NULL) {
                                    v30 = v29->f0x4_32;
                                    if (v30 != 0) {
                                        v31 = (void *)v29->f0x8_64;
                                        local_c8 = *(uint32_u *)(*(uint64_u *)&local_c4[4] + v28);
                                        v32 = v31;
                                        do {
                                            v33 = *(ptr_u *)v32;
                                            if (v33 == NULL || v33->f0x118_64 != *(uint64_u *)&local_c4[68]) goto continue_b39;
                                            sub_144f61f00(local_c4);
                                            v34 = (struct s_142081f90_38 *)sub_144f61f30(*(uint32_u *)local_c4);
                                            local_60 = 0x3a3787cb7465f00c;
                                            v35 = v34->f0x248_32;
                                            if (v35 != 0) {
                                                v36 = v35 - 1;
                                                v37 = v34->f0x250_64;
                                                v38 = v36 & 0x7465f00c;
                                                v39 = (void *)(v37 + (v38 << 4));
                                                v40 = *(uint64_u *)v39;
                                                if (v40 != 0 && v40 != 0x3a3787cb7465f00c) {
                                                    do {
                                                        v38 = (uint32_t)(((v38 << 4) + (v37 + 16) - v37) >> 4) & v36;
                                                        v39 = (void *)(v37 + (v38 << 4));
                                                        v40 = *(uint64_u *)v39;
                                                    } while (v40 != 0x3a3787cb7465f00c && v40 != 0);
                                                }
                                                if (v40 != 0) {
                                                    v41 = ((uint64_t)v39 - v37) >> 4;
                                                    for (;;) {
                                                        if (v35 == v41) break;
                                                        v42 = (void *)(v37 + ((uint64_t)v41 << 4));
                                                        if (*(uint64_u *)v42 == 0) goto continue_14208227e;
                                                        if (v41 == v35) break;
                                                        v43 = *(ptr_u *)(v42 + 8);
                                                        if (v43 != NULL) goto break_b54;
                                                        goto continue_b39;
                                                    continue_14208227e:
                                                        v41 = v41 + 1;
                                                    }
                                                }
                                            }
                                            v43 = (struct s_1407cd470_1 *)sub_140c275f0(v34->f0x270_64, 0x3a3787cb7465f00c);
                                            if (v43 == NULL) goto continue_b39;
                                            sub_140c27880((void *)v34 + 584, local_78, &local_60);
                                            if (*(uint8_t *)&local_78[16] != 1) goto break_b54;
                                            *(ptr_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 4) + 8) = v43;
                                            goto break_b54;
                                        continue_b39:
                                            v32 = v32 + 8;
                                        } while ((uint64_t)v32 != (uint64_t)v31 + ((uint64_t)v30 << 3));
                                    }
                                }
                                v44 = local_cc;
                                v45 = local_d0;
                                v46 = *(uint64_u *)&local_c4[28];
                                v21 = *(ptr_u *)&local_c4[4];
                                if (v45 == v44) {
                                    v47 = v44;
                                    goto continue_b47;
                                }
                                v47 = v45 + 1;
                                for (;;) {
                                    if ((uint32_t)v47 < v44 && !sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)((uint32_t)v47 >> 4) * 272 + ((uint32_t)v47 & 0xf)))) break;
                                    if ((uint32_t)(v46 + v47 + 1) == 1) {
                                        v47 = v44;
                                        break;
                                    }
                                    v47 = (uint32_t)v47 + 1;
                                }
                            continue_b47:
                                v48 = *(uint64_u *)&local_c4[20];
                                local_d0 = v47;
                                v28 = (uint64_t)((uint32_t)v47 >> 4) * 272 + (uint8_t)((uint32_t)v47 << 4) + 16;
                            } while (v28 != v48);
                        }
                    }
                }
            }
        }
        if (v8 == v7) {
            v49 = v7;
            goto continue_b49;
        }
        v49 = v8 + 1;
        for (;;) {
            if (v49 >= v7) {
                if (v49 == v7) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) goto continue_b49;
            v49 = v49 + 1;
        }
        v49 = v7;
    continue_b49:
        v12 = (uint64_t)(v49 >> 4) * 272 + (uint8_t)(v49 << 4) + 16;
        if (v12 == *(uint64_u *)&local_c4[12]) {
            sub_144d9dab0(&g_1492c73e8);
            return 0;
        }
        v8 = v49;
    }
break_b54:
    v50 = (void *)(*(uint64_u *)&local_c4[52] + (uint32_t)*(uint64_u *)&local_c4[36] * *(uint32_u *)&local_c4[44]);
    sub_1407cd470(local_78, v43);
    v51 = *(ptr_u *)local_78;
    v52 = *(uint64_u *)&local_c4[60];
    *(ptr_u *)v52 = v51;
    v53 = *(uint64_u *)&g_14abce178;
    if (v53 <= (uint64_t)v51) {
        if (v53 + 0x1fffff >= (uint64_t)v51) {
            v54 = *(uint64_u *)&g_14abce1e8;
            v55 = v52 - v54;
            if (((v55 > 0xffffff) | (v52 < v54)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v55 >> 9)) = 1;
                v51 = *(ptr_u *)v52;
            }
        }
    }
    sub_1402a6520(v50, (void *)v51 + 12, 2);
    v51->f0x8_32 = local_c8;
    v51->f0x1c_32 = v33->f0xd0_32;
    v51->f0x4c_32 = v33->f0xd4_32;
    *(uint128_t *)((void *)v51 + 40) = *(uint128_t *)((void *)v33 + 256);
    v51->f0x38_32 = v33->f0x110_32;
    v56 = sub_145351dc0(&g_14ab5cdc0, 1970);
    v57 = v33->f0xf0_32;
    v51->f0x44_32 = (uint32_t)v56 - v57;
    v58 = v33->f0xe8_32;
    v59 = sub_145351dc0(&g_14ab5cdc0, 1970);
    v51->f0x48_32 = v58 - (uint32_t)v59;
    v51->f0x3c_f32 = (float)(int64_t)(uint64_t)(v58 - v57);
    v60 = v33->f0xb8_8;
    v51->f0x40_8 = v60;
    if (v60 == 0) {
        v61 = v33->f0x6e_8 == 0 ? (uint32_t)(v33->f0xb0_8 & 1) : 1;
    } else {
        v61 = 1;
    }
    v51->f0x41_8 = v61;
    v51->f0x50_8 = v33->f0x128_8;
    v62 = v33->f0x4_32;
    if (v62 == 0) {
        v63 = v57;
        sub_144d9dab0(&g_1492c73e8);
        return (v63 & 0xffffffffffffff00) | 1;
    }
    v64 = sub_140aeb590(0, v62, &g_14abc4288);
    v51->f0x20_64 = v64;
    v65 = *(uint64_u *)&g_14abce178;
    if (v65 <= v64 && v65 + 0x1fffff >= v64) {
        v66 = *(uint64_u *)&g_14abce1e8;
        v67 = (uint64_t)&v51->f0x20_64 - v66;
        if ((uint64_t)&v51->f0x20_64 >= v66 && v67 <= 0xffffff) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v67 >> 9)) = 1;
            v64 = v51->f0x20_64;
        }
    }
    if (v64 == 0) {
        v63 = v57;
        sub_144d9dab0(&g_1492c73e8);
        return (v63 & 0xffffffffffffff00) | 1;
    }
    v68 = v33->f0x4_32;
    if (v68 == 0) {
        v63 = v68;
        sub_144d9dab0(&g_1492c73e8);
        return (v63 & 0xffffffffffffff00) | 1;
    }
    v69 = (void *)v33->f0x8_64;
    v63 = (uint64_t)v68 << 3;
    v70 = 0;
    do {
        v71 = *(ptr_u *)(v69 + v70);
        if (v71 != NULL) {
            v72 = (struct s_140e5eee0_0 *)v51->f0x20_64;
            *(uint32_u *)local_78 = v71->f0x8_32;
            sub_140e5eee0(v72, local_78);
        }
        v70 = v70 + 8;
    } while (v63 != v70);
    sub_144d9dab0(&g_1492c73e8);
    return (v63 & 0xffffffffffffff00) | 1;
}
