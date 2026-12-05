#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145559970.h"
#include "unsorted/140006180.h"
#include "unsorted/1401da430.h"
#include "unsorted/1401da720.h"
#include "unsorted/140465670.h"

void sub_145559970(void)
{
    struct s_145559970_32 *v1;
    uint32_t v2, v4, v6, v13, v14, v17, v20, v21, v28, v29, v31, v32, v33, v35, v36, v42, v48, v49, v52,
        v55, v56, v63;
    uint64_t v3, v5, v7, v8, v9, v10, v16, v41, v51;
    void *v11, *v12, *v37;
    bool v15, v18, v23, v27, v30, v34, v40, v43, v46, v50, v53, v58, v62;
    int64_t v19, v22, v24, v25, v26, v38, v39, v44, v45, v54, v57, v59, v60, v61;
    struct s_145559970_33 *v47;
    uint8_t local_68[40];

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_68[8] = v1;
    v3 = 0;
    v4 = v2;
    do {
        v5 = v1->f0x0_64;
        v6 = (uint32_t)v3 & 0xffffff;
        if (((v5 == 0) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = v6 * v1->f0x8_32;
        *(uint64_u *)&local_68[24] = v3;
        v8 = v5 + v7;
        *(uint64_u *)&local_68[16] = v8;
        *(uint64_u *)&local_68[32] = v8 + 80;
        v9 = 0;
        do {
            v10 = *(uint64_u *)&local_68[32] + v9 * 48;
            v11 = (void *)(v10 + 16);
            v12 = (void *)(v10 + 32);
            v13 = *(uint32_u *)v11;
            for (;;) {
            continue_b13:
                if ((v13 & 0x10000ff) == 0) {
                    v14 = *(uint32_u *)v11;
                    v15 = v13 == v14;
                    *(uint32_u *)v11 = v15 ? v13 | 0x1000000 : v14;
                    if (v15) break;
                    v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                } else {
                    v16 = v13;
                    v17 = *(uint32_u *)v11;
                    v18 = v13 == v17;
                    *(uint32_u *)v11 = v18 ? v13 + 0x10000 : v17;
                    if (v13 != v17) {
                        v13 = v18 ? v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = *(uint64_u *)v12;
                    v20 = ((uint32_t)*(uint64_u *)v12 >> 7) & 0xffffff;
                    v21 = v20;
                    while (v21 != 0) {
                        if (v19 < 4294967296) {
                            pause();
                            v19 = *(uint64_u *)v12;
                        } else {
                            v22 = *(uint64_u *)v12;
                            v23 = v19 == v22;
                            *(uint64_u *)v12 = v23 ? v19 + -4294967296 : v22;
                            v24 = v23 ? v19 : v22;
                            if (v19 == v24) {
                                v13 = v16;
                                goto continue_b13;
                            }
                            v19 = v24;
                        }
                        v21 = v21 - 1;
                    }
                    v25 = *(uint64_u *)v12;
                    do {
                        *(uint64_u *)local_68 = v25;
                        for (; v25 <= 4294967295; v25 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v12, 1, local_68) != 0) {
                                v13 = v16;
                                goto continue_b13;
                            }
                        }
                        v26 = *(uint64_u *)v12;
                        v27 = v25 == v26;
                        *(uint64_u *)v12 = v27 ? v25 + -4294967296 : v26;
                        v25 = v27 ? v25 : v26;
                    } while (*(uint64_u *)local_68 != (uint64_t)v25);
                    v13 = v16;
                }
            }
            *(uint32_u *)(v10 + 4) = 0;
            v28 = *(uint32_u *)v11;
            for (;;) {
                v29 = *(uint32_u *)v11;
                v30 = v28 == v29;
                *(uint32_u *)v11 = v30 ? v28 & 0xfeffffff : v29;
                v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
                if (v28 != v29) {
                    v28 = v31;
                } else {
                    break;
                }
            }
            if ((v31 & 0xff0000) == 0) {
                if ((v31 & 0xff00) == 0) goto continue_b48;
                v32 = *(uint32_u *)v11;
                for (;;) {
                    v33 = *(uint32_u *)v11;
                    v34 = v32 == v33;
                    *(uint32_u *)v11 = v34 ? v32 & 0xffff00ff : v33;
                    v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                    if (v32 != v33) {
                        v32 = v35;
                    } else {
                        break;
                    }
                }
                v36 = (v35 >> 8) & 0xff;
                if (v36 == 0) goto continue_b48;
                v37 = (void *)(v10 + 24);
                v38 = *(uint64_u *)v37;
                *(uint64_u *)local_68 = v38;
                for (;;) {
                    if (v38 < 0) {
                        if ((uint8_t)sub_1400062d0(v37, v36, local_68) != 0) break;
                        v38 = *(uint64_u *)local_68;
                    } else {
                        v39 = *(uint64_u *)v37;
                        v40 = v38 == v39;
                        *(uint64_u *)v37 = v40 ? v38 + ((uint64_t)v36 << 32) : (uint64_t)v39;
                        v38 = v40 ? v38 : v39;
                        if (*(uint64_u *)local_68 == (uint64_t)v38) break;
                        *(uint64_u *)local_68 = v38;
                    }
                }
            } else {
                v41 = v31 & 0xfeffffff;
                do {
                    if (((uint32_t)v41 & 0xff0000) == 0) break;
                    v42 = *(uint32_u *)v11;
                    v43 = (uint32_t)v41 == v42;
                    *(uint32_u *)v11 = v43 ? (uint32_t)(v41 - 0x10000) : v42;
                    if ((uint32_t)v41 != v42) {
                        v41 = v43 ? (uint64_t)(uint32_t)v41 : (uint64_t)v42;
                    } else {
                        v44 = *(uint64_u *)v12;
                        for (;;) {
                            *(uint64_u *)local_68 = v44;
                            for (;;) {
                                if (v44 > -1) {
                                    v45 = *(uint64_u *)v12;
                                    v46 = v44 == v45;
                                    *(uint64_u *)v12 = v46 ? v44 + 4294967296 : v45;
                                    v44 = v46 ? v44 : v45;
                                    if (*(uint64_u *)local_68 == (uint64_t)v44) goto break_b33;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v12, 1, local_68) != 0) goto break_b33;
                                v44 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b33:;
                } while (!v43);
            }
        continue_b48:
            v9 = v9 + 1;
        } while (v9 != 10);
        v47 = *(ptr_u *)&local_68[16];
        v48 = v47->f0x240_32;
        for (;;) {
        continue_b52:
            if ((v48 & 0x10000ff) == 0) {
                v49 = v47->f0x240_32;
                v50 = v48 == v49;
                v47->f0x240_32 = v50 ? v48 | 0x1000000 : v49;
                if (v50) break;
                v48 = v50 ? (uint64_t)v48 : (uint64_t)v49;
            } else {
                v51 = v48;
                v52 = v47->f0x240_32;
                v53 = v48 == v52;
                v47->f0x240_32 = v53 ? v48 + 0x10000 : v52;
                if (v48 != v52) {
                    v48 = v53 ? v51 : (uint64_t)v52;
                    continue;
                }
                v54 = v47->f0x250_64;
                v55 = ((uint32_t)v47->f0x250_64 >> 7) & 0xffffff;
                v56 = v55;
                while (v56 != 0) {
                    if (v54 < 4294967296) {
                        pause();
                        v54 = v47->f0x250_64;
                    } else {
                        v57 = v47->f0x250_64;
                        v58 = v54 == v57;
                        v47->f0x250_64 = v58 ? v54 + -4294967296 : v57;
                        v59 = v58 ? v54 : v57;
                        if (v54 == v59) {
                            v48 = v51;
                            goto continue_b52;
                        }
                        v54 = v59;
                    }
                    v56 = v56 - 1;
                }
                v60 = v47->f0x250_64;
                do {
                    *(uint64_u *)local_68 = v60;
                    for (; v60 <= 4294967295; v60 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180((void *)v47 + 592, 1, local_68) != 0) {
                            v48 = v51;
                            goto continue_b52;
                        }
                    }
                    v61 = v47->f0x250_64;
                    v62 = v60 == v61;
                    v47->f0x250_64 = v62 ? v60 + -4294967296 : v61;
                    v60 = v62 ? v60 : v61;
                } while (*(uint64_u *)local_68 != (uint64_t)v60);
                v48 = v51;
            }
        }
        v47->f0x234_32 = 0;
        sub_140465670((void *)v47 + 576);
        v1 = *(ptr_u *)&local_68[8];
        v3 = *(uint64_u *)&local_68[24];
        v4 = v1->f0xc_32;
    continue_b3:
        v63 = (uint32_t)v3 + 1;
        v3 = v63;
    } while (v63 < v4);
    return;
}
