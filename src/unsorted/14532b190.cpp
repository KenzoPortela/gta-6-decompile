#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14532b190.h"
#include "unsorted/140001000.h"
#include "unsorted/140004810.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000a040.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1404b3d50.h"
#include "unsorted/1405e6310.h"
#include "unsorted/1405e6330.h"
#include "unsorted/1405e6810.h"
#include "unsorted/1405e6ce0.h"
#include "unsorted/1405e6f70.h"
#include "unsorted/140f6a5b0.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/145044160.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145232960.h"
#include "unsorted/14532bc80.h"

int32_t sub_14532b190(void *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r9;
    void *v1, *v2, *v4, *v9, *v15, *v32, *v34, *v36, *v37, *v39, *v41, *v42, *v44, *v46, *v53, *v59, *v68;
    uint32_t v3, v8, v12, v14, v33, v38, v43, v52, v58, v64, v67, v71;
    uint8_t v5, v13, v21, v23, v25, v26, v28, v31, v47, v48, v49, v56, v61;
    uint64_t v6, v7, v10, v16, v24, v29, v35, v40, v45, v50, v51, v55, v57, v60, v63, v65, v66, v69;
    struct s_14532b190_33 *v11;
    struct s_14532b190_35 *v17;
    int32_t v18, v19, v22, v27, v30;
    struct s_14532b190_36 *v20;
    struct class_1463a2410 *v54;
    struct class_1463adb90 *v62;
    struct s_14532b190_37 *v70;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[21];

    local_60 = (uint64_t)a1;
    v1 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    v2 = ((char *)(v1)) + 204;
    v3 = *(uint32_u *)v2;
    local_64 = v3;
    v4 = ((char *)(v1)) + 260;
    v5 = *(uint8_t *)v4;
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
    if ((v5 & 2) != 0) {
        if (local_64 != 0 && (*(uint8_t *)(((char *)(v1)) + 256) & 1) != 0) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v7);
            *(uint32_u *)&local_58[16] = 0;
            v8 = *(uint32_u *)v2;
            if (v8 != 0) {
                v9 = *(ptr_u *)(((char *)(v1)) + 208);
                v10 = 0;
                do {
                    v11 = ((struct s_1405e6910_33 *)(*(ptr_u *)(((char *)(v9)) + v10)));
                    if (v11 == NULL) goto continue_b34;
                    v7 = sub_14532b7c0(*(uint32_u *)&local_58[16], v11);
                    if ((uint8_t)v7 != 0) goto continue_b34;
                    v12 = v11->f0x10_32;
                    v7 = sub_14532b7d0(*(uint32_u *)(*(uint64_u *)local_58 + 560), v11->f0xc_32, v12);
                    if ((uint8_t)v7 == 0) {
                        VCALL(v11, 2)(v11, local_58, v12,   &v7);
                        r9 = __clobbered_r9;
                    }
                continue_b34:
                    v10 = v10 + 8;
                } while ((uint64_t)v8 << 3 != v10);
            }
            v6 = (v7 & 0xffffffffffffff00) | *(uint8_t *)v4;
            a1 = (void *)local_60;
        }
        *(uint64_u *)(((char *)(v1)) + 248) = 0;
        v13 = ((uint8_t)v6 & 0xf9) | 4;
        *(uint128_u *)(((char *)(v1)) + 224) = 0;
        *(uint8_t *)v4 = v13;
        v6 = (v6 & 0xffffffffffffff00) | v13;
    }
    if (((uint8_t)v6 & 1) != 0) {
        ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v6);
        v14 = *(uint32_u *)v2;
        if (v14 != 0) {
            v15 = *(ptr_u *)(((char *)(v1)) + 208);
            v16 = 0;
            do {
                v17 = ((struct s_1400076c0_32 *)(*(ptr_u *)(((char *)(v15)) + v16)));
                if (v17 == NULL) goto continue_b64;
                v18 = v17->f0xc_32;
                v19 = v17->f0x10_32;
                if ((v18 & v19) < 0) {
                    v6 = (uint32_t)v19;
                    goto continue_b64;
                }
                v20 = (struct s_14532b190_36 *)local_60;
                v21 = v18 > -1;
                v22 = v20->f0x234_32;
                v23 = v18 > v22;
                v24 = (r9 & 0xffffffffffffff00) | v23;
                if ((v21 & v23) == 0) {
                    v25 = v19 > -1;
                    v24 = (r9 & 0xffffffffffffff00) | v21;
                    v26 = (v19 < v22) & v25;
                    v27 = v20->f0x230_32;
                    if ((v21 & (v18 > v27)) != 0) {
                        if (v26 != 0) {
                            r9 = v24;
                            v6 = (uint32_t)v19;
                            goto continue_b64;
                        }
                    } else {
                        v28 = (v19 < v27) & v25;
                        if (v26 == v28) {
                            r9 = v24;
                            v6 = ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | v28;
                            goto continue_b64;
                        }
                        if (v28 == 0) goto L_b66;
                    }
                    *(uint32_u *)&local_58[16] = 4;
                    v6 = sub_14532b7c0(4, v17);
                    v29 = 48;
                    goto L_b62;
                }
                v30 = v20->f0x230_32;
                v31 = v19 < v30;
                v6 = ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | v31;
                if (v18 > v30) {
                    r9 = v24;
                    goto continue_b64;
                }
                if (((v19 > -1) & v31) != 0) {
                    r9 = v24;
                    goto continue_b64;
                }
            L_b66:
                *(uint32_u *)&local_58[16] = 1;
                v6 = sub_14532b7c0(1, v17);
                v29 = 24;
            L_b62:
                if ((uint8_t)v6 != 0) {
                    r9 = v24;
                } else {
                    ((fn_t)*(uint64_u *)(v17->f0x0_64 + v29))(v17, local_58, v29, v24,   &v6);
                    r9 = __clobbered_r9;
                }
            continue_b64:
                v16 = v16 + 8;
            } while ((uint64_t)v14 << 3 != v16);
        }
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        a1 = (void *)local_60;
    }
    v32 = ((char *)(v1)) + 248;
    if (*(uint64_u *)v32 != 0) {
        if (local_64 != 0) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, local_60,   &v6);
            *(uint32_u *)&local_58[16] = 0;
            v33 = *(uint32_u *)v2;
            if (v33 != 0) {
                v34 = *(ptr_u *)(((char *)(v1)) + 208);
                v35 = 0;
                do {
                    v36 = *(ptr_u *)(((char *)(v34)) + v35);
                    if (v36 != NULL) {
                        VCALL(v36, 8)(v36, local_58, v32,   &v6);
                    }
                    v35 = v35 + 8;
                } while ((uint64_t)v33 << 3 != v35);
            }
        }
        a1 = (void *)local_60;
        *(uint64_u *)v32 = 0;
    }
    v37 = ((char *)(v1)) + 224;
    if (*(uint64_u *)v37 != 0) {
        if (local_64 != 0) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v6);
            *(uint32_u *)&local_58[16] = 0;
            v38 = *(uint32_u *)v2;
            if (v38 != 0) {
                v39 = *(ptr_u *)(((char *)(v1)) + 208);
                v40 = 0;
                do {
                    v41 = *(ptr_u *)(((char *)(v39)) + v40);
                    if (v41 != NULL) {
                        VCALL(v41, 9)(v41, local_58, v37,   &v6);
                    }
                    v40 = v40 + 8;
                } while ((uint64_t)v38 << 3 != v40);
            }
            a1 = (void *)local_60;
        }
        *(uint64_u *)v37 = 0;
    }
    v42 = ((char *)(v1)) + 232;
    if (*(uint64_u *)v42 != 0) {
        if (local_64 != 0) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v6);
            *(uint32_u *)&local_58[16] = 0;
            v43 = *(uint32_u *)v2;
            if (v43 != 0) {
                v44 = *(ptr_u *)(((char *)(v1)) + 208);
                v45 = 0;
                do {
                    v46 = *(ptr_u *)(((char *)(v44)) + v45);
                    if (v46 != NULL) {
                        VCALL(v46, 10)(v46, local_58, v42,   &v6);
                    }
                    v45 = v45 + 8;
                } while ((uint64_t)v43 << 3 != v45);
            }
            a1 = (void *)local_60;
        }
        *(uint64_u *)v42 = 0;
    }
    v47 = *(uint8_t *)v4;
    v48 = v47;
    if (local_64 == 0) {
        if ((v47 & 0x60) == 32) {
            v49 = v47 | 0x40;
            *(uint8_t *)v4 = v49;
            v48 = v49;
        }
        v50 = 0;
    } else {
        if ((v47 & 8) != 0 || (*(uint8_t *)(((char *)(v1)) + 256) & 4) == 0) {
            v50 = 0;
        } else {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v51);
            *(uint32_u *)&local_58[12] = *(uint32_u *)&g_14abbef4c;
            *(uint32_u *)&local_58[16] = 2;
            v52 = *(uint32_u *)v2;
            if (v52 == 0) {
                v50 = 0;
            } else {
                v53 = *(ptr_u *)(((char *)(v1)) + 208);
                rbp = 0;
                v50 = 0;
                do {
                    v54 = ((struct class_1463a2410 *)(*(ptr_u *)(((char *)(v53)) + rbp)));
                    if (v54 == NULL) goto continue_b17;
                    v51 = sub_14532b7c0(*(uint32_u *)&local_58[16], v54);
                    if ((uint8_t)v51 != 0) goto continue_b17;
                    v51 = sub_14532b7d0(*(uint32_u *)(*(uint64_u *)local_58 + 560), v54->f0xc_32, v54->f0x10_32);
                    if ((uint8_t)v51 != 0) goto continue_b17;
                    *(uint8_t *)&local_58[20] = 0;
                    v55 = (uint64_t)v54->vt->vf4;
                    if (v55 != (uint64_t)sub_14532b8c0) {
                        if (v55 != (uint64_t)class_1463a2410__vf4) {
                            ((fn_t)v55)(v54, local_58,   &v51);
                        } else {
                            ((void (*)(FD_ANYARGS))class_1463a2410__vf4)(v54, local_58,   &v51);
                        }
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_14532b8c0)(v54, local_58,   &v51);
                    }
                    if (v54->f0x9_8 == 0) {
                        v56 = *(uint8_t *)&local_58[20] ^ 1;
                        v50 = (v50 & 0xffffffffffffff00) | ((uint8_t)v50 | v56);
                        v51 = (v51 & 0xffffffffffffff00) | v56;
                    }
                continue_b17:
                    rbp = rbp + 8;
                } while ((uint64_t)v52 << 3 != rbp);
            }
            v48 = *(uint8_t *)v4;
            a1 = (void *)local_60;
        }
        if ((v48 & 0x60) == 32) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v57);
            *(uint32_u *)&local_58[12] = *(uint32_u *)&g_14abbef4c;
            *(uint32_u *)&local_58[16] = 2;
            v58 = *(uint32_u *)v2;
            if (v58 != 0) {
                v59 = *(ptr_u *)(((char *)(v1)) + 208);
                v60 = 0;
                v61 = 1;
                do {
                    v62 = ((struct class_1463adb90 *)(*(ptr_u *)(((char *)(v59)) + v60)));
                    if (v62 == NULL || v62->f0x8_8 != 1) goto continue_b78;
                    v63 = (uint64_t)v62->vt->vf7;
                    if (v63 != (uint64_t)sub_14532b7f0) {
                        v57 = ((fn_t)v63)(v62, local_58);
                    } else {
                        v57 = sub_14532b7f0(v62, local_58);
                    }
                    v61 = v61 & (uint8_t)v57;
                    v62 = (struct class_1463adb90 *)__clobbered_rcx;
                continue_b78:
                    v60 = v60 + 8;
                } while ((uint64_t)v58 << 3 != v60);
                if ((v61 & 1) == 0) {
                    v64 = ((uint64_t)v62 & 0xffffffffffffff00) | 1;
                    goto L_b80;
                }
            }
            *(uint8_t *)v4 = *(uint8_t *)v4 | 0x40;
            sub_1405e70a0(((struct s_1401a8010_35 *)(local_60)));
            v64 = v50;
        L_b80:
            v48 = *(uint8_t *)v4;
            v50 = v64;
        }
    }
    if ((v48 & 8) == 0) {
        return (v50 & 0xffffffffffffff00) | ((uint8_t)v50 & 1);
    }
    v65 = local_60;
    if (local_64 == 0 || (*(uint8_t *)(((char *)(v1)) + 256) & 8) == 0) {
        *(uint8_t *)v4 = (v48 & 0xe7) | 0x10;
        return (v50 & 0xffffffffffffff00) | ((uint8_t)v50 & 1);
    }
    ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, v65,   &v66);
    *(uint32_u *)&local_58[16] = 3;
    v67 = *(uint32_u *)v2;
    if (v67 == 0) {
        v48 = *(uint8_t *)v4;
        *(uint8_t *)v4 = (v48 & 0xe7) | 0x10;
        return (v50 & 0xffffffffffffff00) | ((uint8_t)v50 & 1);
    }
    v68 = *(ptr_u *)(((char *)(v1)) + 208);
    v69 = 0;
    do {
        v70 = ((struct s_1405e6910_33 *)(*(ptr_u *)(((char *)(v68)) + v69)));
        if (v70 == NULL) goto continue_b93;
        v66 = sub_14532b7c0(*(uint32_u *)&local_58[16], v70);
        if ((uint8_t)v66 != 0) goto continue_b93;
        v71 = v70->f0x10_32;
        v66 = sub_14532b7d0(*(uint32_u *)(*(uint64_u *)local_58 + 560), v70->f0xc_32, v71);
        if ((uint8_t)v66 == 0) {
            VCALL(v70, 5)(v70, local_58, v71,   &v66);
        }
    continue_b93:
        v69 = v69 + 8;
    } while ((uint64_t)v67 << 3 != v69);
    v48 = *(uint8_t *)v4;
    *(uint8_t *)v4 = (v48 & 0xe7) | 0x10;
    return (v50 & 0xffffffffffffff00) | ((uint8_t)v50 & 1);
}

int8_t sub_14532b7c0(uint32_t a1, void *a2)
{
    return !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(a1 >> 5) << 2) + 28) >> (a1 & 0x1f)) & 1);
}

int8_t sub_14532b7d0(int32_t a1, int32_t a2, int32_t a3)
{
    if (((a2 > -1) & (a2 > a1)) != 0) {
        return 1;
    }
    return (a3 < a1) & (a3 > -1);
}

int32_t sub_14532b7f0(struct class_1463adb90 *a1, void *a2)
{
    uint64_t rsi;
    struct s_14532b7f0_33 *v1;
    struct s_14532b7f0_34 *v2;
    uint32_t v3, v4;
    struct s_144db9200_0 *v5;
    uint64_t v6, v9, v10;
    struct s_14532b7f0_32 *v7;
    struct s_1405e6330_2 *v8;

    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)(*(uint64_u *)a2 + 16)));
    v2 = (struct s_14532b7f0_34 *)sub_1405e63c0(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1->f0x20_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x4_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = (struct s_144db9200_0 *)v2->f0x8_64;
    v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
    for (;;) {
        v7 = ((struct s_14532b7f0_32 *)(*(ptr_u *)a2));
        v8 = (struct s_1405e6330_2 *)sub_14532b9f0(v7->f0x18_32, ((void *)(v7->f0x20_64)), v5);
        if (v8 == NULL) break;
        v9 = (uint64_t)a1->vt->vf23;
        if (v9 != (uint64_t)class_1463adb90__vf23) {
            if (v9 != (uint64_t)class_1463a25f0__vf23) {
                v10 = ((fn_t)v9)(a1, a2, v8);
            } else {
                v10 = class_1463a25f0__vf23((struct class_1463a25f0 *)a1, a2, v8);
            }
        } else {
            v10 = class_1463adb90__vf23(a1, a2, v8);
        }
        if ((uint8_t)v10 == 0) break;
        if (v6 == 48) {
            return v3;
        }
        v5 = ((struct s_140008d40_0 *)(((char *)((void *)v5)) + 48));
        v6 = v6 - 48;
    }
    return 0;
}

uint64_t sub_14532b8c0(struct class_1463a28b0 *a1, struct s_14532b8c0_1 *a2)
{
    struct s_14532b8c0_33 *v1;
    struct s_14532b8c0_34 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    struct s_144db9200_0 *v6;
    uint64_t v7, v8, v10;
    struct s_14532b8c0_32 *v9;

    v1 = ((struct s_1404b3d50_32 *)(*(ptr_u *)(a2->f0x0_64 + 16)));
    v2 = (struct s_14532b8c0_34 *)sub_1405e63c0(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1->f0x20_32);
    v3 = 1;
    if (v2 == NULL) {
        a2->f0x14_8 = v3;
        return (uint64_t)v2;
    }
    v4 = v2->f0x4_32;
    if (v4 == 0) {
        a2->f0x14_8 = v3;
        return (uint64_t)v2;
    }
    v5 = 0;
    v6 = (struct s_144db9200_0 *)v2->f0x8_64;
    v7 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
    do {
        a2->f0x8_32 = v5;
        v8 = (uint64_t)a1->vt->vf19;
        if (v8 != (uint64_t)sub_140004810) {
            v2 = (struct s_14532b8c0_34 *)((fn_t)v8)(a1);
            if ((uint8_t)(uint64_t)v2 != 0) goto continue_b8;
        }
        v9 = (struct s_14532b8c0_32 *)a2->f0x0_64;
        v2 = (struct s_14532b8c0_34 *)sub_14532b9f0(v9->f0x18_32, ((void *)(v9->f0x20_64)), v6);
        if (v2 == NULL) goto continue_b8;
        a2->f0x14_8 = 0;
        v10 = (uint64_t)a1->vt->vf20;
        if (v10 != (uint64_t)class_1463a25f0__vf20) {
            if (v10 != (uint64_t)sub_1405e6ce0) {
                ((fn_t)v10)(a1, a2, v2);
            } else {
                sub_1405e6ce0(a1, a2, ((struct s_1400016d0_33 *)(v2)));
            }
        } else {
            class_1463a25f0__vf20((struct class_1463a25f0 *)a1, a2, ((struct s_1400016d0_33 *)(v2)));
        }
        v3 = a2->f0x14_8 == 0 ? 0 : (uint32_t)v3;
        v2 = NULL;
    continue_b8:
        v5 = v5 + 1;
        v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 48));
        v7 = v7 - 48;
    } while (v7 != 0);
    v3 = v3 & 1;
    a2->f0x14_8 = v3;
    return (uint64_t)v2;
}

void *sub_14532b9f0(uint32_t a1, void *a2, struct s_144db9200_0 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    uint32_t v2;
    uint8_t v8, v9;
    struct s_14532b9f0_32 *v10;

    v1 = sub_14532baf0(a3);
    if (v1 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v6 = *(uint64_u *)(((char *)(a2)) + v5 * 24);
    if (((v6 == v1) | (v6 == 0)) == 0) {
        for (;;) {
            v5 = ((uint32_t)(((uint64_t)a2 + 24 + v5 * 24 - (uint64_t)a2) >> 3) * 0xaaaaaaab) & v2;
            v7 = *(uint64_u *)(((char *)(a2)) + v5 * 24);
            v8 = v7 != 0;
            if ((v8 & (v7 != v1)) == 0) {
                v9 = v8;
                break;
            }
        }
    } else {
        v9 = v6 != 0;
    }
    if (v9 != 0) {
        v10 = (struct s_14532b9f0_32 *)sub_1450fb340(*(uint32_u *)(((char *)(a2)) + v5 * 24 + 16));
        if (v10 != NULL && (v10->f0x37_8 & 1) == 0) {
            if ((uint8_t)sub_145044930(v10->f0x30_8, v10->f0x9c_32) == 0) {
                return (void *)v10;
            }
        }
    }
    return NULL;
}

uint64_t sub_14532baf0(struct s_144db9200_0 *a1)
{
    return sub_145232960(a1, 48);
}

uint64_t class_1463a25f0__vf20(struct class_1463a25f0 *self, struct s_14532bb00_1 *a2, struct s_1405e6810_0 *a3)
{
    uint64_t v1;
    int32_t v2;
    struct s_14532bb00_32 *v3;
    uint32_t v4;
    uint8_t v5, v9;
    uint128_t v6, v7, v8, v10;
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint32_t local_4c;

    v1 = sub_14532bc80(a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x28_32;
    if (v2 >= 0) {
        v3 = (struct s_14532bb00_32 *)a2->f0x0_64;
        if ((int32_t)v3->f0x230_32 >= v2) {
            a2->f0x14_8 = 1;
            sub_1405e6610(v3, &local_4c, ((char *)((void *)self)) + 56, ((char *)((void *)self)) + 52);
            v1 = ((struct class_1463a25f0 *)(self))->sub_1405e70b0(a2, a3, local_4c, 0);
            return v1;
        }
    }
    a2->f0x14_8 = 1;
    v4 = self->f0x30_32;
    v5 = ((uint8_t)v4 & 4) == 0;
    if (((v4 != 0) & v5) == 0) {
        sub_1405e6610(((struct s_140163360_0 *)(a2->f0x0_64)), local_50, ((char *)((void *)self)) + 56, ((char *)((void *)self)) + 52);
        v6 = self->vt->vf27__purecall(self, a2);
        self->vt->vf28__purecall(self, a2,   &v7);
        if (self->f0x42_8 != 0) {
            v8 = 0x3c8efa35;
        } else {
            v8 = 0x3f800000;
        }
        v9 = (uint8_t)sub_1405e65f0(self, ((struct s_140163360_0 *)(a2->f0x0_64)));
        v1 = sub_1405e6f70(a3, local_50, v6, insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v7)), 0, 32), v9, 1);
        a2->f0x14_8 = 0;
    } else {
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    if (self->f0x41_8 == 1) {
        sub_1405e6610(((struct s_140163360_0 *)(a2->f0x0_64)), local_54, ((char *)((void *)self)) + 56, ((char *)((void *)self)) + 52);
        v10 = self->vt->vf27__purecall(self, a2);
        v1 = sub_1405e6810(a3, local_54, v10, self->f0x41_8, self->f0x44_32);
        if ((uint8_t)v1 == 0) {
            a2->f0x14_8 = 0;
        }
    }
    return v1;
}
