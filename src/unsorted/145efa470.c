#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efa470.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140238170.h"
#include "unsorted/1406d6e40.h"
#include "unsorted/1412db420.h"
#include "unsorted/1412e2bc0.h"
#include "unsorted/1422a4670.h"
#include "unsorted/1433371d0.h"
#include "unsorted/143b99a30.h"
#include "unsorted/143b9f800.h"
#include "unsorted/143b9fc80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"

void sub_145efa470(void)
{
    struct s_145efa470_32 *v1, *v6, *v11, *v18, *v28, *v34, *v40;
    void *v2, *v5, *v7;
    uint16_t v3, v8, v24, v25;
    uint64_t v4, v9, v17, v22, v23, v27, v31, v33, v39, v44, v45, v49;
    struct s_143b9fc90_0 *v10;
    struct s_1412e3400_0 *v12;
    struct s_145efa470_33 *v13;
    uint32_t v14, v20, v30, v36, v42;
    struct s_143b99a40_0 *v15;
    int32_t v16, v26, v32, v38, v46, v48;
    struct s_145efa470_34 *v19;
    struct s_145efa470_35 *v21;
    struct s_145efa470_36 *v29;
    struct s_145efa470_37 *v35;
    struct s_145efa470_38 *v37;
    struct s_145efa470_39 *v41;
    struct s_145efa470_40 *v43;
    bool v47;

    v1 = *(ptr_u *)&g_14929b300;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = v1->f0x8_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while ((uint32_t)v3 << 3 != v4);
        v1 = *(ptr_u *)&g_14929b300;
        v2 = (void *)v1->f0x0_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
        v6 = *(ptr_u *)&g_14929b300;
    } else {
        v6 = v1;
    }
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    v7 = (void *)v6->f0x88_64;
    v8 = v6->f0x90_16;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            if (v10 != NULL) {
                sub_143b9fc90(v10);
                sub_144d9c130(v10);
            }
            v9 = v9 + 8;
        } while ((uint32_t)v8 << 3 != v9);
        v6 = *(ptr_u *)&g_14929b300;
        v7 = (void *)v6->f0x88_64;
    }
    if (v7 != NULL) {
        sub_144d9c130(v7);
        v11 = *(ptr_u *)&g_14929b300;
    } else {
        v11 = v6;
    }
    v6->f0x88_64 = 0;
    v6->f0x90_32 = 0;
    v12 = (struct s_1412e3400_0 *)v11->f0x98_64;
    if (v12 != NULL) {
        sub_1412e3400((void *)v12 + 96);
        sub_1412e3400((void *)v12 + 64);
        sub_1412e3400((void *)v12 + 32);
        sub_1412e3400(v12);
        sub_144d9c130(v12);
        v11 = *(ptr_u *)&g_14929b300;
    }
    v11->f0x98_64 = 0;
    if (v11->f0x20_16 != 0) {
        v13 = (void *)v11 + 16;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13->f0x8_64 + ((uint64_t)v14 << 4) + 8);
            if (v15 != NULL) {
                sub_143b99a40(v15);
                sub_144d9c130(v15);
            }
            v16 = v14 + 1;
            if (v16 < v13->f0x10_16) {
                v14 = v16;
            } else {
                v14 = 0;
                v13 = NULL;
            }
        } while (v14 != 0 || v13 != NULL);
        v11 = *(ptr_u *)&g_14929b300;
    }
    v17 = v11->f0x18_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
        v18 = *(ptr_u *)&g_14929b300;
    } else {
        v18 = v11;
    }
    v11->f0x18_64 = 0;
    v11->f0x20_32 = 0;
    v11->f0x10_8 = 1;
    if (v18->f0x38_16 != 0) {
        v19 = (void *)v18 + 40;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v19->f0x8_64 + ((uint64_t)v20 << 4) + 8);
            if (v21 != NULL) {
                if (v21->f0x4a_16 != 0) {
                    v22 = v21->f0x40_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                }
                if (v21->f0x3a_16 != 0) {
                    v23 = v21->f0x30_64;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                }
                v24 = v21->f0x2a_16;
                if (v24 != 0) {
                    sub_1433371d0(v21->f0x20_64, v24);
                }
                v25 = v21->f0x12_16;
                if (v25 != 0) {
                    sub_143b9f8c0(v21->f0x8_64, v25);
                }
                sub_144d9c130(v21);
            }
            v26 = v20 + 1;
            if (v26 < v19->f0x10_16) {
                v20 = v26;
            } else {
                v20 = 0;
                v19 = NULL;
            }
        } while (v20 != 0 || v19 != NULL);
        v18 = *(ptr_u *)&g_14929b300;
    }
    v27 = v18->f0x30_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
        v28 = *(ptr_u *)&g_14929b300;
    } else {
        v28 = v18;
    }
    v18->f0x30_64 = 0;
    v18->f0x38_32 = 0;
    v18->f0x28_8 = 1;
    if (v28->f0x50_16 != 0) {
        v29 = (void *)v28 + 64;
        v30 = 0;
        do {
            v31 = *(uint64_u *)(v29->f0x8_64 + ((uint64_t)v30 << 4) + 8);
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            v32 = v30 + 1;
            if (v32 < v29->f0x10_16) {
                v30 = v32;
            } else {
                v30 = 0;
                v29 = NULL;
            }
        } while (v30 != 0 || v29 != NULL);
        v28 = *(ptr_u *)&g_14929b300;
    }
    v33 = v28->f0x48_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
        v34 = *(ptr_u *)&g_14929b300;
    } else {
        v34 = v28;
    }
    v28->f0x48_64 = 0;
    v28->f0x50_32 = 0;
    v28->f0x40_8 = 1;
    if (v34->f0x68_16 != 0) {
        v35 = (void *)v34 + 88;
        v36 = 0;
        do {
            v37 = *(ptr_u *)(v35->f0x8_64 + ((uint64_t)v36 << 4) + 8);
            if (v37 != NULL) {
                sub_1459e60c0(v37->f0x8_64, v37->f0x12_16);
                sub_144d9c130(v37);
            }
            v38 = v36 + 1;
            if (v38 < v35->f0x10_16) {
                v36 = v38;
            } else {
                v36 = 0;
                v35 = NULL;
            }
        } while (v36 != 0 || v35 != NULL);
        v34 = *(ptr_u *)&g_14929b300;
    }
    v39 = v34->f0x60_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
        v40 = *(ptr_u *)&g_14929b300;
    } else {
        v40 = v34;
    }
    v34->f0x60_64 = 0;
    v34->f0x68_32 = 0;
    v34->f0x58_8 = 1;
    if (v40->f0x80_16 != 0) {
        v41 = (void *)v40 + 112;
        v42 = 0;
        do {
            v43 = *(ptr_u *)(v41->f0x8_64 + ((uint64_t)v42 << 4) + 8);
            if (v43 == NULL) goto continue_b85;
            if (v43->f0x1a_16 != 0) {
                v44 = v43->f0x10_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
            }
            if (v43->f0xa_16 != 0) {
                v45 = v43->f0x0_64;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
            }
            sub_144d9c130(v43);
        continue_b85:
            v46 = v42 + 1;
            v47 = v46 >= v41->f0x10_16;
            v48 = v47 ? 0 : v46;
            v41 = v47 ? NULL : v41;
            v42 = v48;
        } while (v42 != 0 || v41 != NULL);
        v40 = *(ptr_u *)&g_14929b300;
    }
    v49 = v40->f0x78_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    v40->f0x78_64 = 0;
    v40->f0x80_32 = 0;
    v40->f0x70_8 = 1;
    return;
}
