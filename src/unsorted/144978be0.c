#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144978be0.h"
#include "unsorted/14019c160.h"

uint64_t sub_144978be0(void *a1, void *a2, void *a3)
{
    struct s_144978be0_32 *v1, *v2, *v19, *v35;
    uint32_t v3, v4, v8, v9, v13, v14, v20, v21, v24, v25, v28, v30, v31, v36, v39, v40, v44, v45;
    bool v5, v10, v11, v12, v22, v26, v27, v29, v37, v41, v42, v43;
    struct s_144978be0_33 *v6, *v7, *v17, *v23, *v33, *v38, *v48;
    void *v15, *v46;
    uint64_t v16, v32, v47;
    uint8_t v18, v34, v49;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = v1->f0x2c_32;
    v4 = v2->f0x2c_32;
    if (v4 != v3) {
        v5 = v4 < v3;
        v6 = (struct s_144978be0_33 *)(uint64_t)v3;
    } else {
        v6 = (struct s_144978be0_33 *)v2->f0x8_64;
        v7 = (struct s_144978be0_33 *)v1->f0x8_64;
        v8 = v6->f0x14_32;
        v9 = v7->f0x14_32;
        v10 = v8 > 3;
        if (v10 || v8 == 2) {
            if (v9 <= 3 && v9 != 2) goto L_b24;
            if (v8 != 3) goto L_144978c7c;
        }
        v11 = v9 > 3;
        if (v11) goto L_b23;
        v12 = v9 == 2;
        if (v12) goto L_b23;
        if (!v10 && v8 != 2 && !v11 && !v12) {
            v13 = v2->f0x30_32;
            v14 = v1->f0x30_32;
            if ((uint8_t)(v13 == v14 ? (uint32_t)(v8 < v9) : (uint32_t)(v13 < v14)) != 0) {
                v6 = (struct s_144978be0_33 *)(uint64_t)v13;
                goto L_b23;
            }
            v6 = (struct s_144978be0_33 *)(uint64_t)v13;
            goto L_b24;
        }
    L_144978c7c:
        if (v8 != v9) {
            if ((int32_t)v8 < (int32_t)v9) goto L_b23;
            goto L_b24;
        }
        if (v8 != 4) {
            if (v8 != 2) goto L_b24;
            v15 = (void *)v6->f0x0_64;
            v16 = VTCALL(v15, 21)(v6, a2, v15, v8);
            v17 = (struct s_144978be0_33 *)v1->f0x8_64;
            v6 = (struct s_144978be0_33 *)VCALL(v17, 21)(v17);
            v2 = *(ptr_u *)a2;
            if ((uint32_t)v16 >= (uint32_t)(uint64_t)v6) goto L_b24;
            v1 = *(ptr_u *)a1;
            goto L_b23;
        }
        v18 = v6->f0xb4_8;
        v5 = v18 < v7->f0xb4_8;
        v6 = (struct s_144978be0_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | v18);
    }
    if (v5) {
    L_b23:
        *(ptr_u *)a2 = v1;
        *(ptr_u *)a1 = v2;
        v2 = *(ptr_u *)a2;
    }
L_b24:
    v19 = *(ptr_u *)a3;
    v20 = v19->f0x2c_32;
    v21 = v2->f0x2c_32;
    if (v20 != v21) {
        v22 = v20 < v21;
    } else {
        v6 = (struct s_144978be0_33 *)v19->f0x8_64;
        v23 = (struct s_144978be0_33 *)v2->f0x8_64;
        v24 = v6->f0x14_32;
        v25 = v23->f0x14_32;
        v26 = v24 > 3;
        if (v26 || v24 == 2) {
            if (v25 <= 3 && v25 != 2) {
                return (uint64_t)v6;
            }
            if (v24 != 3) goto L_144978d78;
        }
        v27 = v25 > 3;
        if (v27) {
            v28 = v20;
            goto L_b47;
        }
        v29 = v25 == 2;
        if (v29) {
            v28 = v20;
            goto L_b47;
        }
        if (!v26 && v24 != 2 && !v27 && !v29) {
            v30 = v19->f0x30_32;
            v31 = v2->f0x30_32;
            if ((uint8_t)(v30 == v31 ? (uint32_t)(v24 < v25) : (uint32_t)(v30 < v31)) != 0) {
                v28 = v20;
                v6 = (struct s_144978be0_33 *)(uint64_t)v30;
                goto L_b47;
            }
            return v30;
        }
    L_144978d78:
        if (v24 != v25) {
            if ((int32_t)v24 < (int32_t)v25) {
                v28 = v20;
                goto L_b47;
            }
            return (uint64_t)v6;
        }
        if (v24 != 4) {
            if (v24 != 2) {
                return (uint64_t)v6;
            }
            v32 = VCALL(v6, 21)(v6, a2, a3);
            v33 = (struct s_144978be0_33 *)v2->f0x8_64;
            v6 = (struct s_144978be0_33 *)VCALL(v33, 21)(v33);
            if ((uint32_t)v32 >= (uint32_t)(uint64_t)v6) {
                return (uint64_t)v6;
            }
            v19 = *(ptr_u *)a3;
            v2 = *(ptr_u *)a2;
            v28 = v19->f0x2c_32;
            goto L_b47;
        }
        v34 = v6->f0xb4_8;
        v22 = v34 < v23->f0xb4_8;
        v6 = (struct s_144978be0_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | v34);
    }
    if (!v22) {
        return (uint64_t)v6;
    }
    v28 = v20;
L_b47:
    *(ptr_u *)a3 = v2;
    *(ptr_u *)a2 = v19;
    v35 = *(ptr_u *)a1;
    v36 = v35->f0x2c_32;
    if (v28 != v36) {
        v37 = v28 < v36;
    } else {
        v6 = (struct s_144978be0_33 *)v19->f0x8_64;
        v38 = (struct s_144978be0_33 *)v35->f0x8_64;
        v39 = v6->f0x14_32;
        v40 = v38->f0x14_32;
        v41 = v39 > 3;
        if (v41 || v39 == 2) {
            if (v40 <= 3 && v40 != 2) {
                return (uint64_t)v6;
            }
            if (v39 != 3) goto L_144978e78;
        }
        v42 = v40 > 3;
        if (v42) goto L_b71;
        v43 = v40 == 2;
        if (v43) goto L_b71;
        if (!v41 && v39 != 2 && !v42 && !v43) {
            v44 = v19->f0x30_32;
            v45 = v35->f0x30_32;
            if ((uint8_t)(v44 == v45 ? (uint32_t)(v39 < v40) : (uint32_t)(v44 < v45)) != 0) {
                v6 = (struct s_144978be0_33 *)(uint64_t)v44;
                goto L_b71;
            }
            return v44;
        }
    L_144978e78:
        if (v39 != v40) {
            if ((int32_t)v39 < (int32_t)v40) goto L_b71;
            return (uint64_t)v6;
        }
        if (v39 != 4) {
            if (v39 != 2) {
                return (uint64_t)v6;
            }
            v46 = (void *)v6->f0x0_64;
            v47 = VTCALL(v46, 21)(v6, a2, v46, v19);
            v48 = (struct s_144978be0_33 *)v35->f0x8_64;
            v6 = (struct s_144978be0_33 *)VCALL(v48, 21)(v48);
            if ((uint32_t)v47 >= (uint32_t)(uint64_t)v6) {
                return (uint64_t)v6;
            }
            v35 = *(ptr_u *)a1;
            v19 = *(ptr_u *)a2;
            goto L_b71;
        }
        v49 = v6->f0xb4_8;
        v37 = v49 < v38->f0xb4_8;
        v6 = (struct s_144978be0_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | v49);
    }
    if (!v37) {
        return (uint64_t)v6;
    }
L_b71:
    *(ptr_u *)a2 = v35;
    *(ptr_u *)a1 = v19;
    return (uint64_t)v6;
}
