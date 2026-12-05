#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145495770.h"
#include "unsorted/140c271f0.h"
#include "unsorted/143e22260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ad40.h"

void sub_145495770(struct s_145495770_0 *a1)
{
    struct s_145495770_32 *v1, *v3;
    uint32_t v2, v17;
    uint16_t v4, v10, v19, v26;
    void *v5, *v7, *v8, *v11, *v13, *v14, *v20, *v22, *v23, *v27, *v29;
    uint64_t v6, v9, v12, v15, v21, v24, v25, v28, v30, v31, v32;
    struct s_145495770_33 *v16, *v18;

    v1 = (struct s_145495770_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = v3->f0x52_16;
            if (v4 != 0) {
                v5 = (void *)v3->f0x48_64;
                v6 = 0;
                do {
                    v7 = v5 + v6;
                    *(uint32_u *)(v7 + 12) = 0;
                    v8 = v7 + 16;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(v7 + 8) = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
            }
            v10 = v3->f0x3a_16;
            if (v10 != 0) {
                v11 = (void *)v3->f0x30_64;
                v12 = 0;
                do {
                    v13 = v11 + v12;
                    *(uint32_u *)(v13 + 12) = 0;
                    v14 = v13 + 16;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(v13 + 8) = 0;
                    *(uint64_u *)v14 = 0;
                    v12 = v12 + 24;
                } while ((uint64_t)((uint32_t)v10 << 3) * 3 != v12);
                if (v11 != NULL) {
                    sub_144d9c130(v11);
                }
            }
            v16 = (struct s_145495770_33 *)v3->f0x10_64;
            v17 = v3->f0xc_32;
            if (v17 != 0) {
                v18 = v16;
                do {
                    v19 = v18->f0xb2_16;
                    if (v19 != 0) {
                        v20 = (void *)v18->f0xa8_64;
                        v21 = 0;
                        do {
                            v22 = v20 + v21;
                            *(uint32_u *)(v22 + 12) = 0;
                            v23 = v22 + 16;
                            v24 = *(uint64_u *)v23;
                            if (v24 != 0) {
                                sub_144d9c130(v24);
                            }
                            *(uint32_u *)(v22 + 8) = 0;
                            *(uint64_u *)v23 = 0;
                            v21 = v21 + 24;
                        } while ((uint64_t)((uint32_t)v19 << 3) * 3 != v21);
                        if (v20 != NULL) {
                            sub_144d9c130(v20);
                        }
                    }
                    if (v18->f0x9a_16 != 0) {
                        v25 = v18->f0x90_64;
                        if (v25 != 0) {
                            sub_144d9c130(v25);
                        }
                    }
                    v26 = v18->f0x82_16;
                    if (v26 != 0) {
                        v27 = (void *)v18->f0x78_64;
                        v28 = 0;
                        do {
                            v29 = v27 + v28;
                            if (*(uint16_u *)(v29 + 26) == 0) goto continue_b24;
                            v30 = *(uint64_u *)(v29 + 16);
                            if (v30 != 0) {
                                sub_144d9c130(v30);
                            }
                        continue_b24:
                            v28 = v28 + 32;
                        } while ((uint32_t)v26 << 5 != v28);
                        if (v27 != NULL) {
                            sub_144d9c130(v27);
                        }
                    }
                    if (v18->f0x6a_16 != 0) {
                        v31 = v18->f0x60_64;
                        if (v31 != 0) {
                            sub_144d9c130(v31);
                        }
                    }
                    v18->f0x4c_32 = 0;
                    v32 = v18->f0x50_64;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    v18->f0x48_32 = 0;
                    v18->f0x50_64 = 0;
                    sub_14512ad40((void *)v18 + 8);
                    v18 = (void *)v18 + 184;
                } while ((uint64_t)v18 != (uint64_t)v17 * 184 + (uint64_t)v16);
                v16 = (struct s_145495770_33 *)v3->f0x10_64;
            }
            v3->f0xc_32 = 0;
            if (v16 != NULL) {
                sub_144d9c130(v16);
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v3 = (void *)v3 + 88;
        } while ((uint64_t)v3 != (uint64_t)v2 * 88 + (uint64_t)v1);
        v1 = (struct s_145495770_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
