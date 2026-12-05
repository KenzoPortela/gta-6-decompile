#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555a220.h"
#include "unsorted/1401da390.h"
#include "unsorted/1401da3f0.h"
#include "unsorted/141ab0c80.h"
#include "unsorted/1421f8400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"

void sub_14555a220(struct s_14555a220_0 *a1, uint32_t a2)
{
    struct s_14555a220_32 *v1, *v2, *v5, *v6;
    uint32_t v3, v8, v17, v22, v25, v30, v36;
    uint64_t v4, v11, v13, v16, v19, v21, v24, v28, v32, v37, v38;
    void *v7, *v9, *v10, *v12, *v14, *v15, *v18, *v20, *v23, *v26, *v27, *v29, *v31, *v33, *v34, *v35;
    uint64_t local_88;

    v1 = (struct s_14555a220_32 *)sub_144d9c140(8, (uint64_t)a2 << 7);
    if (a1->f0x4_32 != 0) {
        v2 = (struct s_14555a220_32 *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 7) + (uint64_t)v2;
            local_88 = v4;
            v5 = v1;
            v6 = v2;
            do {
                if (v5 == NULL) goto continue_b19;
                v7 = (void *)v5 + 40;
                v5->f0x8_64 = (uint64_t)v5 + 16;
                v5->f0x0_64 = 2;
                v5->f0x20_64 = (uint64_t)v7;
                v5->f0x18_64 = 1;
                v5->f0x68_64 = 0;
                v5->f0x70_32 = 0x1ffff;
                v5->f0x76_32 = 0x9000000;
                v5->f0x70_32 = v6->f0x70_32;
                v5->f0x7a_8 = v6->f0x7a_8;
                v5->f0x74_16 = v6->f0x74_16;
                v5->f0x7b_8 = v6->f0x7b_8;
                v5->f0x7c_8 = v6->f0x7c_8;
                v5->f0x7d_8 = v6->f0x7d_8;
                v5->f0x68_64 = v6->f0x68_64;
                if (v6 != v5) {
                    v5->f0x1c_32 = 0;
                    v8 = v6->f0x1c_32;
                    if (v8 != 0) {
                        v9 = (void *)v6->f0x20_64;
                        if (v8 != 1) {
                            v5->f0x20_64 = (uint64_t)v7;
                            v5->f0x18_32 = 1;
                            v10 = (void *)sub_1401da3f0((uint64_t)v8 << 6);
                            if (v10 == NULL) {
                                v10 = v7;
                            }
                            v5->f0x20_64 = (uint64_t)v10;
                            v5->f0x18_32 = v8;
                            v7 = v10;
                        }
                        v11 = 0;
                        do {
                            v12 = v7 + 16 + v11;
                            v13 = (uint64_t)v7 + 48 + v11;
                            v14 = (void *)(v13 - 40);
                            *(ptr_u *)v14 = v12;
                            v15 = (void *)(v13 - 48);
                            *(uint64_u *)v15 = 4;
                            v16 = (uint64_t)v9 + 4 + v11;
                            v17 = *(uint32_u *)v16;
                            if (v17 == 0) goto continue_b15;
                            v18 = *(ptr_u *)(v16 + 4);
                            v19 = (uint64_t)v17 << 3;
                            if (v17 >= 5) {
                                v20 = (void *)sub_144d9c140(8, v19);
                                if (v20 == NULL) {
                                    v20 = v12;
                                }
                                *(ptr_u *)v14 = v20;
                                *(uint32_u *)v15 = v17;
                                v12 = v20;
                            }
                            memcpy(v12, v18, v19);
                            *(uint32_u *)(v13 - 44) = v17;
                        continue_b15:
                            v21 = *(uint64_u *)(v16 + 44);
                            *(uint64_u *)(v13 + 6) = *(uint64_u *)(v16 + 50);
                            *(uint64_u *)v13 = v21;
                            v11 = v11 + 64;
                        } while ((uint64_t)v8 << 6 != v11);
                        v5->f0x1c_32 = v8;
                        v22 = v5->f0x4_32;
                        if (v22 != 0) {
                            v23 = (void *)v5->f0x8_64;
                            v24 = (uint64_t)v22 << 2;
                            for (;;) {
                                sub_144e3af50(v23);
                                if (v24 == 4) break;
                                v23 = v23 + 4;
                                v24 = v24 - 4;
                            }
                        }
                    }
                    v5->f0x4_32 = 0;
                    v25 = v6->f0x4_32;
                    if (v25 != 0) {
                        v26 = (void *)v6->f0x8_64;
                        sub_142200930(v5, v25);
                        v27 = (void *)v5->f0x8_64;
                        v28 = (uint64_t)v25 << 2;
                        do {
                            if (v27 != NULL) {
                                *(uint32_u *)v27 = 0x80000000;
                                sub_144e9e0a0(v27, v26);
                            }
                            v27 = v27 + 4;
                            v26 = v26 + 4;
                            v28 = v28 - 4;
                        } while (v28 != 0);
                        v5->f0x4_32 = v25;
                    }
                }
                v5->f0x76_8 = v6->f0x76_8;
                v5->f0x77_8 = v6->f0x77_8;
                v5->f0x78_8 = v6->f0x78_8;
                v5->f0x7e_8 = v6->f0x7e_8;
            continue_b19:
                v6 = (void *)v6 + 128;
                v5 = (void *)v5 + 128;
            } while ((uint64_t)v6 != v4);
            do {
                v29 = (void *)v2->f0x20_64;
                v30 = v2->f0x1c_32;
                if (v30 != 0) {
                    v31 = v29 + 16;
                    v32 = (uint64_t)v30 << 6;
                    do {
                        *(uint32_u *)(v31 - 12) = 0;
                        v33 = v31 - 8;
                        v34 = *(ptr_u *)v33;
                        if (((v34 == NULL) | (v31 == v34)) == 0) {
                            sub_144d9c130(v34);
                        }
                        *(uint32_u *)(v31 - 16) = 4;
                        *(uint64_u *)v33 = 0;
                        v31 = v31 + 64;
                        v32 = v32 - 64;
                    } while (v32 != 0);
                    v29 = (void *)v2->f0x20_64;
                }
                v2->f0x1c_32 = 0;
                if ((uint64_t)v2 + 40 != (uint64_t)v29) {
                    sub_1401da390(v29);
                }
                v2->f0x18_32 = 1;
                v2->f0x20_64 = 0;
                sub_1401da390(0);
                v2->f0x20_64 = 0;
                v35 = (void *)v2->f0x8_64;
                v36 = v2->f0x4_32;
                if (v36 != 0) {
                    v37 = (uint64_t)v36 << 2;
                    do {
                        sub_144e3af50(v35);
                        v35 = v35 + 4;
                        v37 = v37 - 4;
                    } while (v37 != 0);
                    v35 = (void *)v2->f0x8_64;
                }
                v2->f0x4_32 = 0;
                if ((uint64_t)v2 + 16 != (uint64_t)v35 && v35 != NULL) {
                    sub_144d9c130(v35);
                }
                v2->f0x0_32 = 2;
                v2->f0x8_64 = 0;
                v2 = (void *)v2 + 128;
            } while ((uint64_t)v2 != v4);
        }
    }
    v38 = a1->f0x8_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
