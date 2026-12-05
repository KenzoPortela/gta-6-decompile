#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c33830.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"

void sub_145c33830(struct s_145c33830_0 *a1)
{
    uint16_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28;
    uint64_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40;
    void *v3, *v6, *v9, *v12, *v30;
    struct s_145c33830_32 *v15;
    struct s_145c33830_33 *v18;
    struct s_145c33830_34 *v21;
    struct s_145c33830_35 *v24;
    struct s_145c33830_36 *v27;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
            if ((uint32_t)v1 << 4 == v2) break;
        }
    }
    v4 = a1->f0x28_16;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(a1->f0x20_64 + v5 + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 16;
            if ((uint32_t)v4 << 4 == v5) break;
        }
    }
    v7 = a1->f0x40_16;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(a1->f0x38_64 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v8 = v8 + 16;
            if ((uint32_t)v7 << 4 == v8) break;
        }
    }
    v10 = a1->f0x58_16;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(a1->f0x50_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
            if ((uint32_t)v10 << 4 == v11) break;
        }
    }
    v13 = a1->f0x70_16;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(a1->f0x68_64 + v14 + 8);
            if (v15 != NULL) {
                sub_1459e60c0(v15->f0x8_64, v15->f0x12_16);
                sub_144d9c130(v15);
            }
            v14 = v14 + 16;
            if ((uint32_t)v13 << 4 == v14) break;
        }
    }
    v16 = a1->f0x88_16;
    if (v16 != 0) {
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(a1->f0x80_64 + v17 + 8);
            if (v18 != NULL) {
                sub_1459e60c0(v18->f0x8_64, v18->f0x12_16);
                sub_144d9c130(v18);
            }
            v17 = v17 + 16;
            if ((uint32_t)v16 << 4 == v17) break;
        }
    }
    v19 = a1->f0xa0_16;
    if (v19 != 0) {
        v20 = 0;
        for (;;) {
            v21 = *(ptr_u *)(a1->f0x98_64 + v20 + 8);
            if (v21 != NULL) {
                sub_1459e60c0(v21->f0x8_64, v21->f0x12_16);
                sub_144d9c130(v21);
            }
            v20 = v20 + 16;
            if ((uint32_t)v19 << 4 == v20) break;
        }
    }
    v22 = a1->f0xb8_16;
    if (v22 != 0) {
        v23 = 0;
        for (;;) {
            v24 = *(ptr_u *)(a1->f0xb0_64 + v23 + 8);
            if (v24 != NULL) {
                sub_1459e60c0(v24->f0x8_64, v24->f0x12_16);
                sub_144d9c130(v24);
            }
            v23 = v23 + 16;
            if ((uint32_t)v22 << 4 == v23) break;
        }
    }
    v25 = a1->f0xd0_16;
    if (v25 != 0) {
        v26 = 0;
        for (;;) {
            v27 = *(ptr_u *)(a1->f0xc8_64 + v26 + 8);
            if (v27 != NULL) {
                sub_1459e60c0(v27->f0x8_64, v27->f0x12_16);
                sub_144d9c130(v27);
            }
            v26 = v26 + 16;
            if ((uint32_t)v25 << 4 == v26) break;
        }
    }
    v28 = a1->f0xe8_16;
    if (v28 != 0) {
        v29 = 0;
        for (;;) {
            v30 = *(ptr_u *)(a1->f0xe0_64 + v29 + 8);
            if (v30 != NULL) {
                VCALL(v30, 0)(v30, 1);
            }
            v29 = v29 + 16;
            if ((uint32_t)v28 << 4 == v29) break;
        }
    }
    if (a1->f0xea_16 != 0) {
        v31 = a1->f0xe0_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (a1->f0xd2_16 != 0) {
        v32 = a1->f0xc8_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (a1->f0xba_16 != 0) {
        v33 = a1->f0xb0_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v34 = a1->f0x98_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v35 = a1->f0x80_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    if (a1->f0x72_16 != 0) {
        v36 = a1->f0x68_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v37 = a1->f0x50_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (a1->f0x42_16 != 0) {
        v38 = a1->f0x38_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v39 = a1->f0x20_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (a1->f0x12_16 != 0) {
        v40 = a1->f0x8_64;
        if (v40 != 0) {
            sub_144d9c130(v40); return;
        }
    }
    return;
}
