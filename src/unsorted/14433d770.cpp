#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433d770.h"
#include "unsorted/140007b80.h"
#include "unsorted/140057970.h"
#include "unsorted/142e5d140.h"

void class_14638af30::vf2(struct s_140007b80_0 *a2)
{
    uint8_t v1, v2;
    uint16_t v3, v4, v34;
    struct s_14433d770_32 *v5, *v6, *v10, *v20, *v24, *v35, *v39;
    void *v7, *v12, *v15, *v26, *v29, *v41, *v44;
    uint64_t v8, v9, v11, v14, v17, v18, v19, v21, v22, v23, v25, v28, v31, v32, v33, v36, v37, v38, v40,
        v43, v46, v47, v48;
    int32_t v13, v16, v27, v30, v42, v45;

    v1 = this->f0x50_8;
    v2 = v1;
    v3 = this->f0x60_16;
    if (v1 == 0) {
        if (v3 == 0) {
            v4 = 0;
            goto L_b10;
        }
        v5 = (struct s_14433d770_32 *)this->f0x58_64;
        v6 = (struct s_14433d770_32 *)(uint64_t)((uint32_t)v3 << 4);
        v7 = NULL;
        while (*(uint32_u *)(((char *)((void *)v5)) + (uint64_t)v7) != 0) {
            v7 = ((char *)(v7)) + 16;
            if (v6 == v7) {
                v2 = this->f0x50_8;
                v4 = this->f0x60_16;
                goto L_b10;
            }
        }
        v8 = v3;
    } else {
        if (v3 == 0) {
            v4 = 0;
            goto L_b10;
        }
        v5 = (struct s_14433d770_32 *)this->f0x58_64;
        v9 = v3;
        v10 = v5;
        do {
            v11 = v9 >> 1;
            v12 = ((char *)((void *)v10)) + (v11 << 4);
            v13 = *(uint32_u *)v12;
            v9 = v13 > -1 ? v11 : ~v11 + v9;
            v10 = (struct s_14433d770_32 *)(v13 < 0 ? (uint64_t)v12 + 16 : (uint64_t)v10);
        } while ((int64_t)v9 > 0);
        if ((uint64_t)v10 == ((uint32_t)v3 << 4) + (uint64_t)v5) {
            v2 = this->f0x50_8;
            v4 = this->f0x60_16;
            goto L_b10;
        }
        if (v10->f0x0_32 != 0) {
            v2 = this->f0x50_8;
            v4 = this->f0x60_16;
            goto L_b10;
        }
        v8 = v3;
    }
    do {
        v14 = v8 >> 1;
        v15 = ((char *)((void *)v5)) + (v14 << 4);
        v16 = *(uint32_u *)v15;
        v8 = v16 > -1 ? v14 : ~v14 + v8;
        v5 = (struct s_14433d770_32 *)(v16 < 0 ? (uint64_t)v15 + 16 : (uint64_t)v5);
    } while ((int64_t)v8 > 0);
    v17 = v5->f0x8_64;
    v18 = a2->f0x0_64;
    v19 = a2->f0x8_64;
    if (v18 == 0) {
        ((fn_t)v19)(0, v17, v17, v8);
        v2 = this->f0x50_8;
        v4 = this->f0x60_16;
    } else {
        ((fn_t)v19)(v18, 0, v17, v8);
        v2 = this->f0x50_8;
        v4 = this->f0x60_16;
    }
L_b10:
    if ((v2 & 1) == 0) {
        if (v4 == 0) goto L_b19;
        v20 = (struct s_14433d770_32 *)this->f0x58_64;
        v21 = 0;
        while (*(uint32_u *)(((char *)((void *)v20)) + v21) != 1) {
            v21 = v21 + 16;
            if ((uint32_t)v4 << 4 == v21) goto L_b19;
        }
        v22 = v4;
    } else {
        if (v4 == 0) goto L_b19;
        v20 = (struct s_14433d770_32 *)this->f0x58_64;
        v22 = v4;
        v23 = v22;
        v24 = v20;
        do {
            v25 = v23 >> 1;
            v26 = ((char *)((void *)v24)) + (v25 << 4);
            v27 = *(uint32_u *)v26;
            v23 = v27 > 0 ? v25 : ~v25 + v23;
            v24 = (struct s_14433d770_32 *)(v27 < 1 ? (uint64_t)v26 + 16 : (uint64_t)v24);
        } while ((int64_t)v23 > 0);
        if ((uint64_t)v24 == ((uint32_t)v4 << 4) + (uint64_t)v20 || v24->f0x0_32 != 1) goto L_b19;
    }
    do {
        v28 = v22 >> 1;
        v29 = ((char *)((void *)v20)) + (v28 << 4);
        v30 = *(uint32_u *)v29;
        v22 = v30 > 0 ? v28 : ~v28 + v22;
        v20 = (struct s_14433d770_32 *)(v30 < 1 ? (uint64_t)v29 + 16 : (uint64_t)v20);
    } while ((int64_t)v22 > 0);
    v31 = v20->f0x8_64;
    v32 = a2->f0x0_64;
    v33 = a2->f0x8_64;
    if (v32 == 0) {
        ((fn_t)v33)(1, v31, v31, v22);
    } else {
        ((fn_t)v33)(v32, 1, v31, v22);
    }
L_b19:
    v34 = this->f0x60_16;
    if (this->f0x50_8 == 0) {
        if (v34 == 0) {
            return;
        }
        v35 = (struct s_14433d770_32 *)this->f0x58_64;
        v36 = 0;
        while (*(uint32_u *)(((char *)((void *)v35)) + v36) != 2) {
            v36 = v36 + 16;
            if ((uint32_t)v34 << 4 == v36) {
                return;
            }
        }
        v37 = v34;
    } else {
        if (v34 == 0) {
            return;
        }
        v35 = (struct s_14433d770_32 *)this->f0x58_64;
        v38 = v34;
        v39 = v35;
        do {
            v40 = v38 >> 1;
            v41 = ((char *)((void *)v39)) + (v40 << 4);
            v42 = *(uint32_u *)v41;
            v38 = v42 > 1 ? v40 : ~v40 + v38;
            v39 = (struct s_14433d770_32 *)(v42 < 2 ? (uint64_t)v41 + 16 : (uint64_t)v39);
        } while ((int64_t)v38 > 0);
        if ((uint64_t)v39 == ((uint32_t)v34 << 4) + (uint64_t)v35 || v39->f0x0_32 != 2) {
            return;
        }
        v37 = v34;
    }
    do {
        v43 = v37 >> 1;
        v44 = ((char *)((void *)v35)) + (v43 << 4);
        v45 = *(uint32_u *)v44;
        v37 = v45 > 1 ? v43 : ~v43 + v37;
        v35 = (struct s_14433d770_32 *)(v45 < 2 ? (uint64_t)v44 + 16 : (uint64_t)v35);
    } while ((int64_t)v37 > 0);
    v46 = v35->f0x8_64;
    v47 = a2->f0x0_64;
    v48 = a2->f0x8_64;
    if (v47 == 0) {
        ((fn_t)v48)(2, v46, v46, v37); return;
    }
    ((fn_t)v48)(v47, 2, v46, v37); return;
}
