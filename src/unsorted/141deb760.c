#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141deb760.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/140f22fd0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141226960.h"
#include "unsorted/1437a8e00.h"
#include "unsorted/144d9a260.h"

void sub_141deb760(struct s_141deb760_0 *a1, struct s_141deb760_1 *a2)
{
    uint16_t v1, v5, v23, v28, v32, v38, v40, v41, v42, v53;
    struct s_141deb760_1 *v2;
    uint32_t v3, v9, v16, v19;
    void *v4, *v8, *v15, *v27, *v29, *v35, *v36, *v37, *v39, *v47, *v48;
    struct s_141deb760_32 *v6, *v10, *v13, *v20, *v21, *v22, *v54;
    uint64_t v7, v11, v12, v14, v18, v24, v25, v26, v30, v31, v34, v43, v44, v45, v46, v49;
    struct s_141deb760_33 *v17;
    struct s_140f22fd0_0 *v33;
    int32_t v50, v52;
    bool v51;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_58 = (uint64_t)a2;
    if (v1 != 0) {
        local_50 = (uint64_t)a1;
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (struct s_141deb760_32 *)a1->f0x8_64;
            v7 = (uint64_t)v3 << 5;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_32 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = (void *)v10 + 32;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 5);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = (struct s_141deb760_32 *)(v16 < v9 ? (uint64_t)v15 + 32 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 == ((uint32_t)v5 << 5) + (uint64_t)v6 || v13->f0x0_32 != v9) goto L_b15;
                v11 = ((uint64_t)v13 - (uint64_t)v6) >> 5;
            }
            if ((uint32_t)v11 != -1) {
                v17 = (void *)v6 + ((uint64_t)(uint32_t)v11 << 5) + 8;
                goto L_b37;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_70 = (uint64_t)v6;
                local_48 = v7;
                local_5c = v19;
                v20 = (struct s_141deb760_32 *)sub_144d9c140(8, v19 << 5);
                local_68 = (uint64_t)v20;
                if (v5 != 0) {
                    v21 = v20;
                    v22 = v6;
                    do {
                        if (v21 == NULL) goto continue_b27;
                        v21->f0x0_32 = v22->f0x0_32;
                        v21->f0x8_8 = v22->f0x8_8;
                        v21->f0x10_64 = 0;
                        v21->f0x18_32 = 0;
                        v23 = v22->f0x18_16;
                        if (v23 == 0) goto continue_b27;
                        v21->f0x18_16 = v23;
                        v21->f0x1a_16 = v23;
                        v24 = (uint32_t)v23 << 3;
                        v25 = sub_144d9c140(4, v24);
                        v26 = 0;
                        do {
                            v27 = (void *)(v25 + v26);
                            if (v27 != NULL) {
                                *(uint64_u *)v27 = 0;
                            }
                            v26 = v26 + 8;
                        } while (v24 != v26);
                        v21->f0x10_64 = v25;
                        v28 = v21->f0x18_16;
                        if (v28 == 0) goto continue_b27;
                        v29 = (void *)v22->f0x10_64;
                        v30 = 0;
                        do {
                            *(uint64_u *)(v25 + v30) = *(uint64_u *)(v29 + v30);
                            v30 = v30 + 8;
                        } while ((uint32_t)v28 << 3 != v30);
                    continue_b27:
                        v22 = (void *)v22 + 32;
                        v21 = (void *)v21 + 32;
                    } while ((uint64_t)v22 != ((uint32_t)v5 << 5) + (uint64_t)v6);
                }
                v31 = ((uint32_t)v5 << 5) + (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint32_u *)v31 = 0;
                    sub_14122a900(v31 + 8);
                }
                *(uint32_u *)(v31 + 32) = 0;
                sub_14122a900(v31 + 40);
                *(uint32_u *)(v31 + 64) = 0;
                sub_14122a900(v31 + 72);
                *(uint32_u *)(v31 + 96) = 0;
                sub_14122a900(v31 + 104);
                *(uint32_u *)(v31 + 128) = 0;
                sub_14122a900(v31 + 136);
                *(uint32_u *)(v31 + 160) = 0;
                sub_14122a900(v31 + 168);
                *(uint32_u *)(v31 + 192) = 0;
                sub_14122a900(v31 + 200);
                *(uint32_u *)(v31 + 224) = 0;
                sub_14122a900(v31 + 232);
                *(uint32_u *)(v31 + 256) = 0;
                sub_14122a900(v31 + 264);
                *(uint32_u *)(v31 + 288) = 0;
                sub_14122a900(v31 + 296);
                *(uint32_u *)(v31 + 320) = 0;
                sub_14122a900(v31 + 328);
                *(uint32_u *)(v31 + 352) = 0;
                sub_14122a900(v31 + 360);
                *(uint32_u *)(v31 + 384) = 0;
                sub_14122a900(v31 + 392);
                *(uint32_u *)(v31 + 416) = 0;
                sub_14122a900(v31 + 424);
                *(uint32_u *)(v31 + 448) = 0;
                sub_14122a900(v31 + 456);
                *(uint32_u *)(v31 + 480) = 0;
                sub_14122a900(v31 + 488);
                v32 = a1->f0x12_16;
                if (v32 != 0) {
                    v33 = (void *)v6 + 8;
                    v34 = (uint32_t)v32 << 5;
                    do {
                        sub_140f22fd0(v33);
                        v33 = (void *)v33 + 32;
                        v34 = v34 - 32;
                    } while (v34 != 0);
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v35 = (void *)v6 + ((uint32_t)(uint16_t)v18 << 5);
            *(uint32_u *)v35 = *(uint32_u *)v8;
            v4 = (void *)v2->f0x8_64;
            v17 = v35 + 8;
        L_b37:
            v36 = v4 + v7;
            v37 = v36 + 8;
            v17->f0x0_8 = *(uint8_t *)v37;
            if (v17 == v37) goto continue_b55;
            v38 = v17->f0x10_16;
            v39 = v36 + 24;
            v40 = *(uint16_u *)v39;
            if (v38 == v40 || v17->f0x12_16 == 0) {
                v41 = v38;
                v42 = v40;
            } else {
                v43 = v17->f0x8_64;
                if (v43 == 0) {
                    v41 = v38;
                    v42 = v40;
                } else {
                    sub_144d9c130(v43);
                    v41 = v17->f0x10_16;
                    v42 = *(uint16_u *)v39;
                }
            }
            if (v41 != v42) {
                v17->f0x10_16 = v42;
                v17->f0x12_16 = v42;
                if (v42 == 0) {
                    v17->f0x8_64 = 0;
                    goto continue_b55;
                }
                v44 = (uint32_t)v42 << 3;
                v45 = sub_144d9c140(4, v44);
                v46 = 0;
                do {
                    v47 = (void *)(v45 + v46);
                    if (v47 != NULL) {
                        *(uint64_u *)v47 = 0;
                    }
                    v46 = v46 + 8;
                } while (v44 != v46);
                v17->f0x8_64 = v45;
                v42 = v17->f0x10_16;
            } else {
                v45 = v17->f0x8_64;
            }
            if (v42 == 0) goto continue_b55;
            v48 = *(ptr_u *)(v36 + 16);
            v49 = 0;
            do {
                *(uint64_u *)(v45 + v49) = *(uint64_u *)(v48 + v49);
                v49 = v49 + 8;
            } while ((uint32_t)v42 << 3 != v49);
        continue_b55:
            v50 = v3 + 1;
            v51 = v50 >= v2->f0x10_16;
            v52 = v51 ? 0 : v50;
            v2 = v51 ? NULL : v2;
            v3 = v52;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v53 = a1->f0x10_16;
        if (v53 != 0) {
            v54 = (struct s_141deb760_32 *)a1->f0x8_64;
            sub_1437a8e00(v54, (void *)v54 + ((uint32_t)v53 << 5), v53);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
