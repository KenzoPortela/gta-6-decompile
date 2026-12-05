#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2a650.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/1402af490.h"
#include "unsorted/1405d7f00.h"
#include "unsorted/140c42200.h"
#include "unsorted/140c45a50.h"
#include "unsorted/141bf6130.h"
#include "unsorted/1458dde10.h"
#include "unsorted/145ac2440.h"

void sub_141d2a650(void *a1, void *a2, uint32_t a3)
{
    struct s_141d2a650_32 *v1, *v12;
    uint8_t v2, v4, v5, v7, v29, v31, v35, v36, v38, v44, v45, v65;
    uint32_t v3, v9, v13, v15, v20, v23, v26, v27, v33, v41, v50, v52, v53, v55, v58, v59, v62, v67, v71;
    uint64_t v6, v8, v11, v16, v17, v28, v43, v46, v47, v48, v60, v63, v68, v73, v74, v76;
    bool v10, v21, v34, v56, v72;
    struct s_141d2a650_33 *v14;
    struct s_141d2a650_39 *v18;
    uint16_t v19, v32, v70;
    void *v22, *v24, *v37, *v39, *v40, *v42, *v57, *v61, *v66, *v75;
    int32_t v25, v51, v64;
    struct s_141d2a650_41 *v30;
    struct s_141d2a650_37 *v49;
    struct s_141d2a650_34 *v54;
    struct s_141d2a650_35 *v69;
    uint8_t local_9e;
    uint8_t local_9d[69];
    uint128_t local_58;

    v1 = (struct s_141d2a650_32 *)sub_140c45dd0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_8;
    if ((v2 & 1) == 0) {
        return;
    }
    v3 = v1->f0x4c_32;
    v4 = ((uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v2) << 2) & 0x10) | (v2 & 0xe7) | ((v3 != 0) << 3);
    v1->f0xc_8 = v4;
    if ((v2 & 4) == 0) {
        v5 = v3 == 0;
        v6 = v3;
    } else {
        v1->f0xc_8 = v4 & 0xfb;
        v1->f0x268_64 = 0;
        v1->f0x4c_32 = 0;
        v5 = 1;
        v6 = 0;
    }
    v7 = v1->f0x2b4_8;
    v8 = a3;
    local_9e = v5;
    v9 = *(uint32_u *)((void *)v1 + ((uint64_t)((uint32_t)(uint8_t)~v7 & 1) << 2) + 16);
    v10 = (int32_t)a3 < 1;
    if (v10) {
        v11 = 0;
    } else {
        v11 = 0;
        while (*(uint32_u *)(a2 + (v11 << 2)) != v9) {
            v11 = v11 + 1;
            if (v8 == v11) {
                v11 = 0;
                break;
            }
        }
    }
    *(uint64_u *)&local_9d[13] = *(uint64_u *)&g_14a9e88c0;
    *(uint64_u *)&local_9d[5] = v6;
    if ((int32_t)v11 >= (int32_t)a3) {
        v12 = v1;
    } else {
        *(ptr_u *)&local_9d[45] = (void *)v1 + 16;
        *(ptr_u *)&local_9d[37] = (void *)v1 + 20;
        *(ptr_u *)&local_9d[53] = a2 - 4;
        *(ptr_u *)&local_9d[61] = (void *)v1 + 88;
        *(ptr_u *)&local_9d[29] = (void *)v1 + 80;
        *(uint32_u *)&local_9d[1] = v6;
        v12 = v1;
        do {
            v13 = *(uint32_u *)(a2 + ((int64_t)(int32_t)v11 << 2));
            v14 = (struct s_141d2a650_33 *)sub_1405d7f00(v13);
            if (v14 != NULL) {
                v15 = *(uint32_u *)&local_9d[1];
                v16 = v14->f0x8_64;
                *(ptr_u *)&local_9d[21] = v12;
                if (v15 == 0) {
                    if ((int32_t)v11 < 1) {
                        if (v13 != v9) {
                            v17 = (uint64_t)v13 & 0xffff;
                            if (v17 != 0xffff) {
                                if ((uint32_t)v17 <= 4799) {
                                    v18 = *(ptr_u *)(*(uint64_u *)&local_9d[13] + (v17 << 3) + 3120);
                                    if (v18 != NULL) {
                                        v19 = v18->f0x8_16;
                                        v20 = v13 >> 16;
                                        v21 = v18->f0x48_16 != 0;
                                        if (v20 < v19 && ((v19 != 0) | v21) != 0) {
                                            v22 = (void *)v18->f0x0_64;
                                            if (v22 == NULL) {
                                                v23 = 0xffffffff;
                                                goto L_b41;
                                            }
                                            v24 = v22 + (uint64_t)v20 * 52;
                                            v25 = v11 + 1;
                                            if (v25 >= (int32_t)a3) {
                                                v26 = 0;
                                            } else {
                                                v27 = *(uint32_u *)(a2 + ((int64_t)v25 << 2));
                                                v28 = (uint64_t)v27 & 0xffff;
                                                if (v28 != 0xffff) {
                                                    if ((uint32_t)v28 > 4799) {
                                                        v29 = 0;
                                                        v26 = v29 ^ 1;
                                                    } else {
                                                        v30 = *(ptr_u *)(*(uint64_u *)&local_9d[13] + (v28 << 3) + 3120);
                                                        if (v30 == NULL) {
                                                            v31 = 0;
                                                            v26 = v31 ^ 1;
                                                        } else {
                                                            v32 = v30->f0x8_16;
                                                            v33 = v27 >> 16;
                                                            v34 = v30->f0x48_16 != 0;
                                                            if (v33 >= v32) {
                                                                v35 = 0;
                                                                v26 = v35 ^ 1;
                                                            } else if (((v32 != 0) | v34) == 0) {
                                                                v36 = 0;
                                                                v26 = v36 ^ 1;
                                                            } else {
                                                                v37 = (void *)v30->f0x0_64;
                                                                if (v37 == NULL) {
                                                                    v38 = 0;
                                                                    v26 = v38 ^ 1;
                                                                } else {
                                                                    v39 = *(ptr_u *)&local_9d[13];
                                                                    v40 = v37 + (uint64_t)v33 * 52;
                                                                    v41 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v39 + ((uint64_t)*(uint16_u *)(v40 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(v40 + 38) << 5) + 4);
                                                                    v42 = *(ptr_u *)(v39 + ((uint64_t)(uint16_t)v41 << 3) + 3120);
                                                                    if (v42 == NULL) {
                                                                        v43 = 0;
                                                                    } else {
                                                                        v43 = (uint64_t)(v41 >> 16) * 52 + *(uint64_u *)v42;
                                                                    }
                                                                    v44 = v43 == (uint64_t)v24;
                                                                    v26 = v44 ^ 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v45 = 0;
                                                    v26 = v45 ^ 1;
                                                }
                                            }
                                            v46 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_9d[13] + ((uint64_t)*(uint16_u *)(v24 + 20) << 3) + 3120) + 16) + ((uint64_t)(v26 + *(int16_u *)(v24 + 38)) << 5) + 4;
                                            v23 = *(uint32_u *)v46;
                                            goto L_b41;
                                        }
                                    }
                                }
                            }
                            v23 = 0xffffffff;
                        } else {
                            v47 = (v1->f0x2b4_8 & 1) != 0 ? *(uint64_u *)&local_9d[37] : *(uint64_u *)&local_9d[45];
                            v23 = *(uint32_u *)v47;
                        }
                    } else {
                        v48 = *(uint64_u *)&local_9d[53] + ((uint64_t)(uint32_t)v11 << 2);
                        v23 = *(uint32_u *)v48;
                    }
                L_b41:
                    v49 = (struct s_141d2a650_37 *)sub_141d2ab90(*(uint64_u *)(v16 + 32), *(uint16_u *)(v16 + 40), v23);
                    if (v49 == NULL) {
                        *(uint32_u *)&local_9d[1] = 0;
                    } else {
                        v1->f0x4c_32 = 1;
                        v1->f0x50_64 = (uint64_t)v49;
                        v50 = v49->f0xc_32;
                        *(uint64_u *)&local_9d[5] = 1;
                        *(uint32_u *)&local_9d[1] = 1;
                        v1->f0x58_8 = v50 == v23;
                    }
                }
                v51 = v11 + 1;
                if (v51 >= (int32_t)a3) {
                    v52 = v11;
                    v12 = *(ptr_u *)&local_9d[21];
                } else {
                    v53 = *(uint32_u *)(a2 + ((int64_t)v51 << 2));
                    v54 = (struct s_141d2a650_34 *)sub_141d2ab90(*(uint64_u *)(v16 + 32), *(uint16_u *)(v16 + 40), v53);
                    if (v54 == NULL) {
                        v52 = v11;
                        v12 = *(ptr_u *)&local_9d[21];
                    } else {
                        v55 = v1->f0x268_32;
                        v56 = v54->f0x8_32 == v53;
                        if (v55 < *(uint32_u *)&local_9d[5]) {
                            v57 = (void *)(((uint64_t)v55 << 4) + *(uint64_u *)&local_9d[61]);
                            v58 = v55;
                            do {
                                v12 = *(ptr_u *)&local_9d[21];
                                if (*(uint64_u *)(v57 - 8) == (uint64_t)v54 && *(uint8_t *)v57 == (uint8_t)v56) {
                                    *(uint32_u *)&local_9d[1] = *(uint64_u *)&local_9d[5];
                                    v52 = v51;
                                    goto continue_b13;
                                }
                                v59 = v58 + 1;
                                v57 = v57 + 16;
                                v58 = v59;
                            } while (*(uint32_u *)&local_9d[5] != v58);
                        }
                        v60 = *(uint64_u *)&local_9d[5];
                        v61 = *(ptr_u *)&local_9d[29];
                        v62 = v60 + 1;
                        v1->f0x4c_32 = v62;
                        *(uint32_u *)&local_9d[1] = v62;
                        v63 = (uint64_t)v61 + ((uint64_t)(uint32_t)v60 << 4);
                        *(ptr_u *)v63 = v54;
                        *(uint8_t *)(v63 + 8) = v56;
                        *(uint64_u *)&local_9d[5] = v62;
                        v52 = v51;
                        v12 = *(ptr_u *)&local_9d[21];
                    }
                }
            } else {
                v52 = v11;
            }
        continue_b13:
            v64 = v52 + 1;
            v11 = (uint32_t)v64;
        } while (v64 < (int32_t)a3);
    }
    v65 = local_9e;
    if (!v10 && *(uint32_u *)&local_9d[5] == 0) {
        v66 = a2 + (v8 << 2);
        v67 = *(uint32_u *)(v66 - 4);
        v68 = (uint64_t)v67 & 0xffff;
        if (v68 != 0xffff && (uint32_t)v68 <= 4799) {
            v69 = *(ptr_u *)(*(uint64_u *)&local_9d[13] + (v68 << 3) + 3120);
            if (v69 != NULL) {
                v70 = v69->f0x8_16;
                v71 = v67 >> 16;
                v72 = v69->f0x48_16 != 0;
                if (v71 < v70) {
                    if (((v70 != 0) | v72) != 0) {
                        v73 = v69->f0x0_64;
                        if (v73 != 0) {
                            v74 = v73 + (uint64_t)v71 * 52;
                            if (a3 < 2) {
                                v75 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_9d[13] + ((uint64_t)*(uint16_u *)(v74 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(v74 + 38) << 5) + 4);
                            } else {
                                v75 = v66 - 8;
                            }
                            v76 = sub_1458dde10(*(uint32_u *)v75, *(uint32_u *)(v74 + 20), local_9d, &local_58);
                            if (v76 != 0) {
                                v1->f0x4c_32 = 1;
                                v1->f0x50_64 = v76;
                                v1->f0x58_8 = *(uint8_t *)local_9d;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_140c42ab0(*(uint32_u *)(v1->f0x0_64 + 156), v1->f0x2b4_8, &local_58);
    *(uint128_t *)((void *)v1 + 672) = local_58;
    if (v65 != 0) {
        sub_141bf6160(v1);
    }
    sub_145ac2440((void *)v12 + 72, v1); return;
}

void *sub_141d2ab90(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)*(uint64_u *)*(uint64_u *)&g_14a4acaa8;
    v2 = 0;
    for (;;) {
        v3 = v1 + (uint64_t)*(uint32_u *)(a1 + (v2 << 2)) * 96;
        if (*(uint32_u *)(v3 + 8) == a3 || *(uint32_u *)(v3 + 12) == a3) break;
        v2 = v2 + 1;
        if (a2 == v2) {
            return NULL;
        }
    }
    return v3;
}
