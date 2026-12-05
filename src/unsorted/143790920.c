#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143790920.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400601e0.h"
#include "unsorted/140086830.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/140f58e20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

int8_t class_14650dee0__vf5(uint64_t a1, struct s_143790920_1 *a2)
{
    void *v1, *v8, *v12, *v14, *v29, *v31, *v44, *v46;
    uint8_t v2, v3;
    struct s_140a22d30_0 *v4;
    struct s_143790920_32 *v5, *v6, *v7;
    uint64_t v9, v15, v17, v19, v24, v26, v28, v32, v35, v40, v43, v47, v51;
    int32_t v10, v16, v23, v25, v27, v33, v39, v42, v49;
    struct s_143790920_33 *v11;
    uint32_t v13, v18, v21, v22, v30, v34, v37, v38, v41, v45, v48, v50, v53, v54, v55, v56;
    struct s_143790920_34 *v20;
    struct s_143790920_35 *v36;
    struct s_143790920_37 *v52;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = v2;
    v4 = *(ptr_u *)v1;
    v5 = (struct s_143790920_32 *)sub_140a22d30(v4, v2);
    if (v5 == NULL) {
        return 2;
    }
    v6 = (struct s_143790920_32 *)sub_144da10f0(v5->f0x9c_32);
    if (v6 == NULL) {
        v5 = v6;
        return 2;
    }
    v7 = (struct s_143790920_32 *)sub_140a22e50(v4, v2);
    if (v7 == NULL) {
        v5 = v7;
        return 2;
    }
    v8 = (void *)v6 + 288;
    v9 = sub_144e92640(v8, 82);
    if ((uint32_t)v9 != -1) {
        v10 = v6->f0x1a4_32;
        if (v10 >= 1) {
            v11 = (void *)v6 + 424;
            v12 = (void *)v6 + 428;
            v13 = (uint32_t)v9 & 0xffff0000;
            v14 = v12;
            v15 = 0;
            for (;;) {
                if ((*(uint32_u *)(v14 - 4) ^ v13) > 255) goto continue_1437909f0;
                v16 = *(uint32_u *)v14;
                if (((uint32_t)v16 & 0x7fffffff) != 0x4210d548) goto continue_1437909f0;
                if (v16 <= -1) {
                    v17 = 0;
                    break;
                }
            L_b16:
                v18 = *(uint32_u *)((void *)v11 + (v15 << 4) + 8);
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 == 0x1ffff) {
                    v17 = 0;
                    break;
                }
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v20 == NULL) {
                    v17 = 0;
                    break;
                }
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                v17 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
                break;
            continue_1437909f0:
                v15 = v15 + 1;
                if ((uint64_t)v10 == v15) {
                    v15 = 0;
                    do {
                        if ((*(uint32_u *)(v12 - 4) ^ v13) > 255) goto continue_143790a2f;
                        v23 = *(uint32_u *)v12;
                        if (((uint32_t)v23 & 0x7fffffff) != 0x6f175677) goto continue_143790a2f;
                        if (v23 >= 0) goto L_b16;
                        v17 = 0;
                        goto break_b20;
                    continue_143790a2f:
                        v15 = v15 + 1;
                        v12 = v12 + 16;
                    } while ((uint64_t)v10 != v15);
                    v17 = 0;
                    break;
                }
                v14 = v14 + 16;
            }
        break_b20:
            if (v17 == (uint64_t)v7) {
                v24 = v10;
                do {
                    if ((v11->f0x0_32 ^ (uint32_t)v9) > 255) goto continue_143790aed;
                    v25 = v11->f0x4_32;
                    if (((uint32_t)v25 & 0x7fffffff) != 0x6d3bb062) goto continue_143790aed;
                    if (v25 < 0) break;
                    if ((v11->f0x8_8 & 1) == 0) break;
                    return 1;
                continue_143790aed:
                    v11 = (void *)v11 + 16;
                    v24 = v24 - 1;
                } while (v24 != 0);
            }
        }
    }
    v26 = sub_144e92640(v8, 398);
    if ((uint32_t)v26 != -1) {
        v27 = v6->f0x1a4_32;
        if (v27 < 1) {
            v28 = 0;
        } else {
            v29 = (void *)v6 + 428;
            v30 = (uint32_t)v26 & 0xffff0000;
            v31 = v29;
            v32 = 0;
            for (;;) {
                if ((*(uint32_u *)(v31 - 4) ^ v30) > 255) goto continue_143790b5b;
                v33 = *(uint32_u *)v31;
                if (((uint32_t)v33 & 0x7fffffff) != 0x4210d548) goto continue_143790b5b;
                if (v33 <= -1) {
                    v28 = 0;
                    break;
                }
            L_b37:
                v34 = *(uint32_u *)((void *)v6 + 424 + (v32 << 4) + 8);
                v35 = (uint64_t)v34 & 0x1ffff;
                if (v35 == 0x1ffff) {
                    v28 = 0;
                    break;
                }
                v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                if (v36 == NULL) {
                    v28 = 0;
                    break;
                }
                v37 = v36->f0x30_32;
                v38 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                v28 = (((v34 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0 ? v36->f0x8_32 * (uint32_t)v35 + v36->f0x0_64 : 0;
                break;
            continue_143790b5b:
                v32 = v32 + 1;
                if ((uint64_t)v27 == v32) {
                    v32 = 0;
                    do {
                        if ((*(uint32_u *)(v29 - 4) ^ v30) > 255) goto continue_143790b97;
                        v39 = *(uint32_u *)v29;
                        if (((uint32_t)v39 & 0x7fffffff) != 0x6f175677) goto continue_143790b97;
                        if (v39 >= 0) goto L_b37;
                        v28 = 0;
                        goto break_b41;
                    continue_143790b97:
                        v32 = v32 + 1;
                        v29 = v29 + 16;
                    } while ((uint64_t)v27 != v32);
                    v28 = 0;
                    break;
                }
                v31 = v31 + 16;
            }
        }
    break_b41:
        if (v28 == (uint64_t)v7 && (((uint32_t)(int8_t)v26 & 0xffffff00) | (uint8_t)v26) == 27) {
            v40 = sub_140f59450(v5, v7);
            if ((uint8_t)v40 != 0) {
                return 1;
            }
            v1 = (void *)a2->f0x0_64;
            v3 = a2->f0x8_8;
        }
    }
    v5 = (struct s_143790920_32 *)sub_140a22e70(v1, v3);
    if (v5 == NULL) {
        return 2;
    }
    v41 = *(uint32_u *)(sub_1400230a0((void *)v5 + 56) + 52);
    if (v41 != 0xe3ae98e1 && v41 != 0x1299f6b7 && v41 != 0xffcb511a) {
        v5 = (struct s_143790920_32 *)(uint64_t)v41;
        return 2;
    }
    v5 = (struct s_143790920_32 *)sub_144e92640(v8, 137);
    if ((uint32_t)(uint64_t)v5 == -1) {
        return 2;
    }
    v42 = v6->f0x1a4_32;
    if (v42 < 1) {
        v43 = 0;
    } else {
        v44 = (void *)v6 + 428;
        v45 = (uint32_t)(uint64_t)v5 & 0xffff0000;
        v46 = v44;
        v47 = 0;
        for (;;) {
            if ((*(uint32_u *)(v46 - 4) ^ v45) > 255) goto continue_143790d02;
            v48 = *(uint32_u *)v46;
            if ((v48 & 0x7fffffff) != 0x4210d548) goto continue_143790d02;
            v49 = v48;
        L_b60:
            if (v49 < 0) {
                v43 = 0;
                break;
            }
            v50 = *(uint32_u *)((void *)v6 + 424 + (v47 << 4) + 8);
            v51 = (uint64_t)v50 & 0x1ffff;
            if (v51 == 0x1ffff) {
                v43 = 0;
                break;
            }
            v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3));
            if (v52 == NULL) {
                v43 = 0;
                break;
            }
            v53 = v52->f0x30_32;
            v54 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
            v43 = (((v50 >> 22) ^ ((v54 >> 17) & 0x3ff)) | ((v54 & v53) ^ v53)) == 0 ? v52->f0x8_32 * (uint32_t)v51 + v52->f0x0_64 : 0;
            break;
        continue_143790d02:
            v47 = v47 + 1;
            if ((uint64_t)v42 != v47) {
                v46 = v46 + 16;
            } else {
                v47 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v44 - 4) ^ v45) <= 255) {
                        v55 = *(uint32_u *)v44;
                        if ((v55 & 0x7fffffff) == 0x6f175677) {
                            v49 = v55;
                            goto L_b60;
                        }
                    }
                    v47 = v47 + 1;
                    if ((uint64_t)v42 == v47) {
                        v43 = 0;
                        goto break_b65;
                    }
                    v44 = v44 + 16;
                }
            }
        }
    }
break_b65:
    if (v43 == (uint64_t)v7) {
        v56 = ((uint32_t)(int8_t)(uint64_t)v5 & 0xffffff00) | (uint8_t)(uint64_t)v5;
        if (v56 > 15) {
            v5 = (struct s_143790920_32 *)(uint64_t)(uint8_t)(uint64_t)v5;
        } else {
            if (((uint32_t)0xc406 >> (v56 & 0x1f)) & 1) {
                return 1;
            }
            v5 = (struct s_143790920_32 *)1;
        }
    }
    return 2;
}
