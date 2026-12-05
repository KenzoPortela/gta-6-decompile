#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c4c00.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140323580.h"
#include "unsorted/140577ef0.h"
#include "unsorted/14068db00.h"
#include "unsorted/141633230.h"
#include "unsorted/143b1efa0.h"

uint64_t sub_1417c4c00(struct s_1417c4c00_0 *a1, uint32_t a2)
{
    uint64_t rax;
    int8_t v1;
    uint64_t v2, v5, v7, v8;
    uint32_t v3, v9, v11, v12;
    uint8_t v4, v6;
    void *v10;

    v1 = a1->f0xa8_8;
    v2 = (rax & 0xffffffffffffff00) | (uint8_t)v1;
    if (v1 > 0) {
        return v2;
    }
    if (a1->f0xaa_8 != 0) {
        return v2;
    }
    a1->f0xaa_8 = 1;
    do {
        v3 = a1->f0xcc_32;
        v4 = v3 <= a2;
        if ((((int32_t)(v3 - 1) < (int32_t)a2) | v4) != 0) {
            v2 = (v2 & 0xffffffffffffff00) | v4;
            break;
        }
        v5 = v3;
        v6 = 0;
        for (;;) {
            v7 = (uint32_t)(v5 - 1);
            v8 = v7 << 2;
            v2 = sub_1417c4cb0(a1, *(uint32_u *)(a1->f0xd0_64 + v8));
            if ((uint8_t)v2 == 0) goto continue_b8;
            v9 = a1->f0xcc_32;
            if ((uint32_t)v5 != v9) {
                v10 = (void *)a1->f0xd0_64;
                v11 = *(uint32_u *)(v10 + ((uint64_t)(v9 - 1) << 2));
                *(uint32_u *)(v10 + v8) = v11;
                v12 = a1->f0xcc_32;
                v2 = v11;
            } else {
                v12 = v5;
                v2 = v9;
            }
            a1->f0xcc_32 = v12 - 1;
            v6 = 1;
        continue_b8:
            if ((int32_t)((uint32_t)v5 - 2) >= (int32_t)a2) {
                v5 = v7;
            } else {
                break;
            }
        }
    } while ((v6 & 1) != 0);
    a1->f0xaa_8 = 0;
    return v2;
}

int32_t sub_1417c4cb0(struct s_1417c4cb0_0 *a1, int32_t a2)
{
    struct s_1417c4cb0_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v17, v18, v20, v23, v24, v25, v30, v32, v34, v42, v44, v46, v53, v54,
        v56, v60, v62, v64;
    bool v4, v7, v12, v16, v19, v26, v31, v36, v40, v43, v48, v52, v55, v61, v66, v70;
    uint64_t v5, v22, v29, v41, v58, v59;
    int64_t v9, v11, v13, v14, v15, v33, v35, v37, v38, v39, v45, v47, v49, v50, v51, v63, v65, v67, v68,
        v69;
    void *v21, *v57;
    int32_t v27, v28;
    uint8_t local_50[16];

    if ((int8_t)a1->f0xa8_8 < 1) {
        if (a1->f0xaa_8 != 0) {
            v1 = NULL;
        } else {
            v2 = a1->f0xb0_32;
            for (;;) {
            continue_b27:
                if ((v2 & 0x1ff0000) == 0) {
                    v3 = a1->f0xb0_32;
                    v4 = v2 == v3;
                    a1->f0xb0_32 = v4 ? v2 + 1 : v3;
                    if (v2 == v3) break;
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                } else {
                    v5 = v2;
                    v6 = a1->f0xb0_32;
                    v7 = v2 == v6;
                    a1->f0xb0_32 = v7 ? v2 + 256 : v6;
                    if (v2 != v6) {
                        v2 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                    v9 = a1->f0xb8_64;
                    v10 = v8;
                    while (v10 != 0) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = a1->f0xb8_64;
                        } else {
                            v11 = a1->f0xb8_64;
                            v12 = v9 == v11;
                            a1->f0xb8_64 = v12 ? v9 + -4294967296 : v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) {
                                v2 = v5;
                                goto continue_b27;
                            }
                            v9 = v13;
                        }
                        v10 = v10 - 1;
                    }
                    v14 = a1->f0xb8_64;
                    do {
                        *(uint64_u *)local_50 = v14;
                        for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) {
                                v2 = v5;
                                goto continue_b27;
                            }
                        }
                        v15 = a1->f0xb8_64;
                        v16 = v14 == v15;
                        a1->f0xb8_64 = v16 ? v14 + -4294967296 : v15;
                        v14 = v16 ? v14 : v15;
                    } while (*(uint64_u *)local_50 != (uint64_t)v14);
                    v2 = v5;
                }
            }
            v1 = (struct s_1417c4cb0_32 *)(uint64_t)a1->f0xcc_32;
            sub_140323580((void *)a1 + 176);
        }
        *(uint32_u *)&local_50[12] = (uint32_t)(uint64_t)v1;
        v17 = a1->f0x0_32;
        for (;;) {
        continue_b47:
            if ((v17 & 0x1ff0000) == 0) {
                v18 = a1->f0x0_32;
                v19 = v17 == v18;
                a1->f0x0_32 = v19 ? v17 + 1 : v18;
                if (v17 != v18) {
                    v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                    continue;
                }
                if (a2 < 0) {
                    sub_140323580(a1);
                } else {
                    v20 = a1->f0x1c_32;
                    if (v20 == 0) {
                        sub_140323580(a1);
                    } else {
                        v21 = (void *)a1->f0x20_64;
                        v22 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(v21 + (v22 << 3)) == (uint32_t)a2) break;
                            v22 = v22 + 1;
                            if (v20 == v22) {
                                sub_140323580(a1);
                                goto L_b69;
                            }
                        }
                        v1 = *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v22 << 3));
                        sub_140323580(a1);
                        if (v1 != NULL) {
                            if ((v1->f0x4f2_8 & 0x20) != 0) {
                                if (a1->f0xaa_8 == 0) {
                                    sub_143b200b0(a1, v1);
                                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                                }
                                return 0;
                            }
                            sub_141633230(a1, v1, 0xffffffff);
                        }
                    }
                }
            L_b69:
                v23 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (a1->f0xaa_8 != 0) {
                    return v23;
                }
                v24 = a1->f0xb0_32;
                for (;;) {
                continue_b71:
                    if ((v24 & 0x1ff0000) == 0) {
                        v25 = a1->f0xb0_32;
                        v26 = v24 == v25;
                        a1->f0xb0_32 = v26 ? v24 + 1 : v25;
                        if (v24 != v25) {
                            v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                            continue;
                        }
                        v27 = a1->f0xcc_32;
                        sub_140323580((void *)a1 + 176);
                        v28 = *(uint32_u *)&local_50[12];
                        if (v27 <= v28) {
                            return v23;
                        }
                        sub_1417c4c00(a1, (uint32_t)v28);
                        return v23;
                    }
                    v29 = v24;
                    v30 = a1->f0xb0_32;
                    v31 = v24 == v30;
                    a1->f0xb0_32 = v31 ? v24 + 256 : v30;
                    if (v24 != v30) {
                        v24 = v31 ? v29 : (uint64_t)v30;
                        continue;
                    }
                    v32 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                    v33 = a1->f0xb8_64;
                    v34 = v32;
                    while (v34 != 0) {
                        if (v33 < 4294967296) {
                            pause();
                            v33 = a1->f0xb8_64;
                        } else {
                            v35 = a1->f0xb8_64;
                            v36 = v33 == v35;
                            a1->f0xb8_64 = v36 ? v33 + -4294967296 : v35;
                            v37 = v36 ? v33 : v35;
                            if (v33 == v37) {
                                v24 = v29;
                                goto continue_b71;
                            }
                            v33 = v37;
                        }
                        v34 = v34 - 1;
                    }
                    v38 = a1->f0xb8_64;
                    do {
                        *(uint64_u *)local_50 = v38;
                        for (; v38 <= 4294967295; v38 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) {
                                v24 = v29;
                                goto continue_b71;
                            }
                        }
                        v39 = a1->f0xb8_64;
                        v40 = v38 == v39;
                        a1->f0xb8_64 = v40 ? v38 + -4294967296 : v39;
                        v38 = v40 ? v38 : v39;
                    } while (*(uint64_u *)local_50 != (uint64_t)v38);
                    v24 = v29;
                }
            } else {
                v41 = v17;
                v42 = a1->f0x0_32;
                v43 = v17 == v42;
                a1->f0x0_32 = v43 ? v17 + 256 : v42;
                if (v17 != v42) {
                    v17 = v43 ? v41 : (uint64_t)v42;
                    continue;
                }
                v44 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v45 = a1->f0x8_64;
                v46 = v44;
                while (v46 != 0) {
                    if (v45 < 4294967296) {
                        pause();
                        v45 = a1->f0x8_64;
                    } else {
                        v47 = a1->f0x8_64;
                        v48 = v45 == v47;
                        a1->f0x8_64 = v48 ? v45 + -4294967296 : v47;
                        v49 = v48 ? v45 : v47;
                        if (v45 == v49) {
                            v17 = v41;
                            goto continue_b47;
                        }
                        v45 = v49;
                    }
                    v46 = v46 - 1;
                }
                v50 = a1->f0x8_64;
                do {
                    *(uint64_u *)local_50 = v50;
                    for (; v50 <= 4294967295; v50 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_50) != 0) {
                            v17 = v41;
                            goto continue_b47;
                        }
                    }
                    v51 = a1->f0x8_64;
                    v52 = v50 == v51;
                    a1->f0x8_64 = v52 ? v50 + -4294967296 : v51;
                    v50 = v52 ? v50 : v51;
                } while (*(uint64_u *)local_50 != (uint64_t)v50);
                v17 = v41;
            }
        }
    }
    v53 = a1->f0x0_32;
    for (;;) {
    continue_b2:
        if ((v53 & 0x1ff0000) == 0) {
            v54 = a1->f0x0_32;
            v55 = v53 == v54;
            a1->f0x0_32 = v55 ? v53 + 1 : v54;
            if (v53 != v54) {
                v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                continue;
            }
            if (a2 < 0) {
                sub_140323580(a1);
                v1 = (void *)a1 + 8;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            if ((uint32_t)sub_140577ef0((uint32_t)a2) != 4) {
                sub_140323580(a1);
                v1 = (void *)a1 + 8;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v56 = a1->f0x1c_32;
            if (v56 == 0) {
                sub_140323580(a1);
                v1 = (void *)a1 + 8;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v57 = (void *)a1->f0x20_64;
            v58 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(v57 + (v58 << 3)) == (uint32_t)a2) break;
                v58 = v58 + 1;
                if (v56 == v58) {
                    sub_140323580(a1);
                    v1 = (void *)a1 + 8;
                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                }
            }
            sub_143b200b0(a1, *(uint64_u *)(v57 + ((uint64_t)(uint32_t)v58 << 3)));
            sub_140323580(a1);
            v1 = (void *)a1 + 8;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v59 = v53;
        v60 = a1->f0x0_32;
        v61 = v53 == v60;
        a1->f0x0_32 = v61 ? v53 + 256 : v60;
        if (v53 != v60) {
            v53 = v61 ? v59 : (uint64_t)v60;
            continue;
        }
        v62 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        v63 = a1->f0x8_64;
        v64 = v62;
        while (v64 != 0) {
            if (v63 < 4294967296) {
                pause();
                v63 = a1->f0x8_64;
            } else {
                v65 = a1->f0x8_64;
                v66 = v63 == v65;
                a1->f0x8_64 = v66 ? v63 + -4294967296 : v65;
                v67 = v66 ? v63 : v65;
                if (v63 == v67) {
                    v53 = v59;
                    goto continue_b2;
                }
                v63 = v67;
            }
            v64 = v64 - 1;
        }
        v68 = a1->f0x8_64;
        do {
            *(uint64_u *)local_50 = v68;
            for (; v68 <= 4294967295; v68 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_50) != 0) {
                    v53 = v59;
                    goto continue_b2;
                }
            }
            v69 = a1->f0x8_64;
            v70 = v68 == v69;
            a1->f0x8_64 = v70 ? v68 + -4294967296 : v69;
            v68 = v70 ? v68 : v69;
        } while (*(uint64_u *)local_50 != (uint64_t)v68);
        v53 = v59;
    }
}
