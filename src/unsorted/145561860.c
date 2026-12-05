#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145561860.h"
#include "unsorted/14011f640.h"
#include "unsorted/142596cd0.h"
#include "unsorted/14503ae80.h"

uint64_t sub_145561860(struct s_145561860_0 *a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v2, v3, v5, v8, v9, v12, v13, v17, v24, v26, v31, v38, v45, v56;
    struct s_145561860_0 *v4, *v43, *v44, *v50, *v51, *v53, *v54, *v61, *v63;
    int64_t v6, v7, v10, v11, v19, v23, v25, v27, v28, v29, v30, v32, v36, v39;
    void *v14, *v20, *v22, *v33, *v40;
    uint32_t v15, v16, v18, v21, v34, v35, v37, v41, v46, v47, v49, v52, v57, v58, v62, v64;
    uint8_t v42, v55, v60;
    bool v48, v59;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        local_58 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_58;
            do {
                sub_142596cd0(local_50, a1, local_58);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_145561860(v4, local_58, a3);
                    local_58 = v3;
                    v2 = v3;
                } else {
                    sub_145561860(a1, v3, a3);
                    v2 = local_58;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) {
                    a2 = (void *)local_58;
                    r9 = __clobbered_r9;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)((void *)a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = v11 << 1;
                    v13 = v12 + 2;
                    v14 = (void *)a1 + (v11 << 4);
                    v15 = *(uint32_u *)(v14 + 8) & 0xfffffff;
                    v16 = *(uint32_u *)(v14 + 16) & 0xfffffff;
                    if (((v15 > v16) | (v15 == 0xfffffff)) != 0) {
                        v17 = v12 + 1;
                    } else {
                        v17 = v13;
                    }
                    v10 = v16 != 0xfffffff ? v17 : v13;
                    *(uint64_u *)((void *)a1 + (v11 << 3)) = *(uint64_u *)((void *)a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)((void *)a1 + (v6 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                v18 = (uint32_t)v9 & 0xfffffff;
                for (;;) {
                    v19 = (v10 - 1) >> 1;
                    v20 = (void *)a1 + (v19 << 3);
                    v21 = *(uint32_u *)v20 & 0xfffffff;
                    if (v21 == 0xfffffff || ((v18 == 0xfffffff) | (v18 > v21)) == 0) break;
                    *(uint64_u *)((void *)a1 + (v10 << 3)) = *(uint64_u *)v20;
                    if (v19 < v7) {
                        v10 = v19;
                        goto continue_b52;
                    }
                    v10 = v19;
                }
            }
        continue_b52:
            *(uint64_u *)((void *)a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        v22 = (void *)local_58;
        v23 = (uint64_t)v22 - (uint64_t)a1;
        if (v23 < 9) {
            return v23;
        }
        do {
            v22 = v22 - 8;
            v24 = *(uint64_u *)v22;
            *(uint64_u *)v22 = a1->f0x0_64;
            v25 = (uint64_t)v22 - (uint64_t)a1;
            v26 = v25 >> 3;
            v27 = v26 - 1;
            v28 = v27 >> 1;
            if (v28 < 1) {
                v29 = 0;
            } else {
                v30 = 0;
                do {
                    v31 = v30 << 1;
                    v32 = v31 + 2;
                    v33 = (void *)a1 + (v30 << 4);
                    v34 = *(uint32_u *)(v33 + 8) & 0xfffffff;
                    v35 = *(uint32_u *)(v33 + 16) & 0xfffffff;
                    if (((v34 > v35) | (v34 == 0xfffffff)) != 0) {
                        v36 = v31 + 1;
                    } else {
                        v36 = v32;
                    }
                    v29 = v35 != 0xfffffff ? v36 : v32;
                    *(uint64_u *)((void *)a1 + (v30 << 3)) = *(uint64_u *)((void *)a1 + (v29 << 3));
                    v30 = v29;
                } while (v30 < v28);
            }
            if (((uint8_t)v25 & 8) == 0 && v29 == v28) {
                *(uint64_u *)((void *)a1 + (v28 << 3)) = *(uint64_u *)((void *)a1 + (v26 << 3) - 8);
                v29 = v27;
            }
            if (v29 < 1) goto continue_b75;
            v37 = (uint32_t)v24 & 0xfffffff;
            for (;;) {
                v38 = v29 - 1;
                v39 = v38 >> 1;
                v40 = (void *)a1 + (v39 << 3);
                v41 = *(uint32_u *)v40 & 0xfffffff;
                if (v41 == 0xfffffff || ((v37 == 0xfffffff) | (v37 > v41)) == 0) break;
                *(uint64_u *)((void *)a1 + (v29 << 3)) = *(uint64_u *)v40;
                if (v38 <= 1) {
                    v29 = 0;
                    break;
                }
                v29 = v39;
            }
        continue_b75:
            *(uint64_u *)((void *)a1 + (v29 << 3)) = v24;
        } while (v25 > 8);
        return 0xfffffff;
    }
L_b1:
    v42 = (void *)&a1->f0x8_64 != a2;
    if (a1 == a2 || (void *)&a1->f0x8_64 == a2) {
        if (((a1 != a2) & v42) != 1) {
            return (uint64_t)&a1->f0x8_64;
        }
        v43 = a1;
        v44 = (void *)a1 + 8;
        for (;;) {
            v45 = v43->f0x8_64;
            v46 = a1->f0x0_32 & 0xfffffff;
            v47 = (uint32_t)v45 & 0xfffffff;
            v48 = v47 == 0xfffffff;
            if (v48 || ((v46 == 0xfffffff) | (v46 > v47)) == 0) {
                v49 = *(uint32_u *)((void *)v44 - 8) & 0xfffffff;
                if (v48 || ((v49 == 0xfffffff) | (v49 > v47)) == 0) {
                    v50 = v44;
                    goto continue_b24;
                }
                v51 = v44;
                for (;;) {
                    v50 = (void *)v51 - 8;
                    v51->f0x0_64 = v50->f0x0_64;
                    v52 = *(uint32_u *)((void *)v51 - 16) & 0xfffffff;
                    if (v52 == 0xfffffff) {
                        v51 = v50;
                        continue;
                    }
                    if (v52 <= v47) break;
                    v51 = v50;
                }
            } else {
                sub_14503ae80(a1, v44, (void *)v43 + 16);
                v50 = a1;
            }
        continue_b24:
            v50->f0x0_64 = v45;
            if ((void *)&v44->f0x8_64 != a2) {
                v43 = v44;
                v44 = (void *)v44 + 8;
            } else {
                break;
            }
        }
        return (uint64_t)&v44->f0x8_64;
    }
    v53 = a1;
    v54 = (void *)a1 + 8;
    v55 = v42;
    for (;;) {
        v56 = v53->f0x8_64;
        v57 = a1->f0x0_32 & 0xfffffff;
        v58 = (uint32_t)v56 & 0xfffffff;
        v59 = v58 == 0xfffffff;
        if (v59) {
            v60 = 0;
        } else {
            v60 = (v57 == 0xfffffff) | (v57 > v58);
        }
        if (v60 != 0) {
            sub_14503ae80(a1, v54, (void *)v53 + 16);
            v61 = a1;
            v55 = __clobbered_r9;
        } else {
            v62 = *(uint32_u *)((void *)v54 - 8) & 0xfffffff;
            if (v59) {
                v55 = 0;
            } else {
                v55 = (v62 == 0xfffffff) | (v62 > v58);
            }
            if (v55 == 0) {
                v61 = v54;
                goto continue_b10;
            }
            v63 = v54;
            for (;;) {
                v61 = (void *)v63 - 8;
                v63->f0x0_64 = v61->f0x0_64;
                v64 = *(uint32_u *)((void *)v63 - 16) & 0xfffffff;
                if (v64 == 0xfffffff) {
                    v63 = v61;
                    continue;
                }
                if (v64 <= v58) {
                    v55 = v64;
                    break;
                }
                v63 = v61;
            }
        }
    continue_b10:
        v61->f0x0_64 = v56;
        if ((void *)&v54->f0x8_64 != a2) {
            v53 = v54;
            v54 = (void *)v54 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)&v54->f0x8_64;
}
