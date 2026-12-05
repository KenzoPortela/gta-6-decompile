#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f62fb0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_142f62fb0(struct s_142f62fb0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v6, v11, v12, v16, v21, v22, v26, v31, v32, v36, v41, v42, v46, v51, v52, v56, v61,
        v62, v66;
    uint8_t v3, v13, v23, v33, v43, v53, v63;
    uint64_t v4, v5, v7, v9, v14, v15, v17, v19, v24, v25, v27, v29, v34, v35, v37, v39, v44, v45, v47,
        v49, v54, v55, v57, v59, v65, v67, v69;
    struct s_142f62fb0_32 *v8, *v10;
    struct s_142f62fb0_33 *v18, *v20;
    struct s_142f62fb0_34 *v28, *v30;
    struct s_142f62fb0_35 *v38, *v40;
    struct s_142f62fb0_36 *v48, *v50;
    struct s_142f62fb0_37 *v58, *v60;
    void *v64;
    struct s_142f62fb0_38 *v68, *v70;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (rax & 0xffffffffffffff00) | v3;
    } else {
        v5 = 0;
        v6 = v2;
        do {
            v4 = a1->f0x0_64;
            v7 = v5 << 3;
            v8 = *(ptr_u *)(v4 + v7);
            if (v8 == NULL) goto continue_b7;
            do {
                v9 = v8->f0x18_64;
                v10 = (struct s_142f62fb0_32 *)v8->f0x20_64;
                v8->f0x14_32 = 0;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                sub_144d9c130(v8);
                v6 = v6 - 1;
                v8 = v10;
            } while (v8 != NULL);
            v4 = a1->f0x0_64;
        continue_b7:
            *(uint64_u *)(v4 + v7) = 0;
            v5 = v5 + 1;
        } while (v5 < v1 && v6 != 0);
    }
    a1->f0x10_32 = 0;
    v11 = a1->f0x58_32;
    v12 = a1->f0x60_32;
    v13 = v11 != 0;
    if (((v12 != 0) & v13) != 1) {
        v14 = (v4 & 0xffffffffffffff00) | v13;
    } else {
        v15 = 0;
        v16 = v12;
        do {
            v14 = a1->f0x50_64;
            v17 = v15 << 3;
            v18 = *(ptr_u *)(v14 + v17);
            if (v18 == NULL) goto continue_b16;
            do {
                v19 = v18->f0x18_64;
                v20 = (struct s_142f62fb0_33 *)v18->f0x20_64;
                v18->f0x14_32 = 0;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                sub_144d9c130(v18);
                v16 = v16 - 1;
                v18 = v20;
            } while (v18 != NULL);
            v14 = a1->f0x50_64;
        continue_b16:
            *(uint64_u *)(v14 + v17) = 0;
            v15 = v15 + 1;
        } while (v15 < v11 && v16 != 0);
    }
    a1->f0x60_32 = 0;
    v21 = a1->f0xa8_32;
    v22 = a1->f0xb0_32;
    v23 = v21 != 0;
    if (((v22 != 0) & v23) != 1) {
        v24 = (v14 & 0xffffffffffffff00) | v23;
    } else {
        v25 = 0;
        v26 = v22;
        do {
            v24 = a1->f0xa0_64;
            v27 = v25 << 3;
            v28 = *(ptr_u *)(v24 + v27);
            if (v28 == NULL) goto continue_b25;
            do {
                v29 = v28->f0x18_64;
                v30 = (struct s_142f62fb0_34 *)v28->f0x20_64;
                v28->f0x14_32 = 0;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                sub_144d9c130(v28);
                v26 = v26 - 1;
                v28 = v30;
            } while (v28 != NULL);
            v24 = a1->f0xa0_64;
        continue_b25:
            *(uint64_u *)(v24 + v27) = 0;
            v25 = v25 + 1;
        } while (v25 < v21 && v26 != 0);
    }
    a1->f0xb0_32 = 0;
    v31 = a1->f0xf8_32;
    v32 = a1->f0x100_32;
    v33 = v31 != 0;
    if (((v32 != 0) & v33) != 1) {
        v34 = (v24 & 0xffffffffffffff00) | v33;
    } else {
        v35 = 0;
        v36 = v32;
        do {
            v34 = a1->f0xf0_64;
            v37 = v35 << 3;
            v38 = *(ptr_u *)(v34 + v37);
            if (v38 == NULL) goto continue_b34;
            do {
                v39 = v38->f0x18_64;
                v40 = (struct s_142f62fb0_35 *)v38->f0x20_64;
                v38->f0x14_32 = 0;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                sub_144d9c130(v38);
                v36 = v36 - 1;
                v38 = v40;
            } while (v38 != NULL);
            v34 = a1->f0xf0_64;
        continue_b34:
            *(uint64_u *)(v34 + v37) = 0;
            v35 = v35 + 1;
        } while (v35 < v31 && v36 != 0);
    }
    a1->f0x100_32 = 0;
    v41 = a1->f0x148_32;
    v42 = a1->f0x150_32;
    v43 = v41 != 0;
    if (((v42 != 0) & v43) != 1) {
        v44 = (v34 & 0xffffffffffffff00) | v43;
    } else {
        v45 = 0;
        v46 = v42;
        do {
            v44 = a1->f0x140_64;
            v47 = v45 << 3;
            v48 = *(ptr_u *)(v44 + v47);
            if (v48 == NULL) goto continue_b43;
            do {
                v49 = v48->f0x18_64;
                v50 = (struct s_142f62fb0_36 *)v48->f0x20_64;
                v48->f0x14_32 = 0;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                sub_144d9c130(v48);
                v46 = v46 - 1;
                v48 = v50;
            } while (v48 != NULL);
            v44 = a1->f0x140_64;
        continue_b43:
            *(uint64_u *)(v44 + v47) = 0;
            v45 = v45 + 1;
        } while (v45 < v41 && v46 != 0);
    }
    a1->f0x150_32 = 0;
    v51 = a1->f0x198_32;
    v52 = a1->f0x1a0_32;
    v53 = v51 != 0;
    if (((v52 != 0) & v53) != 1) {
        v54 = (v44 & 0xffffffffffffff00) | v53;
    } else {
        v55 = 0;
        v56 = v52;
        do {
            v54 = a1->f0x190_64;
            v57 = v55 << 3;
            v58 = *(ptr_u *)(v54 + v57);
            if (v58 == NULL) goto continue_b52;
            do {
                v59 = v58->f0x18_64;
                v60 = (struct s_142f62fb0_37 *)v58->f0x20_64;
                v58->f0x14_32 = 0;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                sub_144d9c130(v58);
                v56 = v56 - 1;
                v58 = v60;
            } while (v58 != NULL);
            v54 = a1->f0x190_64;
        continue_b52:
            *(uint64_u *)(v54 + v57) = 0;
            v55 = v55 + 1;
        } while (v55 < v51 && v56 != 0);
    }
    a1->f0x1a0_32 = 0;
    v61 = a1->f0x1e8_32;
    v62 = a1->f0x1f0_32;
    v63 = v61 != 0;
    if (((v62 != 0) & v63) != 1) {
        v64 = (void *)((v54 & 0xffffffffffffff00) | v63);
        a1->f0x1f0_32 = 0;
        return (uint64_t)v64;
    }
    v65 = 0;
    v66 = v62;
    do {
        v64 = (void *)a1->f0x1e0_64;
        v67 = v65 << 3;
        v68 = *(ptr_u *)(v64 + v67);
        if (v68 == NULL) goto continue_b61;
        do {
            v69 = v68->f0x18_64;
            v70 = (struct s_142f62fb0_38 *)v68->f0x20_64;
            v68->f0x14_32 = 0;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            sub_144d9c130(v68);
            v66 = v66 - 1;
            v68 = v70;
        } while (v68 != NULL);
        v64 = (void *)a1->f0x1e0_64;
    continue_b61:
        *(uint64_u *)(v64 + v67) = 0;
        v65 = v65 + 1;
    } while (v65 < v61 && v66 != 0);
    a1->f0x1f0_32 = 0;
    return (uint64_t)v64;
}
