#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f8dea0.h"
#include "unsorted/140003c10.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400f7520.h"
#include "unsorted/1400f7570.h"
#include "unsorted/1400f76b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140301860.h"
#include "unsorted/14043b580.h"
#include "unsorted/142277b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145761eb0.h"

void sub_144f8dea0(struct s_144f8dea0_0 *a1)
{
    uint32_t v1, v5, v12, v19, v26, v27, v28, v33, v34, v36, v39, v40, v41, v44, v48, v50, v51;
    void *v2, *v8, *v13, *v20, *v21, *v24, *v35, *v43, *v45, *v53, *v55;
    uint64_t v3, v6, v7, v11, v22, v23, v29, v30, v31, v37, v38, v42, v46;
    struct s_144f8dea0_32 *v4;
    struct s_144f8dea0_33 *v9;
    uint8_t v10;
    struct s_144f8dea0_34 *v14, *v15;
    struct s_144f8dea0_35 *v16;
    struct s_144f8dea0_36 *v17;
    uint16_t v18;
    struct s_144f8dea0_37 *v25;
    bool v32;
    int32_t v47, v52;
    int64_t v49;
    struct s_144f8e280_0 *v54, *v57;
    struct s_144f8e280_1 *v56;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if ((v4->f0x10_8 & 0x10) == 0) {
                sub_1400f76b0(v4, 1, 0);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    if (a1->f0x24_32 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = 0;
        v5 = 0;
        do {
            v8 = (void *)a1->f0x28_64;
            v9 = *(ptr_u *)(v8 + (v7 << 3));
            v10 = v9->f0x10_8;
            if ((v9->f0x0_64 | v9->f0x8_64) == 0) {
                v11 = sub_1400f7520(v10, v9->f0x38_64);
                v12 = a1->f0x58_32;
                if (v12 != 0) {
                    v13 = (void *)(a1->f0x50_64 + ((v11 % v12) << 3));
                    v14 = *(ptr_u *)v13;
                    if (v14 != NULL) {
                        if (v11 != v14->f0x0_64) {
                            for (;;) {
                                v15 = (struct s_144f8dea0_34 *)v14->f0x10_64;
                                if (v15 == NULL) goto L_b43;
                                if (v11 == v15->f0x0_64) {
                                    v13 = (void *)v14 + 16;
                                    v14 = v15;
                                    break;
                                }
                                v14 = v15;
                            }
                        }
                        *(uint64_u *)v13 = v14->f0x10_64;
                        v16 = (struct s_144f8dea0_35 *)a1->f0x68_64;
                        if (v16 == NULL) {
                            a1->f0x60_32 = a1->f0x60_32 - 1;
                        } else {
                            v14->f0x0_64 = v16->f0x10_64;
                            v16->f0x10_64 = (uint64_t)v14;
                            v16->f0x8_32 = v16->f0x8_32 - 1;
                            a1->f0x60_32 = a1->f0x60_32 - 1;
                        }
                    }
                }
            L_b43:
                v17 = *(ptr_u *)&g_1474558f8;
                v18 = ((uint64_t)v9 - v17->f0x0_64) / v17->f0x8_32;
                v19 = a1->f0x4_32;
                if (v19 != 0) {
                    v20 = (void *)a1->f0x8_64;
                    v21 = v20;
                    v22 = (uint64_t)v19 << 1;
                    do {
                        if (*(uint16_u *)v21 != v18) goto continue_144f8e129;
                        v23 = v19 - 1;
                        v24 = v20 + (v23 << 1);
                        if (v24 != v21) {
                            *(uint16_u *)v21 = *(uint16_u *)v24;
                            v23 = a1->f0x4_32 - 1;
                        }
                        a1->f0x4_32 = v23;
                        break;
                    continue_144f8e129:
                        v21 = v21 + 2;
                        v22 = v22 - 2;
                    } while (v22 != 0);
                }
                sub_1400f7570(v9);
                v25 = *(ptr_u *)&g_1474558f8;
                v26 = ((uint64_t)v9 - v25->f0x0_64) / v25->f0x8_32;
                v27 = ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0x7f000000) | v26) + 0x1000000;
                v28 = (v27 & 0x7f000000) != 0 ? v27 : (v26 & 0xffffff) | 0x1000000;
                v29 = v25->f0x20_64;
                v25->f0x10_32 = v25->f0x10_32 - 1;
                v30 = v28 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v25->f0x28_64 + (v30 << 2)) = ((uint32_t)v29 & 0xffffff) | (v28 & 0x7f000000);
                    v31 = v25->f0x20_64;
                    v32 = v29 == v31;
                    v25->f0x20_64 = v32 ? ((v29 & 0xffffffff00000000) | v30) + 0x100000000 : v31;
                    if (v29 != v31) {
                        v29 = v32 ? v29 : v31;
                    } else {
                        break;
                    }
                }
                if (v25->f0x18_64 != 0) {
                    sub_140189080(v25, v9);
                }
            } else if ((v10 & 0x20) == 0) {
                *(ptr_u *)(v8 + ((uint64_t)v5 << 3)) = v9;
                v5 = v5 + 1;
            } else {
                v9->f0x10_8 = v10 & 0xdf;
                v33 = a1->f0x14_32;
                if (v33 == a1->f0x10_32) {
                    v34 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                    v35 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
                    v36 = a1->f0x14_32;
                    if (v36 != 0) {
                        memcpy(v35, a1->f0x18_64, (uint64_t)v36 << 3);
                    }
                    v37 = a1->f0x18_64;
                    if (v37 != 0) {
                        sub_144d9c130(v37);
                    }
                    a1->f0x18_64 = (uint64_t)v35;
                    a1->f0x10_32 = v34;
                    v38 = a1->f0x14_32;
                } else {
                    v38 = v33;
                    v35 = (void *)a1->f0x18_64;
                }
                a1->f0x14_32 = v38 + 1;
                *(ptr_u *)(v35 + ((uint64_t)(uint32_t)v38 << 3)) = v9;
            }
            v6 = a1->f0x24_32;
            v7 = v7 + 1;
        } while (v7 < v6);
    }
    v39 = a1->f0x10_32;
    v40 = a1->f0x14_32;
    if (((v39 > v40) & (v39 != 0)) != 1) {
        v41 = v40;
    } else {
        if (v40 == 0) {
            v42 = a1->f0x18_64;
            v43 = NULL;
        } else {
            v43 = (void *)sub_144d9c140(8, (uint64_t)v40 << 3);
            memcpy(v43, a1->f0x18_64, (uint64_t)a1->f0x14_32 << 3);
            v42 = a1->f0x18_64;
        }
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        a1->f0x18_64 = (uint64_t)v43;
        a1->f0x10_32 = v40;
        v41 = a1->f0x14_32;
        v6 = a1->f0x24_32;
    }
    v44 = v5 + v41;
    if ((uint32_t)v6 < v44) {
        if (a1->f0x20_32 < v44) {
            sub_145761eb0((void *)a1 + 32, v44);
            v41 = a1->f0x14_32;
        }
    }
    a1->f0x24_32 = v44;
    if (v41 == 0) {
        return;
    }
    v45 = (void *)a1->f0x18_64;
    v46 = v41;
    sub_144f8e2c0(v45, v45 + (v46 << 3), v46);
    v47 = a1->f0x24_32 - 1;
    if (v47 < 0) {
        return;
    }
    v48 = a1->f0x14_32;
    v49 = (uint32_t)v47;
    v50 = v48;
    for (;;) {
        v51 = -v48 + (uint64_t)v49;
        v52 = v50 - 1;
        if (v52 < 0) {
            v53 = (void *)a1->f0x28_64;
            v54 = *(ptr_u *)(v53 + ((uint64_t)v51 << 3));
            *(ptr_u *)(v53 + (v49 << 3)) = v54;
            v50 = v48;
        } else {
            v55 = (void *)a1->f0x28_64;
            v56 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)v52 << 3));
            if ((int32_t)v51 >= 0) {
                v57 = *(ptr_u *)(v55 + ((uint64_t)v51 << 3));
                if ((uint8_t)sub_144f8e280(v57, v56) == 0) {
                    *(ptr_u *)(v55 + (v49 << 3)) = v57;
                    v50 = v48;
                    goto continue_b22;
                }
            }
            *(ptr_u *)(v55 + (v49 << 3)) = v56;
            a1->f0x14_32 = v52;
            if (v50 == 1) break;
            v50 = v52;
        }
    continue_b22:
        if (v49 < 1) {
            break;
        } else {
            v48 = v50;
            v49 = v49 - 1;
        }
    }
    return;
}

int8_t sub_144f8e280(struct s_144f8e280_0 *a1, struct s_144f8e280_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = a2->f0x0_64;
    v4 = a1->f0x8_64;
    if (sbb_borrow_u64(v1, v4, v3 < v2)) {
        return 1;
    }
    return ((uint64_t)a1 > (uint64_t)a2) & (((v4 ^ v1) | (v2 ^ v3)) == 0);
}

void sub_144f8e2c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v12, v14, v16, v18, v19, v20, v25, v33, v50, v55, v56, v58, v59, v60, v61, v65, v73,
        v79, v87;
    void *v2, *v3, *v5, *v10, *v13, *v21, *v27, *v29, *v31, *v36, *v40, *v43, *v46, *v47, *v52, *v54,
        *v57, *v68, *v78, *v82, *v83, *v85, *v88;
    int64_t v6, v62, v63, v66, v67, v69, v72, v74, v75, v76, v77, v80;
    struct s_144f8e280_0 *v7, *v8, *v9, *v11, *v15, *v17, *v22, *v23, *v32, *v35, *v41, *v42, *v44, *v45,
        *v48, *v49, *v51, *v53, *v71, *v84, *v86;
    struct s_144f8e280_0 *v24;
    struct s_144f8e280_1 *v26;
    struct s_144f8e280_0 *v28;
    struct s_144f8e280_1 *v30;
    struct s_144f8e280_1 *v34;
    struct s_144f8e280_1 *v37;
    struct s_144f8e280_0 *v38;
    struct s_144f8e280_1 *v39;
    struct s_144f8e280_1 *v64;
    struct s_144f8e280_0 *v70;
    struct s_144f8e280_0 *v81;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        if ((int64_t)a3 >= 1) {
            local_58 = a3;
            v2 = a2;
            do {
                local_68 = (uint64_t)a2;
                v3 = a2 - 8;
                local_50 = (uint64_t)v2;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4;
                v5 = a1 + (v4 << 3);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v6 < 41) {
                    v7 = *(ptr_u *)a1;
                    v8 = *(ptr_u *)v5;
                    if ((uint8_t)sub_144f8e280(v8, v7) != 0) {
                        *(ptr_u *)v5 = v7;
                        *(ptr_u *)a1 = v8;
                        v8 = *(ptr_u *)v5;
                    }
                    v9 = *(ptr_u *)v3;
                    if ((uint8_t)sub_144f8e280(v9, v8) == 0) {
                        v10 = v5;
                        goto L_b14;
                    }
                    *(ptr_u *)v3 = v8;
                    *(ptr_u *)v5 = v9;
                    v11 = *(ptr_u *)a1;
                    v12 = sub_144f8e280(v9, v11);
                    local_60 = (uint64_t)a1;
                    v13 = a1;
                } else {
                    v14 = v6 + 1;
                    v15 = *(ptr_u *)a1;
                    v16 = v14 & 0xfffffffffffffff8;
                    v13 = a1 + v16;
                    v17 = *(ptr_u *)v13;
                    v18 = sub_144f8e280(v17, v15);
                    local_48 = v4;
                    if ((uint8_t)v18 != 0) {
                        *(ptr_u *)v13 = v15;
                        *(ptr_u *)a1 = v17;
                        v17 = *(ptr_u *)v13;
                    }
                    v19 = v14 >> 3;
                    v20 = v19 << 4;
                    v21 = a1 + v20;
                    v22 = *(ptr_u *)v21;
                    if ((uint8_t)sub_144f8e280(v22, v17) != 0) {
                        *(ptr_u *)v21 = v17;
                        *(ptr_u *)v13 = v22;
                        v23 = *(ptr_u *)a1;
                        if ((uint8_t)sub_144f8e280(v22, v23) != 0) {
                            *(ptr_u *)v13 = v23;
                            *(ptr_u *)a1 = v22;
                        }
                    }
                    v24 = *(ptr_u *)v5;
                    local_60 = (uint64_t)v13;
                    v25 = -v19;
                    v26 = *(ptr_u *)(v5 - v16);
                    if ((uint8_t)sub_144f8e280(v24, v26) != 0) {
                        *(ptr_u *)v5 = v26;
                        *(ptr_u *)(v5 + (v25 << 3)) = v24;
                        v24 = *(ptr_u *)v5;
                    }
                    v27 = v5 + v16;
                    v28 = *(ptr_u *)v27;
                    if ((uint8_t)sub_144f8e280(v28, v24) != 0) {
                        *(ptr_u *)v27 = v24;
                        *(ptr_u *)v5 = v28;
                        v29 = v5 + (v25 << 3);
                        v30 = *(ptr_u *)v29;
                        if ((uint8_t)sub_144f8e280(v28, v30) != 0) {
                            *(ptr_u *)v5 = v30;
                            *(ptr_u *)v29 = v28;
                        }
                    }
                    v31 = v3 + (v25 << 3);
                    v32 = *(ptr_u *)v31;
                    v33 = -(v19 << 1);
                    v34 = *(ptr_u *)(v3 - v20);
                    if ((uint8_t)sub_144f8e280(v32, v34) != 0) {
                        *(ptr_u *)v31 = v34;
                        *(ptr_u *)(v3 + (v33 << 3)) = v32;
                        v32 = *(ptr_u *)v31;
                    }
                    v35 = *(ptr_u *)v3;
                    if ((uint8_t)sub_144f8e280(v35, v32) != 0) {
                        *(ptr_u *)v3 = v32;
                        *(ptr_u *)v31 = v35;
                        v36 = v3 + (v33 << 3);
                        v37 = *(ptr_u *)v36;
                        if ((uint8_t)sub_144f8e280(v35, v37) != 0) {
                            *(ptr_u *)v31 = v37;
                            *(ptr_u *)v36 = v35;
                        }
                    }
                    v38 = *(ptr_u *)v5;
                    v39 = *(ptr_u *)v13;
                    if ((uint8_t)sub_144f8e280(v38, v39) != 0) {
                        *(ptr_u *)v5 = v39;
                        *(ptr_u *)v13 = v38;
                        v38 = *(ptr_u *)v5;
                    }
                    v9 = *(ptr_u *)v31;
                    if ((uint8_t)sub_144f8e280(v9, v38) == 0) {
                        v10 = v5;
                        goto L_b14;
                    }
                    *(ptr_u *)v31 = v38;
                    *(ptr_u *)v5 = v9;
                    v11 = *(ptr_u *)v13;
                    v12 = sub_144f8e280(v9, v11);
                }
                if ((uint8_t)v12 == 0) {
                    v10 = v5;
                } else {
                    *(ptr_u *)v5 = v11;
                    *(ptr_u *)v13 = v9;
                    v10 = v5;
                }
            L_b14:
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v40 = v10 - 8;
                    v41 = *(ptr_u *)v40;
                    v42 = *(ptr_u *)v10;
                    if ((uint8_t)sub_144f8e280(v41, v42) != 0) break;
                    if ((uint8_t)sub_144f8e280(v42, v41) != 0) break;
                    v10 = v40;
                }
                v43 = v5 + 8;
                while ((uint64_t)v43 < (uint64_t)a2) {
                    v44 = *(ptr_u *)v10;
                    v45 = *(ptr_u *)v43;
                    if ((uint8_t)sub_144f8e280(v45, v44) != 0) break;
                    if ((uint8_t)sub_144f8e280(v44, v45) != 0) break;
                    v43 = v43 + 8;
                }
                v46 = v43;
                v47 = v10;
                for (;;) {
                    if ((uint64_t)v43 < (uint64_t)a2) {
                        for (;;) {
                            v48 = *(ptr_u *)v43;
                            v49 = *(ptr_u *)v10;
                            if ((uint8_t)sub_144f8e280(v49, v48) != 0) goto continue_b24;
                            if ((uint8_t)sub_144f8e280(v48, v49) != 0) break;
                            if (v43 != v46) {
                                v50 = *(uint64_u *)v46;
                                *(ptr_u *)v46 = v48;
                                *(uint64_u *)v43 = v50;
                            }
                            v46 = v46 + 8;
                        continue_b24:
                            v43 = v43 + 8;
                            if ((uint64_t)v43 >= (uint64_t)a2) break;
                        }
                    }
                    if ((uint64_t)v47 > (uint64_t)a1) {
                        for (;;) {
                            v51 = *(ptr_u *)v10;
                            v52 = v47 - 8;
                            v53 = *(ptr_u *)v52;
                            if ((uint8_t)sub_144f8e280(v53, v51) == 0) {
                                if ((uint8_t)sub_144f8e280(v51, v53) != 0) break;
                                v54 = v10 - 8;
                                if (v47 == v10) {
                                    v10 = v54;
                                } else {
                                    v55 = *(uint64_u *)v54;
                                    *(ptr_u *)v54 = v53;
                                    *(uint64_u *)v52 = v55;
                                    v10 = v54;
                                }
                            }
                            if ((uint64_t)v52 <= (uint64_t)a1) goto L_b35;
                            v47 = v52;
                        }
                    }
                    v52 = v47;
                L_b35:
                    if (v43 == a2 && v52 == a1) break;
                    if (v52 == a1) {
                        v56 = *(uint64_u *)v10;
                        if (v46 != v43) {
                            *(uint64_u *)v10 = *(uint64_u *)v46;
                            *(uint64_u *)v46 = v56;
                            v56 = *(uint64_u *)v10;
                        }
                        *(uint64_u *)v10 = *(uint64_u *)v43;
                        *(uint64_u *)v43 = v56;
                        v43 = v43 + 8;
                        v10 = v10 + 8;
                        v46 = v46 + 8;
                        v47 = a1;
                    } else {
                        v47 = v52 - 8;
                        if (v43 == a2) {
                            v57 = v10 - 8;
                            v58 = *(uint64_u *)v57;
                            if (v52 != v10) {
                                v59 = *(uint64_u *)v47;
                                *(uint64_u *)v47 = v58;
                                *(uint64_u *)v57 = v59;
                                v58 = v59;
                            }
                            v46 = v46 - 8;
                            *(uint64_u *)v57 = *(uint64_u *)v46;
                            *(uint64_u *)v46 = v58;
                            v10 = v57;
                        } else {
                            v60 = *(uint64_u *)v43;
                            *(uint64_u *)v43 = *(uint64_u *)v47;
                            *(uint64_u *)v47 = v60;
                            v43 = v43 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v10 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v46)) {
                    sub_144f8e2c0(a1, v10, a3);
                    v2 = a2;
                    a1 = v46;
                } else {
                    sub_144f8e2c0(v46, a2, a3);
                    v2 = v10;
                    a2 = v10;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b59;
                local_58 = a3;
            } while (a3 != 0);
        }
        v61 = (v1 >> 3) - 1;
        v62 = v61 >> 1;
        v63 = v1 >> 4;
        for (;;) {
            v64 = *(ptr_u *)(a1 + (v63 << 3) - 8);
            v65 = v63 - 1;
            if (v63 > v62) {
                v66 = v65;
            } else {
                v67 = v65;
                do {
                    v68 = a1 + (v67 << 4);
                    if ((uint8_t)sub_144f8e280(*(uint64_u *)(v68 + 16), *(uint64_u *)(v68 + 8)) != 0) {
                        v66 = (v67 << 1) + 1;
                    } else {
                        v66 = (v67 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v67 << 3)) = *(uint64_u *)(a1 + (v66 << 3));
                    v67 = v66;
                } while (v67 < v62);
            }
            if (((uint8_t)v1 & 8) == 0 && v66 == v62) {
                *(uint64_u *)(a1 + (v62 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v66 = v61;
            }
            if (v66 >= v63) {
                for (;;) {
                    v69 = (v66 - 1) >> 1;
                    v70 = *(ptr_u *)(a1 + (v69 << 3));
                    if ((uint8_t)sub_144f8e280(v70, v64) == 0) break;
                    *(ptr_u *)(a1 + (v66 << 3)) = v70;
                    if (v69 < v63) {
                        v66 = v69;
                        goto continue_b93;
                    }
                    v66 = v69;
                }
            }
        continue_b93:
            *(ptr_u *)(a1 + (v66 << 3)) = v64;
            if (v63 > 1) {
                v63 = v65;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v71 = *(ptr_u *)a2;
            v72 = (uint64_t)a2 - (uint64_t)a1;
            v73 = v72 >> 3;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v74 = v73 - 1;
            v75 = v74 >> 1;
            if (v75 < 1) {
                v76 = 0;
            } else {
                v77 = 0;
                do {
                    v78 = a1 + (v77 << 4);
                    if ((uint8_t)sub_144f8e280(*(uint64_u *)(v78 + 16), *(uint64_u *)(v78 + 8)) != 0) {
                        v76 = (v77 << 1) + 1;
                    } else {
                        v76 = (v77 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v77 << 3)) = *(uint64_u *)(a1 + (v76 << 3));
                    v77 = v76;
                } while (v77 < v75);
            }
            if (((uint8_t)v72 & 8) == 0 && v76 == v75) {
                *(uint64_u *)(a1 + (v75 << 3)) = *(uint64_u *)(a1 + (v73 << 3) - 8);
                v76 = v74;
            }
            if (v76 < 1) goto continue_b111;
            for (;;) {
                v79 = v76 - 1;
                v80 = v79 >> 1;
                v81 = *(ptr_u *)(a1 + (v80 << 3));
                if ((uint8_t)sub_144f8e280(v81, v71) == 0) break;
                *(ptr_u *)(a1 + (v76 << 3)) = v81;
                if (v79 <= 1) {
                    v76 = 0;
                    break;
                }
                v76 = v80;
            }
        continue_b111:
            *(ptr_u *)(a1 + (v76 << 3)) = v71;
        } while (v72 > 8);
        return;
    }
L_b59:
    if (a1 == a2) {
        return;
    }
    v82 = a1 + 8;
    if (v82 == a2) {
        return;
    }
    v83 = a1;
    do {
        v84 = *(ptr_u *)(v83 + 8);
        if ((uint8_t)sub_144f8e280(v84, *(uint64_u *)a1) != 0) {
            sub_140301860(a1, v82, v83 + 16);
            v85 = a1;
        } else {
            v86 = *(ptr_u *)(v82 - 8);
            if ((uint8_t)sub_144f8e280(v84, v86) == 0) {
                v85 = v82;
                goto continue_b66;
            }
            v85 = v82;
            do {
                *(ptr_u *)v85 = v86;
                v86 = *(ptr_u *)(v85 - 16);
                v87 = sub_144f8e280(v84, v86);
                v85 = v85 - 8;
            } while ((uint8_t)v87 != 0);
        }
    continue_b66:
        v88 = v82 + 8;
        *(ptr_u *)v85 = v84;
        v83 = v82;
        v82 = v88;
    } while (v82 != a2);
    return;
}
