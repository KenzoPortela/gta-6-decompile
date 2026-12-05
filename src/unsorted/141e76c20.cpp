#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e76c20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d70.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/140f36790.h"
#include "unsorted/141647dc0.h"
#include "unsorted/144360a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f97130.h"
#include "unsorted/145bde4f0.h"

void sub_141e76c20(struct s_141e76c20_0 *a1)
{
    uint32_t v1, v2, v4, v6, v15, v19, v23, v28, v31, v37, v38, v39, v40, v45, v49, v51, v52, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v69, v73, v74;
    uint64_t v3, v5, v7, v8, v13, v16, v17, v18, v21, v22, v30, v33, v41, v42, v43, v46, v47, v48, v53,
        v66;
    void *v9, *v10, *v14, *v20, *v24, *v25, *v29, *v32, *v34, *v35, *v36, *v44, *v67;
    v256_t v11, v12, v26, v27;
    uint8_t v50;
    uint128_t v54;
    struct s_140f36790_1 *v68;
    struct class_1466d09d0 *v70;
    struct class_14633d7c0 *v71;
    struct s_141e76c20_32 *v72;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0xaf4_32;
    if (v1 != 0) {
        local_80 = (uint64_t)a1 + 3000;
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 + *(uint32_u *)(((char *)((void *)a1)) + v3 + 3004);
            v3 = v3 + 16;
            v2 = v4;
        } while ((uint64_t)v1 << 4 != v3);
        if (a1->f0x560_32 < v4) {
            v5 = sub_144d9c140(16, (uint64_t)v4 << 7);
            v6 = a1->f0x564_32;
            if (v6 != 0) {
                v7 = a1->f0x568_64 + 112;
                v8 = 0;
                do {
                    v9 = (void *)(v5 + v8);
                    if (v9 != NULL) {
                        v10 = (void *)(v7 + v8);
                        *(uint32_u *)v9 = *(uint32_u *)(((char *)(v10)) - 112);
                        v11 = *(v256_u *)(((char *)(v10)) - 96);
                        v12 = *(v256_u *)(((char *)(v10)) - 40);
                        *(v256_u *)(((char *)(v9)) + 48) = *(v256_u *)(((char *)(v10)) - 64);
                        *(v256_u *)(((char *)(v9)) + 16) = v11;
                        *(v256_u *)(((char *)(v9)) + 72) = v12;
                        *(uint32_u *)(((char *)(v9)) + 104) = *(uint32_u *)(((char *)(v10)) - 8);
                        *(uint64_u *)(((char *)(v9)) + 112) = *(uint64_u *)v10;
                    }
                    v8 = v8 + 128;
                } while ((uint64_t)v6 << 7 != v8);
            }
            v13 = a1->f0x568_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x568_64 = v5;
            a1->f0x560_32 = v4;
        }
        if (a1->f0x570_32 < v4) {
            v14 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
            v15 = a1->f0x574_32;
            if (v15 != 0) {
                memcpy(v14, ((void *)(a1->f0x578_64)), (uint64_t)v15 << 2);
            }
            v16 = a1->f0x578_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x578_64 = (uint64_t)v14;
            a1->f0x570_32 = v4;
        }
        if (a1->f0xaf4_32 != 0) {
            local_60 = (uint64_t)a1 + 3152;
            local_78 = (uint64_t)a1 + 3072;
            local_70 = (uint64_t)a1 + 320;
            local_88 = (uint64_t)a1 + 336;
            v17 = 0;
            do {
                v18 = v17 << 4;
                v19 = *(uint32_u *)(local_80 + v18 + 4);
                if (v19 != 0) {
                    v20 = (void *)a1->f0x568_64;
                    if (v20 == NULL) {
                        a1->f0x564_32 = a1->f0x564_32 + v19;
                    } else {
                        v21 = *(uint64_u *)(local_80 + v18 + 8) + 112;
                        v22 = 0;
                        for (;;) {
                            v23 = a1->f0x564_32;
                            a1->f0x564_32 = v23 + 1;
                            if (v20 != NULL) {
                                v24 = (void *)(v21 + v22);
                                v25 = ((char *)(v20)) + ((uint64_t)v23 << 7);
                                *(uint32_u *)v25 = *(uint32_u *)(((char *)(v24)) - 112);
                                v26 = *(v256_u *)(((char *)(v24)) - 96);
                                v27 = *(v256_u *)(((char *)(v24)) - 40);
                                *(v256_u *)(((char *)(v25)) + 48) = *(v256_u *)(((char *)(v24)) - 64);
                                *(v256_u *)(((char *)(v25)) + 16) = v26;
                                *(v256_u *)(((char *)(v25)) + 72) = v27;
                                *(uint32_u *)(((char *)(v25)) + 104) = *(uint32_u *)(((char *)(v24)) - 8);
                                *(uint64_u *)(((char *)(v25)) + 112) = *(uint64_u *)v24;
                            }
                            if (((uint64_t)v19 << 7) - 128 == v22) break;
                            v20 = (void *)a1->f0x568_64;
                            v22 = v22 + 128;
                        }
                    }
                }
                v28 = *(uint32_u *)(local_78 + v18 + 4);
                if (v28 != 0) {
                    v29 = *(ptr_u *)(local_78 + v18 + 8);
                    v30 = 0;
                    do {
                        v31 = a1->f0x574_32;
                        v32 = (void *)a1->f0x578_64;
                        a1->f0x574_32 = v31 + 1;
                        v33 = v30 + 4;
                        *(uint32_u *)(((char *)(v32)) + ((uint64_t)v31 << 2)) = *(uint32_u *)(((char *)(v29)) + v30);
                        v30 = v33;
                    } while ((uint64_t)v28 << 2 != v30);
                }
                v34 = (void *)local_60;
                local_58 = v17;
                v35 = ((char *)(v34)) + v17 * 1056;
                v36 = ((char *)(v35)) + 16;
                v37 = *(uint32_u *)v35;
                v38 = v37 << 4;
                if (v38 == 0) {
                    v39 = 0;
                } else {
                    v39 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v39 >> 4) * 1040 + (v39 & 0xf)))) break;
                        v40 = v39 + 1;
                        if (v38 == v40) {
                            v39 = v38;
                            break;
                        }
                        v39 = v40;
                    }
                }
                v41 = (uint64_t)(v37 & 0xfffffff) * 1040;
                local_68 = v41;
                v42 = (uint64_t)(v39 >> 4) * 1040 + ((v39 & 0xf) << 6);
                if (v42 == v41) goto continue_b62;
                local_68 = local_68 + 16;
                v43 = v42 + 16;
                do {
                    v44 = ((char *)(v36)) + v43;
                    local_50 = (uint64_t)v44 + 8;
                    v45 = *(uint32_u *)local_70;
                    if (v45 == 0) {
                        __trap("bp");
                    }
                    v46 = *(uint64_u *)v44;
                    v47 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
                    v48 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v49 = (v48 >> 33) ^ v48;
                    v50 = (uint8_t)v49 & 0x7f;
                    v51 = v49 >> 7;
                    for (;;) {
                        v52 = v51 & (v45 - 1);
                        v53 = local_88 + (uint64_t)v52 * 1040;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16((uint128_t)v50, (uint128_t)v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v55 != 0) {
                            v56 = (uint16_t)v55;
                            do {
                                if (*(uint64_u *)(v53 + 16 + (ctz32(v56) << 6)) == v46) goto break_b53;
                                v57 = (v56 - 1) & v56;
                                v56 = v57;
                            } while (v56 != 0);
                        }
                        v58 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v58 == 0) goto continue_141e77009;
                        v59 = a1->f0x144_32;
                        if (v59 == v45 * 1392 / 100) {
                            __trap("bp");
                        }
                        v60 = ctz32(v58);
                        v61 = v45 << 4;
                        v62 = (v52 << 4) | v60;
                        *(uint8_t *)(v53 + v60) = v50;
                        a1->f0x144_32 = v59 + 1;
                        if (v62 == v61) {
                            v63 = v61;
                        } else {
                            v64 = v62;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v64 & 0xf) + ((uint64_t)(v64 >> 4) * 1040 + local_88)))) {
                                    v63 = v64;
                                    goto L_b52;
                                }
                                v65 = v64 + 1;
                                v64 = v65;
                            } while (v61 != v64);
                            v63 = v61;
                        }
                    L_b52:
                        v66 = ((v63 & 0xf) << 6) + ((uint64_t)(v63 >> 4) * 1040 + local_88);
                        v67 = (void *)(v66 + 24);
                        *(uint64_u *)(v66 + 16) = *(uint64_u *)v44;
                        ((struct class_146209118 *)((struct class_146209118 *)v67))->ctor_14();
                        v68 = (struct s_140f36790_1 *)local_50;
                        *(uint32_u *)(v66 + 40) = 1;
                        *(v256_u *)(v66 + 48) = v256(0, 0, 0, 0);
                        *(ptr_u *)v67 = (void *)&g_14669e990;
                        sub_140f36790(((struct s_140f36790_0 *)(v67)), v68);
                        break;
                    continue_141e77009:
                        v51 = v52 + 1;
                    }
                break_b53:
                    if (v39 == v38) {
                        v69 = v38;
                        goto continue_b61;
                    }
                    v69 = v39 + 1;
                    for (;;) {
                        if (v69 >= v38) {
                            if (v69 == v38) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v69 >> 4) * 1040 + (v69 & 0xf)))) goto continue_b61;
                        v69 = v69 + 1;
                    }
                    v69 = v38;
                continue_b61:
                    v43 = (uint64_t)(v69 >> 4) * 1040 + ((v69 & 0xf) << 6) + 16;
                    v39 = v69;
                } while (v43 != local_68);
            continue_b62:
                v17 = local_58 + 1;
            } while (v17 < a1->f0xaf4_32);
        }
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v70 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v70 != NULL) {
                ((struct class_1466d09d0 *)(v70))->ctor();
                v71 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v71 != NULL) {
                    v71->f0x8_64 = 0x100000001;
                    v71->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v71->f0x10_64 = (uint64_t)v70;
                }
            } else {
                v71 = NULL;
            }
            v72 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v72 != NULL) {
                v73 = v72->f0x8_32;
                v72->f0x8_32 = v73 - 1;
                if (v73 == 1) {
                    VCALL(v72, 1)(v72);
                    v74 = v72->f0xc_32;
                    v72->f0xc_32 = v74 - 1;
                    if (v74 == 1) {
                        VCALL(v72, 2)(v72);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v70;
            *(ptr_u *)&g_14abcdcb0 = v71;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_144362260(&local_44, a1);
    a1->f0x1cd0_32 = local_44;
    return;
}
