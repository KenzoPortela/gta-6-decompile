#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145302640.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140a29d20.h"
#include "unsorted/143650980.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e6d7e0.h"

int32_t sub_145302640(struct s_145302640_0 *a1)
{
    struct s_145302640_32 *v1;
    struct s_145302640_33 *v2;
    struct s_145302640_34 *v3;
    uint32_t v4, v8, v11, v16, v18, v20, v22, v23, v26, v27, v28, v30, v31, v32, v33, v36, v40, v42, v43,
        v46, v47, v48;
    void *v5, *v12, *v13, *v17, *v38, *v39;
    uint64_t v6, v14, v15, v21, v29, v35, v37, v41, v44, v45;
    struct s_145302640_35 *v7;
    struct s_145302640_37 *v9, *v19;
    struct s_14004d4a0_0 *v10;
    bool v24, v34;
    uint8_t v25;
    uint8_t local_59;
    uint8_t local_58[16];

    v1 = (struct s_145302640_32 *)a1->f0x8_64;
    if (v1->f0x34_32 == 0) {
        return 0;
    }
    v2 = (struct s_145302640_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145302640_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b9;
            if ((uint8_t)VCALL(v7, 0)(v7, 0xa89cbb7d)   == 0) goto continue_b9;
            v8 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
            v9 = (struct s_145302640_37 *)sub_144e6ea40(v8);
            if (v9 == NULL) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v10 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v9);
            v11 = v1->f0x34_32;
            if (v11 == 0) {
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
            v12 = (void *)v1->f0x38_64;
            v13 = v12;
            do {
                v14 = *(uint32_u *)v13;
                local_59 = 0;
                v15 = sub_14004d4a0(v10, v14, &local_59);
                v16 = a1->f0x28_32;
                v17 = v13 + 4;
                if (v16 == 0) {
                    v9 = NULL;
                } else {
                    v18 = *(uint32_u *)v17;
                    if (v18 == 0) {
                        v9 = NULL;
                    } else {
                        v19 = (struct s_145302640_37 *)a1->f0x30_64;
                        v20 = v16 - 1;
                        v21 = v18 & v20;
                        v22 = *(uint32_u *)((void *)v19 + (v21 << 3));
                        if (((v22 == v18) | (v22 == 0)) == 0) {
                            do {
                                v21 = (uint32_t)(((uint64_t)v19 + 8 + (v21 << 3) - (uint64_t)v19) >> 3) & v20;
                                v23 = *(uint32_u *)((void *)v19 + (v21 << 3));
                                v24 = v23 == 0;
                            } while (!v24 && v23 != v18);
                            if (v24) {
                                v9 = NULL;
                            } else {
                                v9 = (void *)v19 + (v21 << 3);
                            }
                        } else if (v22 != 0) {
                            v9 = (void *)v19 + (v21 << 3);
                        } else {
                            v9 = NULL;
                        }
                    }
                }
                if ((uint8_t)v15 != 0) {
                    v25 = local_59;
                    if (v9 != NULL) {
                        if (v9->f0x4_8 == v25) goto continue_b22;
                        sub_14055bc80(v7, *(uint32_u *)v17, a1);
                    }
                    if ((v25 & 1) != 0) {
                        sub_14055b640(v7, v17, a1);
                    } else {
                        sub_140558840(v7, v17, a1);
                    }
                    sub_14055aab0((void *)a1 + 40, local_58, v17);
                    v9 = (struct s_145302640_37 *)(uint64_t)*(uint32_u *)&local_58[12];
                    *(uint8_t *)(*(uint64_u *)local_58 + ((uint64_t)v9 << 3) + 4) = v25;
                } else {
                    if (v9 == NULL) goto continue_b22;
                    sub_14055bc80(v7, *(uint32_u *)v17, a1);
                    v26 = a1->f0x28_32;
                    if (v26 == 0) {
                        v9 = (struct s_145302640_37 *)__clobbered_rcx;
                        goto continue_b22;
                    }
                    v27 = *(uint32_u *)v17;
                    if (v27 == 0) {
                        v9 = (struct s_145302640_37 *)__clobbered_rcx;
                        goto continue_b22;
                    }
                    v9 = (struct s_145302640_37 *)a1->f0x30_64;
                    v28 = v26 - 1;
                    v29 = v27 & v28;
                    v30 = *(uint32_u *)((void *)v9 + (v29 << 3));
                    if (((v30 == v27) | (v30 == 0)) == 0) {
                        for (;;) {
                            v29 = (uint32_t)(((v29 << 3) + 8) >> 3) & v28;
                            v31 = *(uint32_u *)((void *)v9 + (v29 << 3));
                            if (v31 == 0 || v31 == v27) {
                                v32 = v31;
                                break;
                            }
                        }
                    } else {
                        v32 = v30;
                    }
                    if (v32 == 0) goto continue_b22;
                    v33 = v29;
                    for (;;) {
                        v34 = v26 == v33;
                        if (v34) break;
                        if (*(uint32_u *)((void *)v9 + ((uint64_t)v33 << 3)) == 0) goto continue_145302972;
                        if (v34) break;
                        for (;;) {
                            v35 = v33;
                            if (*(uint32_u *)((void *)v9 + (v35 << 3)) != 0) break;
                            v36 = v33 + 1;
                            if (v26 == v36) {
                                v35 = v26;
                                break;
                            }
                            v33 = v36;
                        }
                        v37 = v35 << 3;
                        v38 = (void *)v9 + v37;
                        v39 = (void *)v9 + ((uint64_t)((uint32_t)((v37 + 8) >> 3) & v28) << 3);
                        v40 = *(uint32_u *)v39;
                        v41 = v26;
                        v42 = v40;
                        while (v42 != 0) {
                            v43 = v41 - 1;
                            v44 = (uint32_t)v41;
                            v45 = (uint64_t)v9 + ((uint64_t)(v42 & v43) << 3);
                            if ((uint32_t)(((uint64_t)v38 + (((uint64_t)v38 < v45 ? v44 : 0) << 3) - v45) >> 3) >= (uint32_t)(((uint64_t)v39 + (((uint64_t)v39 >= v45 ? 0 : v44) << 3) - v45) >> 3)) {
                                v46 = v43;
                            } else {
                                *(uint64_u *)v38 = *(uint64_u *)v39;
                                v47 = a1->f0x28_32;
                                v9 = (struct s_145302640_37 *)a1->f0x30_64;
                                v46 = v47 - 1;
                                v41 = v47;
                                v38 = v39;
                            }
                            v39 = (void *)v9 + ((uint64_t)((uint32_t)(((uint64_t)v39 - (uint64_t)v9 + 8) >> 3) & v46) << 3);
                            v48 = *(uint32_u *)v39;
                            v42 = v48;
                        }
                        *(uint32_u *)v38 = 0;
                        a1->f0x2c_32 = a1->f0x2c_32 - 1;
                        break;
                    continue_145302972:
                        v33 = v33 + 1;
                    }
                }
            continue_b22:
                v13 = v13 + 8;
            } while ((uint64_t)v13 != (uint64_t)v12 + ((uint64_t)v11 << 3));
            return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        continue_b9:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b10:
        v3 = (struct s_145302640_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
