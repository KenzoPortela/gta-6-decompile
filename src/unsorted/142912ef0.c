#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142912ef0.h"
#include "unsorted/140070440.h"
#include "unsorted/14011cb40.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1428d83c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145cd6450.h"

void sub_142912ef0(void)
{
    uint64_t rbp;
    struct s_142912ef0_32 *v1, *v32;
    uint64_t v2, v3, v8, v10, v12, v14, v22, v23;
    void *v4, *v6, *v7, *v9, *v28, *v30, *v33, *v35, *v38, *v40;
    uint32_t v5, v11, v13, v16, v17, v19, v20, v21, v24, v25, v26, v27, v29, v31, v34, v36, v37, v39,
        v41, v42;
    struct s_142912ef0_33 *v15, *v18;
    uint32_t local_44;

    if (*(uint32_u *)&g_147b98dec == 0) {
        v1 = *(ptr_u *)&g_147b98df0;
    } else {
        v2 = 0;
        do {
            v3 = *(uint64_u *)&g_147b98df0 + v2 * 40;
            v4 = (void *)(v3 + 24);
            v5 = *(uint32_u *)v4;
            v6 = (void *)(v3 + 32);
            v7 = *(ptr_u *)v6;
            if (v5 == 0) {
                v8 = 0;
            } else {
                v9 = v7;
                v8 = 0;
                while (*(uint32_u *)v9 == 0) {
                    v8 = v8 + 1;
                    if (v5 == v8) goto L_b8;
                    v9 = v9 + 24;
                }
            }
            if ((uint32_t)v8 != v5) {
                v10 = v5;
                for (;;) {
                    if ((uint32_t)v10 != 0) {
                        v11 = *(uint32_u *)(v7 + (uint64_t)(uint32_t)v8 * 24);
                        if (v11 != 0) {
                            v12 = *(uint64_u *)v6;
                            v13 = v10 - 1;
                            v14 = v11 & v13;
                            local_44 = v13;
                            v15 = (struct s_142912ef0_33 *)(v12 + v14 * 24);
                            v16 = v15->f0x0_32;
                            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v16 != 0);
                            if (v16 != 0 && v16 != v11) {
                                do {
                                    v14 = ((uint32_t)((v12 + 24 + v14 * 24 - v12) >> 3) * 0xaaaaaaab) & v13;
                                    v15 = (struct s_142912ef0_33 *)(v12 + v14 * 24);
                                    v17 = v15->f0x0_32;
                                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v17 != 0);
                                } while (v17 != 0 && v17 != v11);
                            }
                            if ((uint8_t)rbp != 0) {
                                v18 = (struct s_142912ef0_33 *)(v12 + (uint64_t)(((uint32_t)(((uint64_t)v15 - v12 + 24) >> 3) * 0xaaaaaaab) & v13) * 24);
                                v19 = v18->f0x0_32;
                                if (v19 != 0) {
                                    v20 = v19;
                                    do {
                                        v21 = v10 - 1;
                                        v22 = (uint32_t)v10;
                                        v23 = v12 + (uint64_t)(v20 & v21) * 24;
                                        v24 = (uint32_t)(((uint64_t)v15 + ((uint64_t)v15 < v23 ? v22 : 0) * 24 - v23) >> 3) * 0xaaaaaaab;
                                        if (v24 >= (uint32_t)(((uint64_t)v18 + ((uint64_t)v18 >= v23 ? 0 : v22) * 24 - v23) >> 3) * 0xaaaaaaab) {
                                            v25 = v21;
                                        } else {
                                            v15->f0x10_64 = v18->f0x10_64;
                                            *(uint128_u *)v15 = *(uint128_u *)v18;
                                            v26 = *(uint32_u *)v4;
                                            v12 = *(uint64_u *)v6;
                                            v25 = v26 - 1;
                                            v10 = v26;
                                            v15 = v18;
                                        }
                                        v18 = (struct s_142912ef0_33 *)(v12 + (uint64_t)(((uint32_t)(((uint64_t)v18 - v12 + 24) >> 3) * 0xaaaaaaab) & v25) * 24);
                                        v27 = v18->f0x0_32;
                                        v20 = v27;
                                    } while (v20 != 0);
                                    rbp = v24;
                                }
                                v15->f0x0_32 = 0;
                                v28 = (void *)(v3 + 28);
                                *(uint32_u *)v28 = *(uint32_u *)v28 - 1;
                            }
                        }
                    }
                    sub_145cd6450((uint32_t)v2);
                    for (;;) {
                        v29 = (uint32_t)v8 + 1;
                        if (v29 >= v5) {
                            if (v29 == v5) goto L_b8;
                            v8 = v29;
                        } else {
                            if (*(uint32_u *)(v7 + (uint64_t)v29 * 24) != 0) break;
                            v8 = v29;
                        }
                    }
                    v10 = *(uint32_u *)v4;
                    v8 = v29;
                }
            }
        L_b8:
            v30 = *(ptr_u *)(v3 + 8);
            if (v30 != NULL) {
                sub_144fefc30(v30);
                sub_144d9c130(v30);
            }
            v31 = *(uint32_u *)&g_147b98dec;
            v2 = v2 + 1;
        } while (v2 < v31);
        v1 = *(ptr_u *)&g_147b98df0;
        if (v31 != 0) {
            v32 = v1;
            do {
                v33 = (void *)v32->f0x20_64;
                v34 = v32->f0x1c_32;
                v35 = v33;
                v36 = v34;
                while (v36 != 0) {
                    if (*(uint32_u *)v35 != 0) {
                        v37 = v36 - 1;
                        *(uint32_u *)v35 = 0;
                        v32->f0x1c_32 = v37;
                        v36 = v37;
                    }
                    v35 = v35 + 24;
                }
                if (v33 != NULL) {
                    sub_144d9c130(v33);
                }
                v32->f0x18_32 = 0;
                v32->f0x20_64 = 0;
                v32 = (void *)v32 + 40;
            } while ((uint64_t)v32 != (uint64_t)v1 + (uint64_t)v31 * 40);
            v1 = *(ptr_u *)&g_147b98df0;
        }
    }
    *(uint32_u *)&g_147b98dec = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147b98df0 = 0;
    *(uint32_u *)&g_147b98de8 = 0;
    v38 = *(ptr_u *)&g_147b98e00;
    v39 = *(uint32_u *)&g_147b98dfc;
    v40 = v38;
    v41 = v39;
    while (v41 != 0) {
        if (*(uint64_u *)v40 != 0) {
            v42 = v41 - 1;
            *(uint64_u *)v40 = 0;
            *(uint32_u *)&g_147b98dfc = v42;
            v41 = v42;
        }
        v40 = v40 + 16;
    }
    if (*(uint32_u *)&g_147b98df8 != 0) {
        if (v38 != NULL) {
            sub_144d9c130(v38);
        }
        *(uint64_u *)&g_147b98e00 = 0;
        *(uint32_u *)&g_147b98df8 = 0;
    }
    return;
}
