#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ce8d0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1405f3a40.h"

float sub_1427ce8d0(struct s_1427ce8d0_0 *a1)
{
    void *v1, *v8, *v25, *v42;
    struct s_1427ce8d0_32 *v2;
    struct s_1427ce8d0_33 *v3;
    uint32_t v4;
    int32_t v5, v6, v23, v40;
    uint64_t v7, v11, v15, v19, v24, v28, v32, v36, v41, v45, v49, v53;
    struct s_1427ce8d0_34 *v9;
    int8_t v10, v14, v18, v27, v31, v35, v44, v48, v52;
    struct s_1427ce8d0_35 *v12;
    float v13, v17, v21, v30, v34, v38, v47, v51, v55;
    struct s_1427ce8d0_36 *v16;
    struct s_1427ce8d0_37 *v20;
    struct s_1427ce8d0_38 *v22;
    struct s_1427ce8d0_39 *v26;
    struct s_1427ce8d0_40 *v29;
    struct s_1427ce8d0_41 *v33;
    struct s_1427ce8d0_42 *v37;
    struct s_1427ce8d0_43 *v39;
    struct s_1427ce8d0_44 *v43;
    struct s_1427ce8d0_45 *v46;
    struct s_1427ce8d0_46 *v50;
    struct s_1427ce8d0_47 *v54;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = (struct s_1427ce8d0_32 *)VCALL(v1, 35)(v1);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = (struct s_1427ce8d0_33 *)v2->f0x220_64;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v3->f0x1d0_32;
        if (v6 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = 0;
            v4 = 0;
            v5 = 0;
            do {
                v8 = (void *)v3 + v7;
                v9 = *(ptr_u *)v8;
                if (v9 == NULL) goto continue_b27;
                v10 = v9->f0x24_8;
                if (v10 >= 0) {
                    v11 = v9->f0x40_64 + ((int64_t)v10 << 7);
                    if (*(uint8_t *)(v11 + 117) == 1) {
                        v12 = *(ptr_u *)(v11 + 96);
                        if (v12 != NULL && v12->f0x40_64 != 0) {
                            v13 = *(float_u *)(v8 + 8) * *(float_u *)(v11 + 108);
                            if (v13 != 0.0f) {
                                v4 = as_u32(v13 + as_f32(v4));
                                v5 = v5 + 1;
                            }
                        }
                    }
                }
                v14 = v9->f0x25_8;
                if (v14 >= 0) {
                    v15 = v9->f0x40_64 + ((int64_t)v14 << 7);
                    if (*(uint8_t *)(v15 + 117) == 1) {
                        v16 = *(ptr_u *)(v15 + 96);
                        if (v16 != NULL && v16->f0x40_64 != 0) {
                            v17 = *(float_u *)(v8 + 8) * *(float_u *)(v15 + 108);
                            if (v17 != 0.0f) {
                                v4 = as_u32(v17 + as_f32(v4));
                                v5 = v5 + 1;
                            }
                        }
                    }
                }
                v18 = v9->f0x26_8;
                if (v18 < 0) goto continue_b27;
                v19 = v9->f0x40_64 + ((int64_t)v18 << 7);
                if (*(uint8_t *)(v19 + 117) != 1) goto continue_b27;
                v20 = *(ptr_u *)(v19 + 96);
                if (v20 == NULL || v20->f0x40_64 == 0) goto continue_b27;
                v21 = *(float_u *)(v8 + 8) * *(float_u *)(v19 + 108);
                if (v21 != 0.0f) {
                    v4 = as_u32(v21 + as_f32(v4));
                    v5 = v5 + 1;
                }
            continue_b27:
                v7 = v7 + 16;
            } while ((uint64_t)((int64_t)v6 << 4) != v7);
        }
    }
    v22 = (struct s_1427ce8d0_38 *)v2->f0x228_64;
    if (v22 != NULL) {
        v23 = v22->f0x1d0_32;
        if (v23 != 0) {
            v24 = 0;
            do {
                v25 = (void *)v22 + v24;
                v26 = *(ptr_u *)v25;
                if (v26 == NULL) goto continue_b53;
                v27 = v26->f0x24_8;
                if (v27 >= 0) {
                    v28 = v26->f0x40_64 + ((int64_t)v27 << 7);
                    if (*(uint8_t *)(v28 + 117) == 1) {
                        v29 = *(ptr_u *)(v28 + 96);
                        if (v29 != NULL && v29->f0x40_64 != 0) {
                            v30 = *(float_u *)(v25 + 8) * *(float_u *)(v28 + 108);
                            if (v30 != 0.0f) {
                                v4 = as_u32(v30 + as_f32(v4));
                                v5 = v5 + 1;
                            }
                        }
                    }
                }
                v31 = v26->f0x25_8;
                if (v31 >= 0) {
                    v32 = v26->f0x40_64 + ((int64_t)v31 << 7);
                    if (*(uint8_t *)(v32 + 117) == 1) {
                        v33 = *(ptr_u *)(v32 + 96);
                        if (v33 != NULL && v33->f0x40_64 != 0) {
                            v34 = *(float_u *)(v25 + 8) * *(float_u *)(v32 + 108);
                            if (v34 != 0.0f) {
                                v4 = as_u32(v34 + as_f32(v4));
                                v5 = v5 + 1;
                            }
                        }
                    }
                }
                v35 = v26->f0x26_8;
                if (v35 < 0) goto continue_b53;
                v36 = v26->f0x40_64 + ((int64_t)v35 << 7);
                if (*(uint8_t *)(v36 + 117) != 1) goto continue_b53;
                v37 = *(ptr_u *)(v36 + 96);
                if (v37 == NULL || v37->f0x40_64 == 0) goto continue_b53;
                v38 = *(float_u *)(v25 + 8) * *(float_u *)(v36 + 108);
                if (v38 != 0.0f) {
                    v4 = as_u32(v38 + as_f32(v4));
                    v5 = v5 + 1;
                }
            continue_b53:
                v24 = v24 + 16;
            } while ((uint64_t)((int64_t)v23 << 4) != v24);
        }
    }
    v39 = (struct s_1427ce8d0_43 *)v2->f0x230_64;
    if (v39 == NULL) {
        if (v5 == 0) {
            return as_f32(v4);
        }
        return as_f32(v4) / (float)v5;
    }
    v40 = v39->f0x1d0_32;
    if (v40 == 0) {
        if (v5 == 0) {
            return as_f32(v4);
        }
        return as_f32(v4) / (float)v5;
    }
    v41 = 0;
    do {
        v42 = (void *)v39 + v41;
        v43 = *(ptr_u *)v42;
        if (v43 == NULL) goto continue_b79;
        v44 = v43->f0x24_8;
        if (v44 >= 0) {
            v45 = v43->f0x40_64 + ((int64_t)v44 << 7);
            if (*(uint8_t *)(v45 + 117) == 1) {
                v46 = *(ptr_u *)(v45 + 96);
                if (v46 != NULL && v46->f0x40_64 != 0) {
                    v47 = *(float_u *)(v42 + 8) * *(float_u *)(v45 + 108);
                    if (v47 != 0.0f) {
                        v4 = as_u32(v47 + as_f32(v4));
                        v5 = v5 + 1;
                    }
                }
            }
        }
        v48 = v43->f0x25_8;
        if (v48 >= 0) {
            v49 = v43->f0x40_64 + ((int64_t)v48 << 7);
            if (*(uint8_t *)(v49 + 117) == 1) {
                v50 = *(ptr_u *)(v49 + 96);
                if (v50 != NULL && v50->f0x40_64 != 0) {
                    v51 = *(float_u *)(v42 + 8) * *(float_u *)(v49 + 108);
                    if (v51 != 0.0f) {
                        v4 = as_u32(v51 + as_f32(v4));
                        v5 = v5 + 1;
                    }
                }
            }
        }
        v52 = v43->f0x26_8;
        if (v52 < 0) goto continue_b79;
        v53 = v43->f0x40_64 + ((int64_t)v52 << 7);
        if (*(uint8_t *)(v53 + 117) != 1) goto continue_b79;
        v54 = *(ptr_u *)(v53 + 96);
        if (v54 == NULL || v54->f0x40_64 == 0) goto continue_b79;
        v55 = *(float_u *)(v42 + 8) * *(float_u *)(v53 + 108);
        if (v55 != 0.0f) {
            v4 = as_u32(v55 + as_f32(v4));
            v5 = v5 + 1;
        }
    continue_b79:
        v41 = v41 + 16;
    } while ((uint64_t)((int64_t)v40 << 4) != v41);
    if (v5 != 0) {
        v4 = as_u32(as_f32(v4) / (float)v5);
    }
    return as_f32(v4);
}
