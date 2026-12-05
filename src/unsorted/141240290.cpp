#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141240290.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403303f0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/140468c00.h"
#include "unsorted/1405eb640.h"
#include "unsorted/1405ec130.h"
#include "unsorted/1432eb440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e682e0.h"
#include "unsorted/1452930d0.h"
#include "unsorted/145293110.h"
#include "unsorted/1455bdc10.h"
#include "unsorted/1455bddd0.h"

void sub_141240290(struct s_141240290_0 *a1, struct s_141240290_1 *a2, struct s_141240290_2 *a3, struct s_141240290_3 *a4, uint64_t a5)
{
    uint64_t v1, v9, v15, v16, v22, v24, v27, v40, v46, v47;
    uint32_t v2, v3, v5, v6, v10, v17, v18, v19, v21, v25, v28, v29, v30, v31, v36, v37, v41, v48, v49,
        v50;
    struct s_141240290_37 *v4;
    void *v7, *v8, *v13, *v14, *v23, *v38, *v39, *v44, *v45;
    struct s_141240290_38 *v11;
    int32_t v12, v32, v43;
    struct s_141240290_39 *v20;
    struct s_141240290_40 *v26;
    int64_t v33;
    struct s_141240290_34 *v34;
    struct s_141240290_35 *v35;
    struct s_141240290_36 *v42;
    uint8_t local_d4[12];
    uint8_t local_c4[12];
    uint32_t local_b4;
    uint8_t local_b0[40];
    uint8_t local_78[40];

    sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 12), &local_b4);
    if ((uint8_t)sub_1405ec130(a3, local_b4) != 0) {
        return;
    }
    v1 = a5;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_118();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_78))) == 0) {
        sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 12), local_b0);
        v2 = a3->f0x4_32;
        a3->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v2 << 2) + 8) = *(uint32_u *)local_b0;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_103();
        if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_b0))) != 0) {
            do {
                v3 = (uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32])));
                if (v3 > 5) continue;
                switch ((uint64_t)v3) {
                case 0: case 5:
                    sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_c4);
                    v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    if (v4 == NULL) break;
                    v5 = *(uint32_u *)local_c4;
                    if (v5 == 0) break;
                    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                        v6 = v4->f0x14_32;
                        if (v6 == 0) break;
                        v7 = (void *)v4->f0x18_64;
                        v8 = *(ptr_u *)&g_14ab83ec0;
                        v9 = 0;
                        for (;;) {
                            v10 = *(uint32_u *)(((char *)(v7)) + v9);
                            v11 = ((struct class_1463e2310 *)(((char *)(v8)) + v10));
                            if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                            v9 = v9 + 4;
                            if ((uint64_t)v6 << 2 == v9) goto break_b41;
                        }
                    } else {
                        v12 = v4->f0x14_32 - 1;
                        if (v12 < 0) break;
                        v13 = (void *)v4->f0x18_64;
                        v14 = *(ptr_u *)&g_14ab83ec0;
                        v15 = 0;
                        v16 = (uint32_t)v12;
                        for (;;) {
                            v17 = (uint32_t)(v15 + v16) >> 1;
                            v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                            v11 = ((struct class_1463e2310 *)(((char *)(v14)) + v18));
                            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                            if (v19 == v5) break;
                            if (v19 > v5) {
                                v16 = v17 - 1;
                            } else {
                                v15 = v17 + 1;
                            }
                            if ((int32_t)v15 > (int32_t)v16) goto break_b41;
                        }
                    }
                    if (v11 == NULL || v11->f0x19_8 != 1) break;
                    if ((uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32]))) == 0) {
                        sub_141240290(v11, a2, a3, a4, a5);
                    } else {
                        v20 = (struct s_141240290_39 *)a5;
                        v21 = v20->f0x4_32;
                        if (v21 != v20->f0x0_32) {
                            v22 = v21;
                            v23 = (void *)v20->f0x8_64;
                        } else {
                            v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                            *(uint64_u *)&local_c4[4] = v24;
                            v23 = (void *)sub_144d9c140(8, v24 << 3);
                            v20 = (struct s_141240290_39 *)a5;
                            v25 = v20->f0x4_32;
                            if (v25 != 0) {
                                v26 = (struct s_141240290_40 *)a5;
                                *(ptr_u *)&local_d4[4] = v23;
                                memcpy(v23, ((void *)(v26->f0x8_64)), (uint64_t)v25 << 3);
                                v20 = (struct s_141240290_39 *)a5;
                                v23 = *(ptr_u *)&local_d4[4];
                            }
                            v27 = v20->f0x8_64;
                            if (v27 != 0) {
                                *(ptr_u *)&local_d4[4] = v23;
                                sub_144d9c130(v27);
                                v23 = *(ptr_u *)&local_d4[4];
                                v20 = (struct s_141240290_39 *)a5;
                            }
                            v28 = *(uint64_u *)&local_c4[4];
                            v20->f0x8_64 = (uint64_t)v23;
                            v20->f0x0_32 = v28;
                            v22 = v20->f0x4_32;
                        }
                        v20->f0x4_32 = v22 + 1;
                        *(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = v11;
                    }
                    break;
                case 1: case 4:
                    break;
                case 2:
                    sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_d4);
                    v29 = a3->f0x4_32;
                    a3->f0x4_32 = v29 + 1;
                    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v29 << 2) + 8) = *(uint32_u *)local_d4;
                    break;
                case 3:
                    sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_d4);
                    v30 = a4->f0x4_32;
                    a4->f0x4_32 = v30 + 1;
                    *(uint32_u *)(((char *)((void *)a4)) + ((uint64_t)v30 << 2) + 8) = *(uint32_u *)local_d4;
                    break;
                default:
                    __unreachable();
                }
            break_b41:;
            } while ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_b0))) != 0);
        }
        v31 = a2->f0x4_32;
        a2->f0x4_32 = v31 + 1;
        *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v31 << 3) + 8) = a1;
    } else {
        v32 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_78[32]))))) + 4) - 1;
        if (v32 < 0) {
            return;
        }
        v33 = (uint32_t)v32;
        for (;;) {
            v34 = (struct s_141240290_34 *)sub_1432eb440(((void *)(*(uint64_u *)&local_78[32])));
            v35 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v35 == NULL) goto continue_b24;
            v36 = *(uint32_u *)(v34->f0x8_64 + (v33 << 2));
            if (v36 == 0) goto continue_b24;
            if (v35->f0x20_8 != 1 || v35->f0x21_8 == 1) {
                v37 = v35->f0x14_32;
                if (v37 == 0) goto continue_b24;
                v38 = (void *)v35->f0x18_64;
                v39 = *(ptr_u *)&g_14ab83ec0;
                v40 = 0;
                for (;;) {
                    v41 = *(uint32_u *)(((char *)(v38)) + v40);
                    v42 = ((struct class_1463e2310 *)(((char *)(v39)) + v41));
                    if (*(uint32_u *)((v41 != 0 ? (uint64_t)v42 : (uint64_t)v41) + 32) == v36) break;
                    v40 = v40 + 4;
                    if ((uint64_t)v37 << 2 == v40) goto continue_b24;
                }
            } else {
                v43 = v35->f0x14_32 - 1;
                if (v43 < 0) goto continue_b24;
                v44 = (void *)v35->f0x18_64;
                v45 = *(ptr_u *)&g_14ab83ec0;
                v46 = 0;
                v47 = (uint32_t)v43;
                for (;;) {
                    v48 = (uint32_t)(v46 + v47) >> 1;
                    v49 = *(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 2));
                    v42 = ((struct class_1463e2310 *)(((char *)(v45)) + v49));
                    v50 = *(uint32_u *)((v49 != 0 ? (uint64_t)v42 : (uint64_t)v49) + 32);
                    if (v50 == v36) break;
                    if (v50 > v36) {
                        v47 = v48 - 1;
                    } else {
                        v46 = v48 + 1;
                    }
                    if ((int32_t)v46 > (int32_t)v47) goto continue_b24;
                }
            }
            if (v42 != NULL && v42->f0x19_8 == 1) {
                sub_141240290(v42, a2, a3, a4, v1);
            }
        continue_b24:
            if (v33 > 0) {
                v33 = v33 - 1;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_1412406c0(struct s_1412406c0_0 *a1, struct s_1412406c0_1 *a2, uint32_t a3, struct s_1412406c0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v16, v22, v23, v29, v32, v46, v52, v53, v62, v68, v69, v78, v83, v84;
    struct s_141240290_3 *v2;
    struct s_1412406c0_32 *v3;
    uint32_t v4, v5, v7, v9, v12, v13, v17, v24, v25, v26, v30, v31, v33, v35, v37, v41, v43, v47, v54,
        v55, v56, v57, v59, v63, v70, v71, v72, v74, v75, v79, v85, v86, v87;
    struct s_1412406c0_33 *v6;
    struct s_1412406c0_34 *v8;
    void *v10, *v11, *v14, *v15, *v20, *v21, *v38, *v39, *v40, *v44, *v45, *v50, *v51, *v60, *v61, *v66,
        *v67, *v76, *v77, *v81, *v82;
    struct s_1412406c0_35 *v18;
    int32_t v19, v27, v49, v65, v80;
    int64_t v28;
    struct s_1412406c0_36 *v34;
    uint8_t v36;
    struct s_1412406c0_37 *v42;
    struct s_1412406c0_38 *v48;
    struct s_1412406c0_41 *v58;
    struct s_1412406c0_40 *v64;
    struct s_1412406c0_39 *v73;

    v1 = a6;
    v2 = (struct s_141240290_3 *)a5;
    v3 = (struct s_1412406c0_32 *)a1->f0x10_64;
    v4 = v3->f0x34_32;
    if (v4 >= a2->f0x0_32 - a2->f0x4_32) {
        return;
    }
    v5 = a3 % (uint32_t)sub_1455bddd0(v3->f0xea_16);
    v6 = (struct s_1412406c0_33 *)sub_1403744e0(v3);
    v7 = v6->f0x4_32;
    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
    if (((v8 == NULL) | (v7 == 0)) != 0) {
        v9 = v4;
    } else {
        v10 = (void *)v6->f0x8_64;
        v11 = ((char *)(v10)) + ((uint64_t)v7 << 2);
        do {
            v11 = ((char *)(v11)) - 4;
            if (v8 != NULL) {
                v12 = *(uint32_u *)v11;
                if (v12 == 0) continue;
                if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
                    v13 = v8->f0x14_32;
                    if (v13 == 0) continue;
                    v14 = (void *)v8->f0x18_64;
                    v15 = *(ptr_u *)&g_14ab83ec0;
                    v16 = 0;
                    for (;;) {
                        v17 = *(uint32_u *)(((char *)(v14)) + v16);
                        v18 = ((struct s_140049890_34 *)(((char *)(v15)) + v17));
                        if (*(uint32_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == v12) break;
                        v16 = v16 + 4;
                        if ((uint64_t)v13 << 2 == v16) goto continue_b13;
                    }
                } else {
                    v19 = v8->f0x14_32 - 1;
                    if (v19 < 0) continue;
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
                        if (v26 > v12) {
                            v23 = v24 - 1;
                        } else {
                            v22 = v24 + 1;
                        }
                        if ((int32_t)v22 > (int32_t)v23) goto continue_b13;
                    }
                }
                if (v18 != NULL && v18->f0x19_8 == 1) {
                    sub_1412406c0(((struct s_1412406c0_0 *)(v18)), a2, v5, a4, ((uint64_t)(v2)), v1);
                    v10 = (void *)v6->f0x8_64;
                    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                }
            }
        continue_b13:;
        } while (v11 != v10);
        v9 = *(uint32_u *)(a1->f0x10_64 + 52);
    }
    v27 = v9 - 1;
    if (v27 < 0) {
        return;
    }
    v28 = (uint32_t)v27;
    for (;;) {
        v29 = (v28 << 6) + *(uint64_u *)(a1->f0x10_64 + 56);
        v30 = a4->f0x4_32;
        if (v30 != 0) {
            v31 = *(uint32_u *)v29;
            v32 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a4)) + v32 + 8) == v31) goto continue_b102;
                v32 = v32 + 4;
            } while ((uint64_t)v30 << 2 != v32);
        }
        v33 = *(uint32_u *)(v29 + 28);
        if (v33 != 0) {
            v34 = ((struct s_140001550_33 *)(*(ptr_u *)(v29 + 32)));
            v35 = v34->f0x4_32;
            if (v35 != 0) {
                v36 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v34)) + ((uint64_t)(v5 / v35 % v33) << 4) + 8) + (f32_to_i32_trunc((float)(int64_t)(uint64_t)v5 / (float)(int64_t)(uint64_t)v35) + v5) % v35);
                if (*(uint32_u *)(v29 + 12) <= v36) goto continue_b102;
                v37 = *(uint32_u *)(v29 + 44);
                if (v37 != 0) {
                    v38 = (void *)(v29 + 48);
                    v39 = *(ptr_u *)v38;
                    v40 = ((char *)(v39)) + ((uint64_t)v37 << 4);
                    do {
                        if (*(uint32_u *)(((char *)(v40)) - 12) <= v36) goto continue_b58;
                        v41 = *(uint32_u *)(*(uint64_u *)(((char *)(v40)) - 8) + ((uint64_t)v36 << 2));
                        if (v41 == 0) goto continue_b58;
                        v42 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                        if (v42 == NULL) goto continue_b58;
                        if (v42->f0x20_8 != 1 || v42->f0x21_8 == 1) {
                            v43 = v42->f0x14_32;
                            if (v43 == 0) goto continue_b58;
                            v44 = (void *)v42->f0x18_64;
                            v45 = *(ptr_u *)&g_14ab83ec0;
                            v46 = 0;
                            for (;;) {
                                v47 = *(uint32_u *)(((char *)(v44)) + v46);
                                v48 = ((struct s_140049890_34 *)(((char *)(v45)) + v47));
                                if (*(uint32_u *)((v47 != 0 ? (uint64_t)v48 : (uint64_t)v47) + 32) == v41) break;
                                v46 = v46 + 4;
                                if ((uint64_t)v43 << 2 == v46) goto continue_b58;
                            }
                        } else {
                            v49 = v42->f0x14_32 - 1;
                            if (v49 < 0) goto continue_b58;
                            v50 = (void *)v42->f0x18_64;
                            v51 = *(ptr_u *)&g_14ab83ec0;
                            v52 = 0;
                            v53 = (uint32_t)v49;
                            for (;;) {
                                v54 = (uint32_t)(v52 + v53) >> 1;
                                v55 = *(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 2));
                                v48 = ((struct s_140049890_34 *)(((char *)(v51)) + v55));
                                v56 = *(uint32_u *)((v55 != 0 ? (uint64_t)v48 : (uint64_t)v55) + 32);
                                if (v56 == v41) break;
                                if (v56 > v41) {
                                    v53 = v54 - 1;
                                } else {
                                    v52 = v54 + 1;
                                }
                                if ((int32_t)v52 > (int32_t)v53) goto continue_b58;
                            }
                        }
                        if (v48 != NULL && v48->f0x19_8 == 1) {
                            sub_1412406c0(((struct s_1412406c0_0 *)(v48)), a2, v5, a4, ((uint64_t)(v2)), v1);
                            v39 = *(ptr_u *)v38;
                        }
                    continue_b58:
                        v40 = ((char *)(v40)) - 16;
                    } while (v40 != v39);
                }
                v57 = *(uint32_u *)(*(uint64_u *)(v29 + 16) + ((uint64_t)v36 << 3));
                if (v57 == 0x3adb3357) goto continue_b102;
                v58 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                if (((v57 == 0) | (v58 == NULL)) != 0) goto continue_b102;
                if (v58->f0x20_8 != 1 || v58->f0x21_8 == 1) {
                    v59 = v58->f0x14_32;
                    if (v59 == 0) goto continue_b102;
                    v60 = (void *)v58->f0x18_64;
                    v61 = *(ptr_u *)&g_14ab83ec0;
                    v62 = 0;
                    for (;;) {
                        v63 = *(uint32_u *)(((char *)(v60)) + v62);
                        v64 = ((struct class_1463e2310 *)(((char *)(v61)) + v63));
                        if (*(uint32_u *)((v63 != 0 ? (uint64_t)v64 : (uint64_t)v63) + 32) == v57) break;
                        v62 = v62 + 4;
                        if ((uint64_t)v59 << 2 == v62) goto continue_b102;
                    }
                } else {
                    v65 = v58->f0x14_32 - 1;
                    if (v65 < 0) goto continue_b102;
                    v66 = (void *)v58->f0x18_64;
                    v67 = *(ptr_u *)&g_14ab83ec0;
                    v68 = 0;
                    v69 = (uint32_t)v65;
                    for (;;) {
                        v70 = (uint32_t)(v68 + v69) >> 1;
                        v71 = *(uint32_u *)(((char *)(v66)) + ((uint64_t)v70 << 2));
                        v64 = ((struct class_1463e2310 *)(((char *)(v67)) + v71));
                        v72 = *(uint32_u *)((v71 != 0 ? (uint64_t)v64 : (uint64_t)v71) + 32);
                        if (v72 == v57) break;
                        if (v72 > v57) {
                            v69 = v70 - 1;
                        } else {
                            v68 = v70 + 1;
                        }
                        if ((int32_t)v68 > (int32_t)v69) goto continue_b102;
                    }
                }
                if (v64 == NULL || v64->f0x19_8 == 0) goto continue_b102;
                goto L_b101;
            }
        }
        if (*(uint32_u *)(v29 + 12) == 0) goto continue_b102;
        v73 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        if (v73 == NULL) goto continue_b102;
        v74 = *(uint32_u *)*(uint64_u *)(v29 + 16);
        if (v74 == 0) goto continue_b102;
        if (v73->f0x20_8 != 1 || v73->f0x21_8 == 1) {
            v75 = v73->f0x14_32;
            if (v75 == 0) goto continue_b102;
            v76 = (void *)v73->f0x18_64;
            v77 = *(ptr_u *)&g_14ab83ec0;
            v78 = 0;
            for (;;) {
                v79 = *(uint32_u *)(((char *)(v76)) + v78);
                v64 = ((struct class_1463e2310 *)(((char *)(v77)) + v79));
                if (*(uint32_u *)((v79 != 0 ? (uint64_t)v64 : (uint64_t)v79) + 32) == v74) break;
                v78 = v78 + 4;
                if ((uint64_t)v75 << 2 == v78) goto continue_b102;
            }
        } else {
            v80 = v73->f0x14_32 - 1;
            if (v80 < 0) goto continue_b102;
            v81 = (void *)v73->f0x18_64;
            v82 = *(ptr_u *)&g_14ab83ec0;
            v83 = 0;
            v84 = (uint32_t)v80;
            for (;;) {
                v85 = (uint32_t)(v83 + v84) >> 1;
                v86 = *(uint32_u *)(((char *)(v81)) + ((uint64_t)v85 << 2));
                v64 = ((struct class_1463e2310 *)(((char *)(v82)) + v86));
                v87 = *(uint32_u *)((v86 != 0 ? (uint64_t)v64 : (uint64_t)v86) + 32);
                if (v87 == v74) break;
                if (v87 > v74) {
                    v84 = v85 - 1;
                } else {
                    v83 = v85 + 1;
                }
                if ((int32_t)v83 > (int32_t)v84) goto continue_b102;
            }
        }
        if (v64 == NULL) goto continue_b102;
        if (v64->f0x19_8 != 1) goto continue_b102;
    L_b101:
        sub_141240290(v64, a2, a4, v2, v1);
    continue_b102:
        if (v28 > 0) {
            v28 = v28 - 1;
        } else {
            break;
        }
    }
    return;
}
