#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414942d0.h"
#include "unsorted/140001000.h"
#include "unsorted/141494c20.h"
#include "unsorted/143b658c0.h"
#include "unsorted/143b65a50.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

void sub_1414942d0(struct s_1414942d0_0 *a1, struct s_1414942d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v17, v18, v19, v62, v66, v71;
    void *v3, *v10, *v20, *v28, *v29, *v32, *v37, *v38, *v41, *v42, *v45, *v46, *v50, *v52, *v55, *v56,
        *v59, *v60, *v72;
    struct s_1450caf90_0 *v5;
    struct s_1452e2b10_0 *v6;
    int64_t v7, v14, v63;
    struct s_1414942d0_42 *v8;
    struct s_1450caf90_0 *v9;
    struct s_1452e2b10_0 *v11;
    struct s_143b65a50_1 *v12, *v16;
    struct s_1414942d0_1 *v13, *v21, *v24, *v31, *v35, *v48;
    struct s_1414942d0_0 *v15, *v22, *v23, *v64, *v65, *v70, *v74, *v75, *v77;
    float v25, v26, v33, v34, v69;
    struct s_1414942d0_34 *v27, *v58;
    struct s_1452e2b10_0 *v30;
    struct s_1414942d0_38 *v36, *v49, *v54;
    struct s_1452e2b10_0 *v39;
    struct s_1414942d0_39 *v40, *v44;
    struct s_141494c20_1 *v43;
    struct s_141494c20_1 *v47;
    struct s_141494c20_0 *v51;
    struct s_1452e2b10_0 *v53;
    struct s_1452e2b10_0 *v57;
    struct s_1452e2b10_0 *v61;
    struct s_1450caf90_0 *v67;
    struct s_1414942d0_32 *v68;
    struct s_1414942d0_36 *v73;
    struct s_1452e2b10_0 *v76;
    uint16_t local_78;
    uint8_t local_70[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        *(uint64_u *)&local_70[32] = a3;
        *(ptr_u *)&local_70[40] = a2;
        for (;;) {
            if (*(int64_u *)&local_70[32] < 1) {
                v2 = v1 >> 6;
                v3 = (void *)a1 + (v2 << 5) - 16;
                v4 = v2 + 1;
                do {
                    v5 = *(ptr_u *)(v3 - 8);
                    *(ptr_u *)local_70 = v5;
                    if (v5 != NULL) {
                        local_78 = (uint16_t)sub_1450caf90(v5, local_70);
                    }
                    *(uint128_u *)&local_70[8] = *(uint128_u *)v3;
                    sub_143b658c0(a1, v4 - 2, v1 >> 5, &local_78);
                    v6 = *(ptr_u *)local_70;
                    if (v6 != NULL) {
                        sub_1452e2b10(v6, local_78);
                    }
                    v4 = v4 - 1;
                    v3 = v3 - 32;
                } while (v4 > 1);
                v7 = (uint64_t)a2 - (uint64_t)a1;
                if (v7 < 33) {
                    return;
                }
                v8 = (void *)a2 - 32;
                do {
                    v9 = (struct s_1450caf90_0 *)v8->f0x8_64;
                    *(ptr_u *)local_70 = v9;
                    if (v9 != NULL) {
                        local_78 = (uint16_t)sub_1450caf90(v9, local_70);
                    }
                    v10 = (void *)v8 + 16;
                    *(uint128_u *)&local_70[8] = *(uint128_u *)v10;
                    if ((void *)v8 != a1) {
                        sub_141494c20(v8, a1->f0x8_64);
                    }
                    v7 = v7 - 32;
                    *(uint128_u *)v10 = *(uint128_u *)((void *)a1 + 16);
                    sub_143b658c0(a1, 0, v7 >> 5, &local_78);
                    v11 = *(ptr_u *)local_70;
                    if (v11 != NULL) {
                        sub_1452e2b10(v11, local_78);
                    }
                    v8 = (void *)v8 - 32;
                } while (v7 > 32);
                return;
            }
            v12 = (void *)a2 - 32;
            v13 = (void *)a1 + (v1 >> 6 << 5);
            v14 = (int64_t)((uint64_t)v12 - (uint64_t)a1) >> 5;
            if (v14 < 41) {
                v15 = a1;
                v16 = v12;
            } else {
                v17 = (uint64_t)(v14 + 1) >> 3;
                v18 = v17 << 5;
                v19 = v17 << 6;
                v20 = (void *)a1 + v18;
                *(ptr_u *)&local_70[24] = v20;
                sub_143b65a50(a1, v20, (void *)a1 + v19);
                sub_143b65a50((void *)v13 - v18, v13, (void *)v13 + v18);
                v16 = (void *)v12 - v18;
                sub_143b65a50((void *)v12 - v19, v16, v12);
                v15 = *(ptr_u *)&local_70[24];
            }
            sub_143b65a50(v15, v13, v16);
            v21 = v13;
            while ((uint64_t)v21 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)(*(uint64_u *)((void *)v21 - 24) + 16) + 24), *(float_u *)(*(uint64_u *)(v21->f0x8_64 + 16) + 24))) break;
                v21 = (void *)v21 - 32;
            }
            v22 = (void *)v13 + 32;
            while ((uint64_t)v22 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)(v22->f0x8_64 + 16) + 24), *(float_u *)(*(uint64_u *)(v21->f0x8_64 + 16) + 24))) break;
                v22 = (void *)v22 + 32;
            }
            v23 = v22;
            v24 = v21;
            for (;;) {
                for (; (uint64_t)v23 < (uint64_t)a2; v23 = (uint64_t)v23 + 32) {
                    v25 = *(float_u *)(*(uint64_u *)(v21->f0x8_64 + 16) + 24);
                    v26 = *(float_u *)(*(uint64_u *)(v23->f0x8_64 + 16) + 24);
                    if (v26 > v25) continue;
                    if (v25 > v26) break;
                    if (v23 != v22) {
                        v27 = (struct s_1414942d0_34 *)v22->f0x8_64;
                        *(ptr_u *)local_70 = v27;
                        if (v27 != NULL) {
                            local_78 = (uint16_t)sub_1450caf90(v27, local_70);
                        }
                        v28 = (void *)v22 + 16;
                        *(uint128_u *)&local_70[8] = *(uint128_u *)v28;
                        sub_141494c20(v22, v23->f0x8_64);
                        v29 = (void *)v23 + 16;
                        *(uint128_u *)v28 = *(uint128_u *)v29;
                        if ((void *)v23 != &local_78) {
                            sub_141494c20(v23, *(uint64_u *)local_70);
                        }
                        *(uint128_u *)v29 = *(uint128_u *)&local_70[8];
                        v30 = *(ptr_u *)local_70;
                        if (v30 != NULL) {
                            sub_1452e2b10(v30, local_78);
                        }
                    }
                    v22 = (void *)v22 + 32;
                }
                if ((uint64_t)v24 > (uint64_t)a1) {
                    do {
                        v31 = (void *)v24 - 32;
                        v32 = (void *)v24 - 24;
                        v33 = *(float_u *)(*(uint64_u *)(*(uint64_u *)v32 + 16) + 24);
                        v34 = *(float_u *)(*(uint64_u *)(v21->f0x8_64 + 16) + 24);
                        if (!(v34 > v33)) {
                            if (v33 > v34) goto L_b58;
                            v35 = (void *)v21 - 32;
                            if (v24 == v21) {
                                v21 = v35;
                                goto continue_b47;
                            }
                            v36 = *(ptr_u *)((void *)v21 - 24);
                            *(ptr_u *)local_70 = v36;
                            if (v36 != NULL) {
                                local_78 = (uint16_t)sub_1450caf90(v36, local_70);
                            }
                            v37 = (void *)v21 - 16;
                            *(uint128_u *)&local_70[8] = *(uint128_u *)v37;
                            sub_141494c20(v35, *(uint64_u *)v32);
                            v38 = (void *)v24 - 16;
                            *(uint128_u *)v37 = *(uint128_u *)v38;
                            if ((void *)v31 != &local_78) {
                                sub_141494c20(v31, *(uint64_u *)local_70);
                            }
                            *(uint128_u *)v38 = *(uint128_u *)&local_70[8];
                            v39 = *(ptr_u *)local_70;
                            if (v39 == NULL) {
                                v21 = v35;
                            } else {
                                sub_1452e2b10(v39, local_78);
                                v21 = v35;
                            }
                        }
                    continue_b47:
                        v24 = v31;
                    } while ((uint64_t)v24 > (uint64_t)a1);
                    v24 = v31;
                }
            L_b58:
                if ((void *)v23 == a2 && (void *)v24 == a1) break;
                if ((void *)v24 == a1) {
                    if (v22 != v23) {
                        v40 = (struct s_1414942d0_39 *)v21->f0x8_64;
                        *(ptr_u *)local_70 = v40;
                        if (v40 != NULL) {
                            local_78 = (uint16_t)sub_1450caf90(v40, local_70);
                        }
                        v41 = (void *)v21 + 16;
                        *(uint128_u *)&local_70[8] = *(uint128_u *)v41;
                        if ((void *)v21 != v22) {
                            sub_141494c20(v21, v22->f0x8_64);
                        }
                        v42 = (void *)v22 + 16;
                        *(uint128_u *)v41 = *(uint128_u *)v42;
                        v43 = *(ptr_u *)local_70;
                        if ((void *)&local_78 != v22) {
                            sub_141494c20(v22, v43);
                            v43 = *(ptr_u *)local_70;
                        }
                        *(uint128_u *)v42 = *(uint128_u *)&local_70[8];
                        if (v43 != NULL) {
                            sub_1452e2b10(v43, local_78);
                        }
                    }
                    v44 = (struct s_1414942d0_39 *)v21->f0x8_64;
                    *(ptr_u *)local_70 = v44;
                    if (v44 != NULL) {
                        local_78 = (uint16_t)sub_1450caf90(v44, local_70);
                    }
                    v45 = (void *)v21 + 16;
                    *(uint128_u *)&local_70[8] = *(uint128_u *)v45;
                    if ((void *)v21 != v23) {
                        sub_141494c20(v21, v23->f0x8_64);
                    }
                    v46 = (void *)v23 + 16;
                    *(uint128_u *)v45 = *(uint128_u *)v46;
                    v47 = *(ptr_u *)local_70;
                    if ((void *)&local_78 != v23) {
                        sub_141494c20(v23, v47);
                        v47 = *(ptr_u *)local_70;
                    }
                    *(uint128_u *)v46 = *(uint128_u *)&local_70[8];
                    if (v47 != NULL) {
                        sub_1452e2b10(v47, local_78);
                    }
                    v22 = (void *)v22 + 32;
                    v23 = (void *)v23 + 32;
                    v21 = (void *)v21 + 32;
                } else {
                    *(ptr_u *)&local_70[24] = (void *)v24 - 32;
                    if ((void *)v23 == a2) {
                        v48 = (void *)v21 - 32;
                        if (v24 != v21) {
                            v49 = *(ptr_u *)((void *)v24 - 24);
                            *(ptr_u *)local_70 = v49;
                            if (v49 != NULL) {
                                local_78 = (uint16_t)sub_1450caf90(v49, local_70);
                            }
                            v50 = (void *)v24 - 16;
                            v51 = *(ptr_u *)&local_70[24];
                            *(uint128_u *)&local_70[8] = *(uint128_u *)v50;
                            sub_141494c20(v51, *(uint64_u *)((void *)v21 - 24));
                            v52 = (void *)v21 - 16;
                            *(uint128_u *)v50 = *(uint128_u *)v52;
                            if ((void *)&local_78 != v48) {
                                sub_141494c20(v48, *(uint64_u *)local_70);
                            }
                            *(uint128_u *)v52 = *(uint128_u *)&local_70[8];
                            v53 = *(ptr_u *)local_70;
                            if (v53 != NULL) {
                                sub_1452e2b10(v53, local_78);
                            }
                        }
                        v54 = *(ptr_u *)((void *)v21 - 24);
                        *(ptr_u *)local_70 = v54;
                        if (v54 != NULL) {
                            local_78 = (uint16_t)sub_1450caf90(v54, local_70);
                        }
                        v55 = (void *)v21 - 16;
                        *(uint128_u *)&local_70[8] = *(uint128_u *)v55;
                        if ((void *)v21 != v22) {
                            sub_141494c20(v48, *(uint64_u *)((void *)v22 - 24));
                        }
                        v56 = (void *)v22 - 16;
                        v22 = (void *)v22 - 32;
                        *(uint128_u *)v55 = *(uint128_u *)v56;
                        if ((void *)&local_78 != v22) {
                            sub_141494c20(v22, *(uint64_u *)local_70);
                        }
                        *(uint128_u *)v56 = *(uint128_u *)&local_70[8];
                        v57 = *(ptr_u *)local_70;
                        if (v57 == NULL) {
                            v21 = v48;
                        } else {
                            sub_1452e2b10(v57, local_78);
                            v21 = v48;
                        }
                    } else {
                        v58 = (struct s_1414942d0_34 *)v23->f0x8_64;
                        *(ptr_u *)local_70 = v58;
                        if (v58 != NULL) {
                            local_78 = (uint16_t)sub_1450caf90(v58, local_70);
                        }
                        v59 = (void *)v23 + 16;
                        *(uint128_u *)&local_70[8] = *(uint128_u *)v59;
                        if ((uint64_t)v23 != *(uint64_u *)&local_70[24]) {
                            sub_141494c20(v23, *(uint64_u *)((void *)v24 - 24));
                        }
                        v60 = (void *)v24 - 16;
                        *(uint128_u *)v59 = *(uint128_u *)v60;
                        if ((uint64_t)&local_78 != *(uint64_u *)&local_70[24]) {
                            sub_141494c20(*(uint64_u *)&local_70[24], *(uint64_u *)local_70);
                        }
                        *(uint128_u *)v60 = *(uint128_u *)&local_70[8];
                        v61 = *(ptr_u *)local_70;
                        if (v61 != NULL) {
                            sub_1452e2b10(v61, local_78);
                        }
                        v23 = (void *)v23 + 32;
                    }
                    v24 = *(ptr_u *)&local_70[24];
                }
            }
            v62 = *(uint64_u *)&local_70[32];
            v63 = *(uint64_u *)&local_70[40] - (uint64_t)v22;
            *(uint64_u *)&local_70[32] = (v62 >> 2) + (v62 >> 1);
            if ((int64_t)((uint64_t)v21 - (uint64_t)a1) >= v63) {
                sub_1414942d0(v22, a2, *(uint64_u *)&local_70[32]);
                *(ptr_u *)&local_70[40] = v21;
                a2 = v21;
                v22 = a1;
            } else {
                sub_1414942d0(a1, v21, *(uint64_u *)&local_70[32]);
                *(ptr_u *)&local_70[40] = a2;
                a1 = v22;
            }
            v1 = *(uint64_u *)&local_70[40] - (uint64_t)a1;
            if ((int64_t)v1 < 1025) {
                a1 = v22;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v64 = (void *)a1 + 32;
    if ((void *)v64 == a2) {
        return;
    }
    *(ptr_u *)&local_70[24] = (void *)a1 + 16;
    v65 = a1;
    v66 = 0xffffffffffffffe0;
    do {
        v67 = (struct s_1450caf90_0 *)v65->f0x28_64;
        *(ptr_u *)local_70 = v67;
        local_78 = (uint16_t)sub_1450caf90(v67, local_70);
        v68 = *(ptr_u *)local_70;
        *(uint128_u *)&local_70[8] = *(uint128_u *)((void *)v65 + 48);
        v69 = *(float_u *)(v68->f0x10_64 + 24);
        if (*(float_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 24) > v69) {
            v70 = v64;
            v71 = v66;
            do {
                sub_141494c20(v70, *(uint64_u *)((void *)v70 - 24));
                *(uint128_u *)((void *)v70 + 16) = *(uint128_u *)((void *)v70 - 16);
                v70 = (void *)v70 - 32;
                v71 = v71 + 32;
            } while (v71 != 0);
            if ((void *)&local_78 == a1) {
                v72 = *(ptr_u *)&local_70[24];
            } else {
                sub_141494c20(a1, *(uint64_u *)local_70);
                v72 = *(ptr_u *)&local_70[24];
            }
        } else {
            v73 = *(ptr_u *)((void *)v64 - 24);
            if (!(*(float_u *)(v73->f0x10_64 + 24) > v69)) {
                v74 = v64;
            } else {
                v75 = v64;
                do {
                    v74 = (void *)v75 - 32;
                    sub_141494c20(v75, v73);
                    *(uint128_u *)((void *)v75 + 16) = *(uint128_u *)((void *)v75 - 16);
                    v73 = *(ptr_u *)((void *)v75 - 56);
                    v68 = *(ptr_u *)local_70;
                    v75 = v74;
                } while (*(float_u *)(v73->f0x10_64 + 24) > *(float_u *)(v68->f0x10_64 + 24));
            }
            if ((void *)v74 != &local_78) {
                sub_141494c20(v74, v68);
            }
            v72 = (void *)v74 + 16;
        }
        *(uint128_u *)v72 = *(uint128_u *)&local_70[8];
        v76 = *(ptr_u *)local_70;
        if (v76 != NULL) {
            sub_1452e2b10(v76, local_78);
        }
        v77 = (void *)v64 + 32;
        v65 = v64;
        v64 = v77;
        v66 = v66 - 32;
    } while ((void *)v64 != a2);
    return;
}
