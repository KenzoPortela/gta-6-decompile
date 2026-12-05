#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145362830.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140049600.h"
#include "unsorted/140064f50.h"
#include "unsorted/14006bd30.h"
#include "unsorted/14006bee0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14014b530.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/1402e7220.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/140428a80.h"
#include "unsorted/140684f90.h"
#include "unsorted/140685010.h"
#include "unsorted/140685130.h"
#include "unsorted/140685160.h"
#include "unsorted/140685230.h"
#include "unsorted/140685260.h"
#include "unsorted/140685340.h"
#include "unsorted/1406853b0.h"
#include "unsorted/140bc6420.h"
#include "unsorted/141d1d890.h"
#include "unsorted/142b30fb0.h"
#include "unsorted/142b7d340.h"
#include "unsorted/143d40290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e683c0.h"
#include "unsorted/144e9e090.h"
#include "unsorted/14500dc40.h"
#include "unsorted/145553680.h"
#include "unsorted/1455db8cc.h"

void sub_145362830(struct s_145362830_0 *a1, struct s_144e682e0_0 *a2, uint32_t a3)
{
    struct s_145362830_32 *v1;
    uint32_t v2, v6, v7, v11, v18, v19, v20, v22, v23, v27, v34, v35, v36, v42, v44, v48, v55, v56, v57,
        v59, v63, v66, v67;
    struct s_145362830_33 *v3;
    void *v4, *v5, *v8, *v9, *v14, *v15, *v24, *v25, *v30, *v31, *v45, *v46, *v51, *v52, *v60, *v65;
    uint64_t v10, v16, v17, v26, v32, v33, v38, v39, v47, v53, v54, v58, v61, v62, v64, v68;
    struct s_145362830_34 *v12;
    int32_t v13, v29, v50;
    uint8_t v21;
    struct s_145362830_35 *v28;
    struct s_145362830_36 *v37;
    uint128_t v40, v41;
    struct s_145362830_37 *v43;
    struct s_145362830_38 *v49;
    uint8_t local_2b8[40];
    uint8_t local_280[40];
    uint8_t local_248[452];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_280))->ctor_95();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_280))) == 0) {
        return;
    }
    v1 = (struct s_145362830_32 *)sub_14014b530(((void *)(*(uint64_u *)&local_280[32])));
    v2 = v1->f0x34_32;
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
    if (v2 != 0) {
        if (v3 == NULL) goto L_b53;
        v4 = (void *)v1->f0x38_64;
        v5 = v4;
        do {
            if (v3 != NULL) {
                v6 = *(uint32_u *)v5;
                if (v6 == 0) goto continue_b27;
                if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                    v7 = v3->f0x14_32;
                    if (v7 == 0) goto continue_b27;
                    v8 = (void *)v3->f0x18_64;
                    v9 = *(ptr_u *)&g_14ab83ec0;
                    v10 = 0;
                    for (;;) {
                        v11 = *(uint32_u *)(((char *)(v8)) + v10);
                        v12 = ((struct s_140049890_34 *)(((char *)(v9)) + v11));
                        if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v6) break;
                        v10 = v10 + 4;
                        if ((uint64_t)v7 << 2 == v10) goto continue_b27;
                    }
                } else {
                    v13 = v3->f0x14_32 - 1;
                    if (v13 < 0) goto continue_b27;
                    v14 = (void *)v3->f0x18_64;
                    v15 = *(ptr_u *)&g_14ab83ec0;
                    v16 = 0;
                    v17 = (uint32_t)v13;
                    for (;;) {
                        v18 = (uint32_t)(v16 + v17) >> 1;
                        v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                        v12 = ((struct s_140049890_34 *)(((char *)(v15)) + v19));
                        v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                        if (v20 == v6) break;
                        if (v20 > v6) {
                            v17 = v18 - 1;
                        } else {
                            v16 = v18 + 1;
                        }
                        if ((int32_t)v16 > (int32_t)v17) goto continue_b27;
                    }
                }
                if (v12 == NULL || v12->f0x19_8 != 1) goto continue_b27;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_248))->ctor_105();
                *(ptr_u *)&local_248[24] = a2;
                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_248)), ((struct s_1400065c0_32 *)(v12))) != 0) {
                    v21 = (uint8_t)sub_14500f3c0(a2) ^ 1;
                    sub_145362dc0(a1, ((void *)(*(uint64_u *)&local_248[32])), v21);
                }
                v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            }
        continue_b27:
            v5 = ((char *)(v5)) + 4;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v2 << 2));
    }
    if (v3 != NULL) {
        v22 = v1->f0x44_32;
        if (v22 != 0) {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v23 = v3->f0x14_32;
                if (v23 == 0) goto L_b53;
                v24 = (void *)v3->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = 0;
                for (;;) {
                    v27 = *(uint32_u *)(((char *)(v24)) + v26);
                    v28 = ((struct s_140049890_34 *)(((char *)(v25)) + v27));
                    if (*(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32) == v22) break;
                    v26 = v26 + 4;
                    if ((uint64_t)v23 << 2 == v26) goto L_b53;
                }
            } else {
                v29 = v3->f0x14_32 - 1;
                if (v29 < 0) goto L_b53;
                v30 = (void *)v3->f0x18_64;
                v31 = *(ptr_u *)&g_14ab83ec0;
                v32 = 0;
                v33 = (uint32_t)v29;
                for (;;) {
                    v34 = (uint32_t)(v32 + v33) >> 1;
                    v35 = *(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 2));
                    v28 = ((struct s_140049890_34 *)(((char *)(v31)) + v35));
                    v36 = *(uint32_u *)((v35 != 0 ? (uint64_t)v28 : (uint64_t)v35) + 32);
                    if (v36 == v22) break;
                    if (v36 > v22) {
                        v33 = v34 - 1;
                    } else {
                        v32 = v34 + 1;
                    }
                    if ((int32_t)v32 > (int32_t)v33) goto L_b53;
                }
            }
            if (v28 != NULL && v28->f0x19_8 != 0) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_2b8))->ctor_10();
                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_2b8)), ((struct s_1400065c0_32 *)(v28))) != 0) {
                    v37 = (struct s_145362830_36 *)sub_140684f90(((void *)(*(uint64_u *)&local_2b8[32])));
                    if (v37->f0x18_16 != 0) {
                        v38 = 0;
                        v39 = 0;
                        do {
                            memcpy(local_248, ((void *)(v37->f0x10_64 + v38)), 512);
                            if (*(uint32_u *)&local_248[448] == 2) {
                                v40 = *(uint128_t *)&local_248[32];
                                v41 = *(uint128_t *)&local_248[64];
                                *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fsub32x4(v40, v41);
                                *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fadd32x4(v41, v40);
                            } else {
                                *(uint32_u *)&local_248[388] = 0x3f800000;
                                sub_140685160(((struct class_1463e2020 *)(local_248)), ((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((char *)((void *)a2)) + 32);
                            }
                            v39 = v39 + 1;
                            v38 = v38 + 512;
                        } while (v39 < v37->f0x18_16);
                    }
                }
            }
        }
    }
L_b53:
    if (v1->f0x14_32 != 0) {
        a1->f0x64_8 = a1->f0x64_8 & 0xfe;
        a1->f0x60_8 = a1->f0x60_8 | 0xc0;
    }
    if ((uint8_t)a3 != 0) {
        sub_145363420(a1);
        sub_14006bfa0(a1, 1);
    }
    sub_140685010(a1);
    if (v1->f0x24_32 != 0) {
        sub_145364810(a1);
    }
    v42 = v1->f0x48_32;
    if (v42 == 0) {
        return;
    }
    v43 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
    if (v43 == NULL) {
        return;
    }
    if (v43->f0x20_8 != 1 || v43->f0x21_8 == 1) {
        v44 = v43->f0x14_32;
        if (v44 == 0) {
            return;
        }
        v45 = (void *)v43->f0x18_64;
        v46 = *(ptr_u *)&g_14ab83ec0;
        v47 = 0;
        for (;;) {
            v48 = *(uint32_u *)(((char *)(v45)) + v47);
            v49 = ((struct s_140049890_34 *)(((char *)(v46)) + v48));
            if (*(uint32_u *)((v48 != 0 ? (uint64_t)v49 : (uint64_t)v48) + 32) == v42) break;
            v47 = v47 + 4;
            if ((uint64_t)v44 << 2 == v47) {
                return;
            }
        }
    } else {
        v50 = v43->f0x14_32 - 1;
        if (v50 < 0) {
            return;
        }
        v51 = (void *)v43->f0x18_64;
        v52 = *(ptr_u *)&g_14ab83ec0;
        v53 = 0;
        v54 = (uint32_t)v50;
        for (;;) {
            v55 = (uint32_t)(v53 + v54) >> 1;
            v56 = *(uint32_u *)(((char *)(v51)) + ((uint64_t)v55 << 2));
            v49 = ((struct s_140049890_34 *)(((char *)(v52)) + v56));
            v57 = *(uint32_u *)((v56 != 0 ? (uint64_t)v49 : (uint64_t)v56) + 32);
            if (v57 == v42) break;
            if (v57 > v42) {
                v54 = v55 - 1;
            } else {
                v53 = v55 + 1;
            }
            if ((int32_t)v53 > (int32_t)v54) {
                return;
            }
        }
    }
    if (v49 == NULL || v49->f0x19_8 != 1) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_248))->ctor_11();
    if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_248)), ((struct s_1400065c0_32 *)(v49))) == 0) {
        return;
    }
    v58 = sub_140684fa0(((void *)(*(uint64_u *)&local_248[32])));
    v59 = a1->f0xac_32;
    if (v59 != 0) {
        v60 = (void *)a1->f0xb0_64;
        v61 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v60)) + v61) == v58) {
                return;
            }
            v61 = v61 + 8;
            if ((uint64_t)v59 << 3 == v61) break;
        }
    }
    v62 = sub_140684fa0(((void *)(*(uint64_u *)&local_248[32])));
    v63 = a1->f0xac_32;
    if (v63 != a1->f0xa8_32) {
        v64 = v63;
        v65 = (void *)a1->f0xb0_64;
    } else {
        v66 = (v63 > 1 ? v63 >> 1 : 1) + v63;
        v65 = (void *)sub_144d9c140(8, (uint64_t)v66 << 3);
        v67 = a1->f0xac_32;
        if (v67 != 0) {
            memcpy(v65, ((void *)(a1->f0xb0_64)), (uint64_t)v67 << 3);
        }
        v68 = a1->f0xb0_64;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
        a1->f0xb0_64 = (uint64_t)v65;
        a1->f0xa8_32 = v66;
        v64 = a1->f0xac_32;
    }
    a1->f0xac_32 = v64 + 1;
    *(uint64_u *)(((char *)(v65)) + ((uint64_t)(uint32_t)v64 << 3)) = v62;
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_105()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x46ec3c3a;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 66;
    return this;
}

uint64_t sub_145362dc0(struct s_145362dc0_0 *a1, void *a2, uint64_t a3)
{
    struct s_145362dc0_33 *v1;
    uint32_t v2, v12, v13, v15, v16, v18, v21, v22, v26, v33, v35, v38, v39, v40, v54, v55, v61;
    struct s_145362dc0_34 *v3;
    bool v4;
    uint8_t v5, v17, v19;
    struct s_145362dc0_36 *v6;
    struct s_145362dc0_37 *v7;
    uint64_t v8, v9, v10, v11, v14, v25, v27, v28, v29, v30, v37, v42, v44, v46, v50, v51, v53, v57, v59;
    struct s_145362dc0_38 *v20;
    void *v23, *v24, *v34, *v36, *v41, *v43, *v47, *v48, *v52, *v56, *v58;
    struct s_145362dc0_39 *v31;
    struct s_145362dc0_40 *v32;
    uint128_t v45, v49, v60;
    uint8_t local_71;
    uint64_t local_70;
    uint32_t local_64;

    if ((uint8_t)sub_1453633e0() == 0) {
        __trap("bp");
    }
    v1 = (struct s_145362dc0_33 *)sub_1453633d0(a2);
    v2 = v1->f0x10_32;
    v3 = (struct s_145362dc0_34 *)sub_14006bd30(a1->f0x6c_32, ((void *)(a1->f0x70_64)), v2);
    v4 = v3 != NULL;
    if (v4) {
        v5 = (v3->f0x25_8 & 0x10) >> 4;
        if ((((uint8_t)a3 ^ 1) | v5) != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | v5;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v7 = (struct s_145362dc0_37 *)sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    local_70 = (uint64_t)a1;
    if (v7 == NULL) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = v7->f0x10_64;
        v11 = v1->f0x18_64;
        if (v11 == 0) {
            v9 = 0;
        } else {
            v12 = *(uint32_u *)sub_144e9e090(((void *)(v10)));
            v9 = sub_1402e7220(v12, v11);
            if (v9 == 0) {
                v13 = *(uint32_u *)sub_140bc6420(((void *)(v10)));
                v9 = sub_1402e7220(v13, v1->f0x18_64);
                if (v9 == 0) {
                    return v9;
                }
            }
        }
        v14 = v1->f0x20_64;
        if (v14 != 0) {
            v15 = *(uint32_u *)sub_144e9e090(((void *)(v10)));
            v8 = sub_1402e7220(v15, v14);
            if (v8 == 0) {
                v16 = *(uint32_u *)sub_140bc6420(((void *)(v10)));
                v8 = sub_1402e7220(v16, v1->f0x20_64);
                if (v8 == 0) {
                    return v8;
                }
            }
        } else {
            v8 = 0;
        }
    }
    v17 = (uint8_t)sub_14006bee0(v2);
    v18 = v17 < 64 ? (uint32_t)v17 : 64;
    if (v4) {
        v19 = a3;
    } else {
        v20 = (struct s_145362dc0_38 *)sub_140685260();
        v21 = v20->f0x4_32;
        local_71 = a3;
        local_64 = v18;
        if (v21 == 0) {
            v22 = 0xffffffff;
        } else {
            v23 = (void *)v20->f0x8_64;
            v24 = v23;
            v25 = (uint64_t)v21 << 2;
            while (*(uint32_u *)v24 != v2) {
                if (v25 == 4) {
                    v22 = 0xffffffff;
                    goto L_b15;
                }
                v24 = ((char *)(v24)) + 4;
                v25 = v25 - 4;
            }
            v22 = (uint32_t)(((uint64_t)v24 - (uint64_t)v23) >> 2);
        }
    L_b15:
        v26 = a1->f0x6c_32;
        v27 = a1->f0x70_64;
        if (v26 == 0) {
            v28 = 0;
        } else {
            v29 = 0;
            v30 = 40;
            for (;;) {
                v31 = ((struct s_140003340_34 *)(*(ptr_u *)(v27 + v29 * 40 + 8)));
                v32 = (struct s_145362dc0_40 *)sub_140685260();
                v33 = v32->f0x4_32;
                if (v33 == 0) goto continue_145362f96;
                v34 = (void *)v32->f0x8_64;
                v35 = v31->f0x10_32;
                v36 = v34;
                v37 = (uint64_t)v33 << 2;
                do {
                    if (*(uint32_u *)v36 != v35) goto continue_145362f75;
                    v38 = (uint32_t)(((uint64_t)v36 - (uint64_t)v34) >> 2);
                    if (v38 == -1 || v22 >= v38) break;
                    if (v26 == (uint32_t)v29) {
                        v28 = v26;
                        goto break_b24;
                    }
                    if (v26 == a1->f0x68_32) {
                        v39 = (v26 == 1 ? v26 : v26 >> 1) + v26;
                        v27 = sub_144d9c140(8, ((uint64_t)v39 << 3) + ((uint64_t)v39 << 5));
                        v40 = a1->f0x6c_32;
                        v41 = (void *)a1->f0x70_64;
                        if (v40 != 0) {
                            v42 = 0;
                            do {
                                v43 = (void *)(v27 + v42);
                                if (v43 == NULL) goto continue_b59;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (v6->f0x1448_64 == 0) {
                                    *(uint64_u *)v43 = 0;
                                }
                                v44 = (uint64_t)v41 + 8 + v42;
                                *(uint64_u *)v43 = *(uint64_u *)(v44 - 8);
                                v45 = *(uint128_u *)(v44 + 15);
                                *(uint128_u *)(((char *)(v43)) + 8) = *(uint128_u *)v44;
                                *(uint128_u *)(((char *)(v43)) + 23) = v45;
                            continue_b59:
                                v42 = v42 + 40;
                            } while (((uint64_t)v40 << 3) + ((uint64_t)v40 << 5) != v42);
                            v41 = (void *)a1->f0x70_64;
                        }
                        if (v41 != NULL) {
                            sub_144d9c130(((uint64_t)(v41)));
                        }
                        a1->f0x70_64 = v27;
                        a1->f0x68_32 = v39;
                        v46 = a1->f0x6c_32;
                    } else {
                        v46 = v26;
                    }
                    v3 = (struct s_145362dc0_34 *)(v27 + (uint64_t)(uint32_t)v29 * 40);
                    v47 = (void *)(v27 + v46 * 40);
                    if (v27 != 0) {
                        v48 = (void *)(v27 + (uint64_t)((uint32_t)v46 - 1) * 40);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint64_u *)v47 = *(uint64_u *)v48;
                        v49 = *(uint128_u *)(((char *)(v48)) + 23);
                        *(uint128_u *)(((char *)(v47)) + 8) = *(uint128_u *)(((char *)(v48)) + 8);
                        *(uint128_u *)(((char *)(v47)) + 23) = v49;
                    }
                    if ((uint64_t)v47 - 40 != (uint64_t)v3) {
                        v50 = 0;
                        do {
                            v51 = (uint64_t)v47 - 32 + v50;
                            *(uint64_u *)(v51 - 8) = *(uint64_u *)(v51 - 48);
                            *(uint128_u *)v51 = *(uint128_u *)(v51 - 40);
                            *(uint128_u *)(v51 + 15) = *(uint128_u *)(v51 - 25);
                            v50 = v50 - 40;
                        } while (v30 - ((v46 << 3) + (v46 << 5)) != v50);
                    }
                    a1->f0x6c_32 = a1->f0x6c_32 + 1;
                    v52 = (void *)*(uint64_t __seg_gs *)0x58;
                    v53 = *(uint32_u *)&g_146e08b2c;
                    v19 = a3;
                    goto L_b48;
                continue_145362f75:
                    v36 = ((char *)(v36)) + 4;
                    v37 = v37 - 4;
                } while (v37 != 0);
            continue_145362f96:
                v29 = v29 + 1;
                if (v29 == v26) {
                    v28 = v26;
                    break;
                }
                v30 = v30 + 40;
            }
        }
    break_b24:
        if ((uint32_t)v28 == a1->f0x68_32) {
            v54 = ((uint32_t)v28 > 1 ? (uint32_t)v28 >> 1 : 1) + (uint32_t)v28;
            v27 = sub_144d9c140(8, ((uint64_t)v54 << 3) + ((uint64_t)v54 << 5));
            v55 = a1->f0x6c_32;
            v56 = (void *)a1->f0x70_64;
            if (v55 != 0) {
                v57 = 0;
                do {
                    v58 = (void *)(v27 + v57);
                    if (v58 == NULL) goto continue_b32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v6->f0x1448_64 == 0) {
                        *(uint64_u *)v58 = 0;
                    }
                    v59 = (uint64_t)v56 + 8 + v57;
                    *(uint64_u *)v58 = *(uint64_u *)(v59 - 8);
                    v60 = *(uint128_u *)(v59 + 15);
                    *(uint128_u *)(((char *)(v58)) + 8) = *(uint128_u *)v59;
                    *(uint128_u *)(((char *)(v58)) + 23) = v60;
                continue_b32:
                    v57 = v57 + 40;
                } while (((uint64_t)v55 << 3) + ((uint64_t)v55 << 5) != v57);
                v56 = (void *)a1->f0x70_64;
            }
            if (v56 != NULL) {
                sub_144d9c130(((uint64_t)(v56)));
            }
            a1->f0x70_64 = v27;
            a1->f0x68_32 = v54;
            v28 = a1->f0x6c_32;
        }
        v61 = v28 + 1;
        a1->f0x6c_32 = v61;
        if (v27 == 0) {
            v9 = v61;
            a1->f0x60_8 = a1->f0x60_8 | 0x40;
            return v9;
        }
        v52 = (void *)*(uint64_t __seg_gs *)0x58;
        v53 = *(uint32_u *)&g_146e08b2c;
        v19 = a3;
        v3 = (struct s_145362dc0_34 *)(v27 + (uint64_t)(uint32_t)v28 * 40);
    L_b48:
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v52)) + (v53 << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v3->f0x0_64 = 0;
    v3->f0x8_64 = (uint64_t)v1;
    v3->f0x10_64 = v9;
    v3->f0x18_64 = v8;
    v3->f0x20_32 = 0;
    v3->f0x24_8 = v18;
    v3->f0x25_8 = (v19 << 4) | 0x80;
    v3->f0x26_8 = 0;
    a1->f0x60_8 = a1->f0x60_8 | 0x40;
    return v9;
}

uint64_t sub_1453633d0(void *a1)
{
    return sub_1453633f0(a1);
}

int8_t sub_1453633e0(void)
{
    return *(uint8_t *)&g_14763b94a;
}

uint64_t sub_1453633f0(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0x46ec3c3a)   != 0 ? (uint64_t)a1 : 0;
}

void sub_145363420(struct s_145363420_0 *a1)
{
    uint32_t v1, v5, v9, v10, v11, v15, v16, v18, v19, v22, v26, v27, v28, v34, v36, v37, v39, v40, v41,
        v42, v44, v45, v48, v49, v50, v51, v52, v53, v54, v57, v59, v60, v61, v65, v68, v72, v76, v78,
        v86, v88, v93, v101, v108, v116;
    struct s_145363420_34 *v2, *v3;
    struct s_145363420_35 *v4;
    void *v6, *v12, *v20, *v23, *v33, *v46, *v56, *v58, *v67, *v71, *v75, *v79, *v81, *v87, *v89, *v95,
        *v102, *v107, *v109, *v111, *v113, *v114, *v115, *v118, *v119, *v120, *v121, *v122, *v123, *v124,
        *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133;
    uint64_t v7, v13, v24, v25, v30, v31, v32, v35, v55, v62, v63, v66, v69, v70, v73, v74, v77, v80,
        v84, v90, v94, v96, v97, v103, v105, v106, v110, v112, v117;
    uint8_t v8, v14, v29, v38, v64, v82, v85, v98, v100;
    struct s_145363420_37 *v17;
    struct s_145363420_39 *v21;
    uint128_t v43, v47;
    struct s_14006c4f0_0 *v83;
    struct s_145363420_47 *v91;
    struct s_14006c4f0_0 *v92;
    struct s_145363420_41 *v99;
    struct s_145363420_43 *v104;
    uint64_t local_3d8;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[40];
    uint8_t local_390[16];
    uint8_t local_380[72];
    uint8_t local_338[16];
    uint8_t local_328;
    uint8_t local_128[104];
    uint8_t local_c0[104];

    local_3d8 = (uint64_t)a1;
    *(uint128_t *)local_3b8 = 0;
    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = ((struct s_145363420_34 *)(*(ptr_u *)(local_3d8 + 112)));
        v3 = v2;
        do {
            v4 = (struct s_145363420_35 *)v3->f0x8_64;
            v5 = v4->f0x64_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x68_64;
                v7 = 0;
                do {
                    v8 = (uint8_t)sub_14006bee0(*(uint32_u *)(((char *)(v6)) + v7));
                    *(uint8_t *)local_390 = v8;
                    if (v8 == 64) goto continue_b10;
                    sub_145364400(((struct s_140003fc0_0 *)(local_3b8)), ((struct s_1400155c0_1 *)(local_338)), ((char *)((void *)v3)) + 36);
                    v9 = *(uint32_u *)&local_338[12];
                    sub_1453640e0(((struct s_140003fc0_0 *)((uint64_t)(v9 >> 4) * 400 + *(uint64_u *)local_338 + (uint64_t)(v9 & 0xf) * 24 + 24)), ((struct s_1400155c0_1 *)(local_338)), local_390);
                    if (local_328 == 1) {
                        v10 = *(uint32_u *)&local_338[12];
                        *(uint8_t *)((v10 & 0xf) + (((uint64_t)(v10 >> 4) << 5) + *(uint64_u *)local_338) + 16) = v8;
                    }
                continue_b10:
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
                v4 = (struct s_145363420_35 *)v3->f0x8_64;
            }
            v11 = v4->f0x34_32;
            if (v11 == 0) goto continue_b4;
            v12 = (void *)v4->f0x38_64;
            v13 = 0;
            for (;;) {
                v14 = (uint8_t)sub_14006bee0(*(uint32_u *)(((char *)(v12)) + v13));
                *(uint8_t *)local_390 = v14;
                if (v14 != 64) {
                    sub_145364400(((struct s_140003fc0_0 *)(local_3b8)), ((struct s_1400155c0_1 *)(local_338)), local_390);
                    v15 = *(uint32_u *)&local_338[12];
                    sub_1453640e0(((struct s_140003fc0_0 *)((uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_338 + (uint64_t)(v15 & 0xf) * 24 + 24)), ((struct s_1400155c0_1 *)(local_338)), ((char *)((void *)v3)) + 36);
                    if (local_328 == 1) {
                        v16 = *(uint32_u *)&local_338[12];
                        *(uint8_t *)((v16 & 0xf) + (((uint64_t)(v16 >> 4) << 5) + *(uint64_u *)local_338) + 16) = v3->f0x24_8;
                    }
                }
                v13 = v13 + 8;
                if ((uint64_t)v11 << 3 == v13) break;
            }
        continue_b4:
            v3 = ((struct s_145363420_34 *)(((char *)((void *)v3)) + 40));
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 40);
    }
    *(ptr_u *)&local_338[8] = &local_328;
    *(uint64_u *)local_338 = 64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v17 = (struct s_145363420_37 *)local_3d8;
    *(ptr_u *)&local_390[8] = local_380;
    *(uint64_u *)local_390 = 64;
    v18 = v17->f0x6c_32;
    if (v18 != 0) {
        v19 = *(uint32_u *)local_3b8;
        v20 = *(ptr_u *)&local_3b8[8];
        v21 = ((struct s_141d1d890_1 *)(*(ptr_u *)(local_3d8 + 112)));
        v22 = v19 - 1;
        *(uint64_u *)&local_3b8[24] = v19;
        *(ptr_u *)&local_3b8[16] = v20;
        local_3cc = v22;
        v23 = ((char *)((void *)v21)) + (uint64_t)v18 * 40;
        local_3c8 = (uint64_t)v23;
        v24 = (uint64_t)(v19 & 0xfffffff) * 400 + 16;
        *(uint64_u *)&local_380[64] = v24;
        v25 = 0;
        v26 = v19 << 4;
        v27 = v19;
        v28 = v22;
        do {
            v29 = v21->f0x24_8;
            v24 = (v24 & 0xffffffffffffff00) | v29;
            *(uint64_u *)&local_3b8[32] = v25;
            if (v29 == 64) {
                v25 = *(uint64_u *)&local_3b8[32];
            } else {
                v30 = v21->f0x0_64;
                *(uint32_u *)&local_390[4] = 0;
                local_3c0 = v30;
                if (*(uint32_u *)local_390 == 0) {
                    ((void (*)(FD_ANYARGS))sub_143d40620)(local_390, 1,   &v31);
                    v32 = *(uint32_u *)&local_390[4];
                    v24 = (v31 & 0xffffffffffffff00) | v21->f0x24_8;
                    v26 = v26;
                } else {
                    v32 = 0;
                }
                v33 = *(ptr_u *)&local_390[8];
                *(uint32_u *)&local_390[4] = v32 + 1;
                *(uint8_t *)(((char *)(v33)) + (uint32_t)v32) = v24;
                v34 = *(uint32_u *)&local_390[4];
                if (v34 == 0) {
                    v35 = 0;
                } else {
                    v36 = v34;
                    v35 = 0;
                    for (;;) {
                        v37 = v36 - 1;
                        v38 = *(uint8_t *)(*(uint64_u *)&local_390[8] + v37);
                        *(uint32_u *)&local_390[4] = v37;
                        if ((v35 >> ((uint64_t)v38 & 0x3f)) & 1) {
                            v36 = v37;
                        } else {
                            v39 = v26;
                            if (v27 != 0) {
                                v40 = (uint32_t)v38 * 0x85ebca6b;
                                v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
                                v42 = (v41 >> 16) ^ v41;
                                v43 = (uint8_t)v42 & 0x7f;
                                v44 = v42 >> 7;
                                for (;;) {
                                    v45 = v44 & v28;
                                    v46 = ((char *)(v20)) + (uint64_t)v45 * 400;
                                    v47 = *(uint128_t *)v46;
                                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v48 != 0) {
                                        v49 = (uint16_t)v48;
                                        for (;;) {
                                            v50 = ctz32(v49);
                                            if (*(uint8_t *)(((char *)(v46)) + 16 + (uint64_t)v50 * 24) == v38) {
                                                v51 = v50 | (v45 << 4);
                                                if (((v51 == v26) | (v51 == -1)) != 0) {
                                                    v26 = v39;
                                                    goto L_b37;
                                                }
                                                v52 = v51;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v52 >> 4) * 400 + (v52 & 0xf)))) {
                                                        v26 = v39;
                                                        v39 = v52;
                                                        goto L_b37;
                                                    }
                                                    v53 = v52 + 1;
                                                    v52 = v53;
                                                } while (v26 != v52);
                                                v26 = v39;
                                                goto L_b37;
                                            }
                                            v54 = (v49 - 1) & v49;
                                            if (v54 == 0) break;
                                            v49 = v54;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                                    v44 = v45 + 1;
                                }
                                v26 = v39;
                            }
                        L_b37:
                            v35 = ((uint64_t)1 << (v38 & 0x3f)) | v35;
                            v55 = (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf) * 24 + 16;
                            if (v55 != *(uint64_u *)&local_380[64]) {
                                v56 = ((char *)(v20)) + v55;
                                v57 = *(uint32_u *)(((char *)(v56)) + 8);
                                v58 = *(ptr_u *)(((char *)(v56)) + 16);
                                v59 = v57 << 4;
                                if (v59 == 0) {
                                    v60 = 0;
                                } else {
                                    v60 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v58)) + ((uint64_t)(v60 >> 4) << 5) + (v60 & 0xf)))) break;
                                        v61 = v60 + 1;
                                        if (v59 == v61) {
                                            v60 = v59;
                                            break;
                                        }
                                        v60 = v61;
                                    }
                                }
                                v62 = (uint64_t)(v57 & 0xfffffff) << 5;
                                v63 = ((uint64_t)(v60 >> 4) << 5) | (v60 & 0xf);
                                if (v63 == v62) {
                                    v36 = v37;
                                } else {
                                    do {
                                        v64 = *(uint8_t *)(((char *)(v58)) + v63 + 16);
                                        v65 = *(uint32_u *)&local_390[4];
                                        if (v65 == *(uint32_u *)local_390) {
                                            local_3d0 = v26;
                                            sub_143d40620(((struct s_140003fc0_0 *)(local_390)), (v65 > 1 ? v65 >> 1 : 1) + v65);
                                            v66 = *(uint32_u *)&local_390[4];
                                            v26 = local_3d0;
                                        } else {
                                            v66 = v65;
                                        }
                                        v67 = *(ptr_u *)&local_390[8];
                                        *(uint32_u *)&local_390[4] = v66 + 1;
                                        *(uint8_t *)(((char *)(v67)) + (uint32_t)v66) = v64;
                                        if (v60 == v59) {
                                            v68 = v59;
                                            goto continue_b54;
                                        }
                                        v68 = v60 + 1;
                                        for (;;) {
                                            if (v68 >= v59) {
                                                if (v68 == v59) {
                                                    v68 = v59;
                                                    break;
                                                }
                                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v58)) + ((uint64_t)(v68 >> 4) << 5) + (v68 & 0xf)))) break;
                                            v68 = v68 + 1;
                                        }
                                    continue_b54:
                                        v63 = ((uint64_t)(v68 >> 4) << 5) | (v68 & 0xf);
                                        v60 = v68;
                                    } while (v63 != v62);
                                    v36 = *(uint32_u *)&local_390[4];
                                }
                                v27 = *(uint64_u *)&local_3b8[24];
                                v28 = local_3cc;
                                v20 = *(ptr_u *)&local_3b8[16];
                                v23 = (void *)local_3c8;
                            } else {
                                v36 = v37;
                            }
                        }
                        if (v36 == 0) break;
                    }
                }
                v21->f0x0_64 = v35;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v35 = v21->f0x0_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v26 = v26;
                    v23 = (void *)local_3c8;
                }
                v69 = local_3c0;
                v25 = *(uint64_u *)&local_3b8[32];
                v70 = ~v35 & v69;
                if (v70 != 0) {
                    v71 = *(ptr_u *)&local_338[8];
                    v72 = *(uint32_u *)&local_338[4];
                    if (v72 != 0) {
                        v73 = 0;
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v71)) + v73) == (uint64_t)v21) goto L_b129;
                            v73 = v73 + 8;
                            if ((uint64_t)v72 << 3 == v73) break;
                        }
                    }
                    if (v21->f0x20_32 != 0) {
                        if (v72 == *(uint32_u *)local_338) {
                            local_3d0 = v26;
                            sub_142b7d340(((struct s_140003fc0_0 *)(local_338)), (v72 > 1 ? v72 >> 1 : 1) + v72);
                            v74 = *(uint32_u *)&local_338[4];
                            v71 = *(ptr_u *)&local_338[8];
                            v26 = local_3d0;
                        } else {
                            v74 = v72;
                        }
                        *(uint32_u *)&local_338[4] = (uint32_t)v74 + 1;
                        *(ptr_u *)(((char *)(v71)) + (v74 << 3)) = v21;
                    }
                L_b129:
                    v69 = local_3c0;
                    v25 = v70 | v25;
                }
                v24 = ~v69 & v35;
                if (v24 == 0) goto continue_b61;
                v75 = *(ptr_u *)&local_338[8];
                v76 = *(uint32_u *)&local_338[4];
                if (v76 != 0) {
                    v77 = 0;
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v75)) + v77) == (uint64_t)v21) {
                            v24 = v76;
                            goto continue_b61;
                        }
                        v77 = v77 + 8;
                        if ((uint64_t)v76 << 3 == v77) break;
                    }
                }
                if (v21->f0x20_32 == 0) {
                    v24 = v76;
                    goto continue_b61;
                }
                if (v76 == *(uint32_u *)local_338) {
                    sub_142b7d340(((struct s_140003fc0_0 *)(local_338)), (v76 > 1 ? v76 >> 1 : 1) + v76);
                    v24 = *(uint32_u *)&local_338[4];
                    v75 = *(ptr_u *)&local_338[8];
                    v26 = v26;
                } else {
                    v24 = v76;
                }
                *(uint32_u *)&local_338[4] = (uint32_t)v24 + 1;
                *(ptr_u *)(((char *)(v75)) + (v24 << 3)) = v21;
            }
        continue_b61:
            v21 = ((struct s_141d1d890_1 *)(((char *)((void *)v21)) + 40));
        } while (v21 != v23);
        if (v25 != 0) {
            v78 = *(uint32_u *)(local_3d8 + 108);
            if (v78 != 0) {
                v79 = *(ptr_u *)(local_3d8 + 112);
                v80 = 0;
                do {
                    v81 = ((char *)(v79)) + v80;
                    v82 = *(uint8_t *)(((char *)(v81)) + 36);
                    if ((v25 >> ((uint64_t)v82 & 0x3f)) & 1) {
                        v83 = (struct s_14006c4f0_0 *)local_3d8;
                        v84 = *(uint64_u *)(((char *)((void *)v83)) + ((uint64_t)((uint32_t)v82 >> 6) << 3) + 40);
                        *(uint128_u *)&local_c0[80] = 0;
                        *(uint64_u *)&local_c0[96] = 0;
                        v85 = (v84 & ((uint64_t)1 << (v82 & 0x3f))) != 0;
                        sub_14006c4f0(v83, ((void *)(*(uint64_u *)(((char *)(v81)) + 8) + 16)), *(uint8_t *)(((char *)(v81)) + 37) & 0xf, 0, v85, v85, 0, 0, ((uint64_t)(local_c0)), 1);
                    }
                    v80 = v80 + 40;
                } while (((uint64_t)v78 << 3) + ((uint64_t)v78 << 5) != v80);
            }
        }
    }
    v86 = *(uint32_u *)&local_338[4];
    if (v86 != 0) {
        v87 = *(ptr_u *)&local_338[8];
        sub_1406853b0(v87, ((char *)(v87)) + ((uint64_t)v86 << 3), v86);
        v88 = *(uint32_u *)&local_338[4];
        if (v88 != 0) {
            v89 = *(ptr_u *)&local_338[8];
            v90 = 0;
            for (;;) {
                v91 = ((struct s_145363420_47 *)(*(ptr_u *)(((char *)(v89)) + v90)));
                v92 = (struct s_14006c4f0_0 *)local_3d8;
                v93 = v91->f0x24_8;
                v94 = v93 & 0x3f;
                v95 = ((char *)((void *)v92)) + ((uint64_t)(v93 >> 6) << 3);
                v96 = *(uint64_u *)(((char *)(v95)) + 32);
                v97 = *(uint64_u *)(((char *)(v95)) + 40);
                *(uint128_u *)&local_128[80] = 0;
                *(uint64_u *)&local_128[96] = 0;
                v98 = lshr64(v97, v94) & 1;
                sub_14006c4f0(v92, ((void *)(v91->f0x8_64 + 16)), v91->f0x25_8 & 0xf, lshr64(v96, v94) & 1, v98, v98, 0, 0, ((uint64_t)(local_128)), 1);
                v90 = v90 + 8;
                if ((uint64_t)v88 << 3 == v90) break;
            }
        }
    }
    v99 = (struct s_145363420_41 *)local_3d8;
    v100 = v99->f0x62_8;
    v99->f0x62_8 = v100 & 0xef;
    v101 = v99->f0x6c_32;
    if (v101 != 0) {
        v102 = *(ptr_u *)(local_3d8 + 112);
        v103 = 0;
        do {
            v104 = ((struct s_145363420_43 *)(*(ptr_u *)(((char *)(v102)) + v103 + 8)));
            if (v104 != NULL && (v104->f0x84_32 != 0 || v104->f0x74_32 != 0)) {
                *(uint8_t *)(local_3d8 + 98) = v100 | 0x10;
                break;
            }
            v103 = v103 + 40;
        } while (((uint64_t)v101 << 3) + ((uint64_t)v101 << 5) != v103);
    }
    *(uint32_u *)&local_390[4] = 0;
    v105 = *(uint64_u *)&local_390[8];
    if ((uint64_t)local_380 != v105 && v105 != 0) {
        sub_144d9c130(v105);
    }
    *(uint32_u *)&local_338[4] = 0;
    v106 = *(uint64_u *)&local_338[8];
    if ((uint64_t)&local_328 != v106 && v106 != 0) {
        sub_144d9c130(v106);
    }
    v107 = *(ptr_u *)&local_3b8[8];
    v108 = *(uint32_u *)local_3b8;
    if (v108 != 0) {
        v109 = v107;
        do {
            v110 = 0;
            do {
                v111 = ((char *)(v109)) + v110;
                if (sub_overflow_s8(0, *(uint8_t *)v111)) goto continue_b79;
                *(uint8_t *)v111 = 128;
                v112 = (uint64_t)v109 + 16 + v110 * 24;
                v113 = (void *)(v112 + 16);
                v114 = *(ptr_u *)v113;
                v115 = (void *)(v112 + 8);
                v116 = *(uint32_u *)v115;
                if (v116 != 0) {
                    v117 = 0;
                    do {
                        v118 = ((char *)(v114)) + v117;
                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                            *(uint8_t *)v118 = 128;
                        }
                        v119 = ((char *)(v118)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                            *(uint8_t *)v119 = 128;
                        }
                        v120 = ((char *)(v118)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                            *(uint8_t *)v120 = 128;
                        }
                        v121 = ((char *)(v118)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v122 = ((char *)(v118)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                            *(uint8_t *)v122 = 128;
                        }
                        v123 = ((char *)(v118)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                            *(uint8_t *)v123 = 128;
                        }
                        v124 = ((char *)(v118)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v125 = ((char *)(v118)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = ((char *)(v118)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = ((char *)(v118)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v128 = ((char *)(v118)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                            *(uint8_t *)v128 = 128;
                        }
                        v129 = ((char *)(v118)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                            *(uint8_t *)v129 = 128;
                        }
                        v130 = ((char *)(v118)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v131 = ((char *)(v118)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                            *(uint8_t *)v131 = 128;
                        }
                        v132 = ((char *)(v118)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                            *(uint8_t *)v132 = 128;
                        }
                        v133 = ((char *)(v118)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                            *(uint8_t *)v133 = 128;
                        }
                        v117 = v117 + 32;
                    } while ((uint64_t)v116 << 5 != v117);
                    v114 = *(ptr_u *)v113;
                }
                *(uint32_u *)(v112 + 12) = 0;
                if (v114 != NULL) {
                    sub_144d9c130(((uint64_t)(v114)));
                }
                *(uint32_u *)v115 = 0;
                *(uint64_u *)v113 = 0;
            continue_b79:
                v110 = v110 + 1;
            } while (v110 != 16);
            v109 = ((char *)(v109)) + 400;
        } while ((uint64_t)v109 != (uint64_t)v108 * 400 + (uint64_t)v107);
    }
    if (v107 != NULL) {
        sub_144d9c130(((uint64_t)(v107)));
    }
    return;
}

void sub_1453640e0(struct s_1453640e0_0 *a1, struct s_1453640e0_1 *a2, void *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v44, v45, v46, v47, v49, v54;
    void *v2, *v11, *v26, *v40, *v42, *v43, *v48, *v52, *v55;
    uint8_t v4, v9;
    uint128_t v12, v53;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v50, v51;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = *(uint8_t *)a3;
            v5 = v1 - 1;
            v6 = (uint32_t)v4 * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v5;
            for (;;) {
                v11 = ((char *)(v2)) + ((uint64_t)v10 << 5);
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint8_t *)(((char *)(v11)) + v15 + 16) == v4) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + ((uint64_t)(v18 >> 4) << 5) + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v5;
            }
            v23 = v1 * 1392 / 100;
            if (a1->f0x4_32 != v23) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + ((uint64_t)(v28 >> 4) << 5) + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v23;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = v36 >> 4 << 5;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 32;
        } while (v37 != v39);
        if (v1 != 0) {
            v40 = v2;
            for (;;) {
                v41 = 0;
                do {
                    v42 = ((char *)(v40)) + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b36;
                    v43 = ((char *)(v42)) + 16;
                    v44 = (uint32_t)*(uint8_t *)v43 * 0x85ebca6b;
                    v45 = a1->f0x0_32 - 1;
                    v46 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                    v47 = (v46 >> 16) ^ v46;
                    v48 = (void *)a1->f0x8_64;
                    v49 = (v47 >> 7) & v45;
                    v50 = v49 << 5;
                    v51 = v49;
                    for (;;) {
                        v52 = ((char *)(v48)) + v50;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v45;
                        v50 = v51 << 5;
                    }
                    v55 = ((char *)(v52)) + ctz32(v54);
                    *(uint8_t *)v55 = (uint8_t)v47 & 0x7f;
                    *(uint8_t *)(((char *)(v55)) + 16) = *(uint8_t *)v43;
                    *(uint8_t *)v42 = 128;
                continue_b36:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = ((char *)(v40)) + 32;
                if ((uint64_t)v40 == ((uint64_t)v1 << 5) + (uint64_t)v2) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

uint64_t sub_145364400(struct s_145364400_0 *a1, struct s_145364400_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30, v33, v47, v48, v49, v50, v55;
    void *v2, *v12, *v27, *v43, *v45, *v51, *v53, *v57, *v58, *v59;
    uint8_t v5, v9;
    uint128_t v13, v54;
    uint64_t v19, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v52, v56, v60;
    uint64_t local_78;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint8_t *)a3;
            v6 = (uint32_t)v5 * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v1 - 1);
                v12 = ((char *)(v2)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint8_t *)(((char *)(v12)) + (uint64_t)v16 * 24 + 16) == v5) {
                            v17 = v1 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 == v17) {
                                v19 = v17;
                            } else {
                                v20 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                        v19 = v20;
                                        goto L_b24;
                                    }
                                    v21 = v20 + 1;
                                    v20 = v21;
                                } while (v17 != v20);
                                v19 = v17;
                            }
                        L_b24:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return v19;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v10 = v11 + 1;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                v31 = v29 & 0xf;
                v32 = (uint64_t)(v29 >> 4) * 400 + (uint64_t)v27 + v31 * 24;
                *(uint8_t *)(v32 + 16) = *(uint8_t *)a3;
                *(uint128_u *)(v32 + 24) = 0;
                v19 = v31 * 3;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v33 = v3 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 400;
        v41 = sub_144d9c140(16, v40);
        a1->f0x8_64 = v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 400;
        } while (v40 != v42);
        if (v4 != 0) {
            v43 = v2;
            for (;;) {
                v44 = 0;
                do {
                    v45 = ((char *)(v43)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b40;
                    v46 = (uint64_t)v43 + 16 + v44 * 24;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (uint32_t)*(uint8_t *)v46 * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (void *)a1->f0x8_64;
                    v52 = (v50 >> 7) & v47;
                    for (;;) {
                        v53 = ((char *)(v51)) + v52 * 400;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v47;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    v57 = (void *)(v46 + 8);
                    v58 = ((char *)(v53)) + v56 * 24;
                    *(uint8_t *)(((char *)(v58)) + 16) = *(uint8_t *)v46;
                    sub_142b30fb0(((struct s_140003fc0_0 *)(((char *)(v58)) + 24)), ((struct s_140003fc0_0 *)(v57)));
                    *(uint8_t *)v45 = 128;
                    sub_145553680(((struct s_140003fc0_0 *)(v57)));
                    v59 = (void *)(v46 + 16);
                    v60 = *(uint64_u *)v59;
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                    *(uint64_u *)v59 = 0;
                continue_b40:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = ((char *)(v43)) + 400;
                local_78 = (uint64_t)v43;
                if ((uint64_t)v43 == (uint64_t)v4 * 400 + (uint64_t)v2) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return v19;
}

void sub_145364810(struct s_145364810_0 *a1)
{
    struct s_145364810_32 *v1;
    uint32_t v2, v7, v12, v13, v17, v24, v25, v26, v28, v29, v32, v35, v36, v40, v45, v50, v51, v55, v62,
        v63, v64, v66, v67, v70, v73, v74;
    void *v3, *v4, *v10, *v11, *v14, *v15, *v20, *v21, *v34, *v37, *v41, *v42, *v48, *v49, *v52, *v53,
        *v58, *v59, *v72, *v75;
    struct s_144e682e0_0 *v5;
    struct s_145364810_33 *v6;
    struct s_145364810_34 *v8;
    bool v9, v47;
    uint64_t v16, v22, v23, v30, v31, v33, v38, v54, v60, v61, v68, v69, v71, v76;
    struct s_145364810_36 *v18;
    int32_t v19, v57;
    struct s_145364810_37 *v27;
    struct s_145364810_35 *v39;
    struct s_144e682e0_0 *v43;
    struct s_145364810_38 *v44;
    struct s_145364810_39 *v46;
    struct s_145364810_40 *v56;
    struct s_145364810_41 *v65;
    uint8_t local_1e8[48];
    uint8_t local_1b8[40];
    uint8_t local_180[64];

    a1->f0x9c_32 = 0;
    v1 = (struct s_145364810_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)&local_180[56] = 64;
    v2 = v1->f0x304_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x308_64;
    *(ptr_u *)&local_1e8[40] = v1;
    *(ptr_u *)&local_1e8[32] = a1;
    v4 = v3;
    do {
        v5 = ((struct class_1463e2310 *)(*(ptr_u *)v4));
        if ((uint8_t)sub_14500f3c0(v5) != 0) goto continue_b6;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_180))->ctor_95();
        if ((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_180))) == 0) goto continue_b6;
        v6 = (struct s_145364810_33 *)sub_14014b530(((void *)(*(uint64_u *)&local_180[32])));
        v7 = v6->f0x24_32;
        v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        v9 = v8 == NULL;
        if ((v9 | (v7 == 0)) != 0) goto continue_b6;
        v10 = (void *)v6->f0x28_64;
        if (!v9) {
            v11 = v10;
            goto L_b10;
        }
        v11 = v10;
        for (;;) {
        L_b18:
            v11 = ((char *)(v11)) + 4;
            if ((uint64_t)v11 == (uint64_t)v10 + ((uint64_t)v7 << 2)) goto continue_b6;
            v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v8 != NULL) break;
        }
    L_b10:
        v12 = *(uint32_u *)v11;
        if (v12 == 0) goto L_b18;
        if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
            v13 = v8->f0x14_32;
            if (v13 == 0) goto L_b18;
            v14 = (void *)v8->f0x18_64;
            v15 = *(ptr_u *)&g_14ab83ec0;
            v16 = 0;
            for (;;) {
                v17 = *(uint32_u *)(((char *)(v14)) + v16);
                v18 = ((struct s_140049890_34 *)(((char *)(v15)) + v17));
                if (*(uint32_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == v12) break;
                v16 = v16 + 4;
                if ((uint64_t)v13 << 2 == v16) goto L_b18;
            }
        } else {
            v19 = v8->f0x14_32 - 1;
            if (v19 < 0) goto L_b18;
            v20 = (void *)v8->f0x18_64;
            v21 = *(ptr_u *)&g_14ab83ec0;
            v22 = 0;
            v23 = (uint32_t)v19;
            for (;;) {
                v24 = (uint32_t)(v22 + v23) >> 1;
                v25 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2));
                v18 = ((struct s_140049890_34 *)(((char *)(v21)) + v25));
                v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v18 : (uint64_t)v25) + 32);
                if (v26 == v12) break;
                if (v26 <= v12) {
                    v22 = v24 + 1;
                } else {
                    v23 = v24 - 1;
                }
                if ((int32_t)v22 > (int32_t)v23) goto L_b18;
            }
        }
        if (v18 == NULL || v18->f0x19_8 != 1) goto L_b18;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1b8))->ctor_12();
        if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_1b8)), ((struct s_1400065c0_32 *)(v18))) == 0) goto L_b18;
        v27 = (struct s_145364810_37 *)sub_140685340(((void *)(*(uint64_u *)&local_1b8[32])));
        v28 = *(uint32_u *)&local_180[60];
        v29 = v27->f0x10_32;
        v30 = (uint64_t)v28 << 2;
        if (v28 != 0) {
            v31 = 0;
            do {
                if (*(uint32_u *)(local_1e8 + v31 + 168) == v29) goto L_b18;
                v31 = v31 + 4;
            } while (v30 != v31);
        }
        *(uint32_u *)&local_180[60] = v28 + 1;
        *(uint32_u *)(local_1e8 + v30 + 168) = v29;
        v32 = a1->f0x9c_32;
        if (v32 != a1->f0x98_32) {
            v33 = v32;
            v34 = (void *)a1->f0xa0_64;
        } else {
            v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
            v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
            v36 = a1->f0x9c_32;
            if (v36 != 0) {
                v37 = (void *)a1->f0xa0_64;
                if (v36 != 1) {
                    memcpy(v34, v37, (uint64_t)v36 << 3);
                } else {
                    *(uint64_u *)v34 = *(uint64_u *)v37;
                }
                a1 = ((struct s_14006bfa0_0 *)(*(ptr_u *)&local_1e8[32]));
            }
            v38 = a1->f0xa0_64;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            a1->f0xa0_64 = (uint64_t)v34;
            a1->f0x98_32 = v35;
            v33 = a1->f0x9c_32;
        }
        a1->f0x9c_32 = v33 + 1;
        *(ptr_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v33 << 3)) = v27;
        goto L_b18;
    continue_b6:
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    v39 = ((struct s_14021f5d0_32 *)(*(ptr_u *)&local_1e8[40]));
    v40 = v39->f0x304_32;
    if (v40 == 0) {
        return;
    }
    v41 = (void *)v39->f0x308_64;
    v42 = ((char *)(v41)) + ((uint64_t)v40 << 3);
    *(ptr_u *)&local_1e8[40] = v42;
    do {
        v43 = ((struct class_1463e2310 *)(*(ptr_u *)v41));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_180))->ctor_95();
        if ((uint8_t)sub_144e682e0(v43, ((struct s_144e68240_1 *)(local_180))) == 0) goto continue_b48;
        v44 = (struct s_145364810_38 *)sub_14014b530(((void *)(*(uint64_u *)&local_180[32])));
        v45 = v44->f0x24_32;
        v46 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        v47 = v46 == NULL;
        if ((v47 | (v45 == 0)) != 0) goto continue_b48;
        v48 = (void *)v44->f0x28_64;
        if (!v47) {
            v49 = v48;
            goto L_b52;
        }
        v49 = v48;
        for (;;) {
        L_b60:
            v49 = ((char *)(v49)) + 4;
            if ((uint64_t)v49 == (uint64_t)v48 + ((uint64_t)v45 << 2)) goto continue_b48;
            v46 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v46 != NULL) break;
        }
    L_b52:
        v50 = *(uint32_u *)v49;
        if (v50 == 0) goto L_b60;
        if (v46->f0x20_8 != 1 || v46->f0x21_8 == 1) {
            v51 = v46->f0x14_32;
            if (v51 == 0) goto L_b60;
            v52 = (void *)v46->f0x18_64;
            v53 = *(ptr_u *)&g_14ab83ec0;
            v54 = 0;
            for (;;) {
                v55 = *(uint32_u *)(((char *)(v52)) + v54);
                v56 = ((struct s_140049890_34 *)(((char *)(v53)) + v55));
                if (*(uint32_u *)((v55 != 0 ? (uint64_t)v56 : (uint64_t)v55) + 32) == v50) break;
                v54 = v54 + 4;
                if ((uint64_t)v51 << 2 == v54) goto L_b60;
            }
        } else {
            v57 = v46->f0x14_32 - 1;
            if (v57 < 0) goto L_b60;
            v58 = (void *)v46->f0x18_64;
            v59 = *(ptr_u *)&g_14ab83ec0;
            v60 = 0;
            v61 = (uint32_t)v57;
            for (;;) {
                v62 = (uint32_t)(v60 + v61) >> 1;
                v63 = *(uint32_u *)(((char *)(v58)) + ((uint64_t)v62 << 2));
                v56 = ((struct s_140049890_34 *)(((char *)(v59)) + v63));
                v64 = *(uint32_u *)((v63 != 0 ? (uint64_t)v56 : (uint64_t)v63) + 32);
                if (v64 == v50) break;
                if (v64 <= v50) {
                    v60 = v62 + 1;
                } else {
                    v61 = v62 - 1;
                }
                if ((int32_t)v60 > (int32_t)v61) goto L_b60;
            }
        }
        if (v56 == NULL || v56->f0x19_8 != 1) goto L_b60;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1b8))->ctor_12();
        if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_1b8)), ((struct s_1400065c0_32 *)(v56))) == 0) goto L_b60;
        v65 = (struct s_145364810_41 *)sub_140685340(((void *)(*(uint64_u *)&local_1b8[32])));
        v66 = *(uint32_u *)&local_180[60];
        v67 = v65->f0x10_32;
        v68 = (uint64_t)v66 << 2;
        if (v66 != 0) {
            v69 = 0;
            do {
                if (*(uint32_u *)(local_1e8 + v69 + 168) == v67) goto L_b60;
                v69 = v69 + 4;
            } while (v68 != v69);
        }
        *(uint32_u *)&local_180[60] = v66 + 1;
        *(uint32_u *)(local_1e8 + v68 + 168) = v67;
        v70 = a1->f0x9c_32;
        if (v70 != a1->f0x98_32) {
            v71 = v70;
            v72 = (void *)a1->f0xa0_64;
        } else {
            v73 = (v70 < 2 ? 1 : v70 >> 1) + v70;
            v72 = (void *)sub_144d9c140(8, (uint64_t)v73 << 3);
            v74 = a1->f0x9c_32;
            if (v74 != 0) {
                v75 = (void *)a1->f0xa0_64;
                if (v74 != 1) {
                    memcpy(v72, v75, (uint64_t)v74 << 3);
                } else {
                    *(uint64_u *)v72 = *(uint64_u *)v75;
                }
                a1 = ((struct s_14006bfa0_0 *)(*(ptr_u *)&local_1e8[32]));
            }
            v76 = a1->f0xa0_64;
            if (v76 != 0) {
                sub_144d9c130(v76);
            }
            a1->f0xa0_64 = (uint64_t)v72;
            a1->f0x98_32 = v73;
            v71 = a1->f0x9c_32;
            v42 = *(ptr_u *)&local_1e8[40];
        }
        a1->f0x9c_32 = v71 + 1;
        *(ptr_u *)(((char *)(v72)) + ((uint64_t)(uint32_t)v71 << 3)) = v65;
        goto L_b60;
    continue_b48:
        v41 = ((char *)(v41)) + 8;
    } while (v41 != v42);
    return;
}
