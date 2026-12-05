#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14558dd90.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1404691a0.h"
#include "unsorted/142094a80.h"
#include "unsorted/144d9a260.h"

void sub_14558dd90(struct s_14558dd90_0 *a1, void *a2, void *a3, struct s_14558dd90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14558dd90_37 *v1;
    struct s_14558dd90_36 *v2;
    struct s_14558dd90_35 *v3;
    struct s_14558dd90_34 *v4;
    uint32_t v5, v8, v11, v12, v22, v23, v24, v27, v29, v31, v33;
    void *v6, *v17, *v18, *v25;
    uint64_t v7, v13, v14, v19;
    uint8_t v9;
    struct s_14558dd90_32 *v10;
    struct s_14558dd90_33 *v15, *v16, *v20, *v21, *v26, *v28, *v30, *v32;

    v1 = (struct s_14558dd90_37 *)a7;
    v2 = (struct s_14558dd90_36 *)a8;
    v3 = (struct s_14558dd90_35 *)a5;
    v4 = (struct s_14558dd90_34 *)a6;
    v5 = a1->f0x304_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a4 + 16;
    v7 = 0;
    v8 = v5;
    do {
        v9 = *(uint8_t *)(a1->f0x280_64 + v7);
        if (v9 == 0) goto continue_b27;
        v10 = *(ptr_u *)(a1->f0x308_64 + (v7 << 3));
        v11 = v10->f0x2c_32;
        v12 = v10->f0x70_8;
        if (v11 == v12) goto continue_b27;
        v13 = (v12 << 3) + v10->f0x30_64;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + v14);
            if ((v9 & 2) != 0) {
                v16 = (struct s_14558dd90_33 *)v15->f0x10_64;
                if ((uint8_t)VCALL(v16, 0)(v16, 0x9f38e706)   != 0) {
                    v17 = a2 + 4;
                    v15 = (struct s_14558dd90_33 *)v15->f0x10_64;
                    v18 = a2 + 8;
                    v19 = *(uint32_u *)v17;
                    goto L_b12;
                }
            }
            if ((v9 & 1) != 0) {
                v20 = (struct s_14558dd90_33 *)v15->f0x10_64;
                if ((uint8_t)VCALL(v20, 0)(v20, 0x5fb63802)   != 0) {
                    v17 = a3 + 4;
                    v15 = (struct s_14558dd90_33 *)v15->f0x10_64;
                    v18 = a3 + 8;
                    v19 = *(uint32_u *)v17;
                    goto L_b12;
                }
            }
            if ((v9 & 4) != 0) {
                v21 = (struct s_14558dd90_33 *)v15->f0x10_64;
                if ((uint8_t)VCALL(v21, 0)(v21, 0x6b5cc635)   != 0) {
                    v22 = a4->f0x4_32;
                    if (v22 != a4->f0x0_32) {
                        v19 = v22;
                        v17 = (void *)a4 + 4;
                        v18 = (void *)a4->f0x8_64;
                        goto L_b12;
                    }
                    v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                    if (v23 < 33) {
                        v24 = v22;
                        v18 = v6;
                    } else {
                        v18 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                        v24 = a4->f0x4_32;
                    }
                    if (v24 != 0) {
                        memcpy(v18, a4->f0x8_64, (uint64_t)v24 << 3);
                    }
                    v25 = (void *)a4->f0x8_64;
                    if (((v25 == NULL) | (v6 == v25)) == 0) {
                        sub_144d9c130(v25);
                    }
                    a4->f0x8_64 = (uint64_t)v18;
                    a4->f0x0_32 = v23;
                    v19 = a4->f0x4_32;
                    v17 = (void *)a4 + 4;
                    goto L_b12;
                }
            }
            if ((v9 & 8) != 0) {
                v26 = (struct s_14558dd90_33 *)v15->f0x10_64;
                if ((uint8_t)VCALL(v26, 0)(v26, 0xc679db7e)   != 0) {
                    v27 = v3->f0x4_32;
                    if (v27 == v3->f0x0_32) {
                        sub_142094a80(v3, (v27 > 1 ? v27 >> 1 : 1) + v27);
                        v19 = v3->f0x4_32;
                    } else {
                        v19 = v27;
                    }
                    v17 = (void *)v3 + 4;
                    v18 = (void *)v3->f0x8_64;
                    goto L_b12;
                }
            }
            if ((v9 & 0x10) != 0) {
                v28 = (struct s_14558dd90_33 *)v15->f0x10_64;
                if ((uint8_t)VCALL(v28, 0)(v28, 0x9272225e)   != 0) {
                    v29 = v4->f0x4_32;
                    if (v29 == v4->f0x0_32) {
                        sub_142094a80(v4, (v29 > 1 ? v29 >> 1 : 1) + v29);
                        v19 = v4->f0x4_32;
                    } else {
                        v19 = v29;
                    }
                    v17 = (void *)v4 + 4;
                    v18 = (void *)v4->f0x8_64;
                    goto L_b12;
                }
            }
            if ((v9 & 0x20) != 0) {
                v30 = (struct s_14558dd90_33 *)v15->f0x10_64;
                if ((uint8_t)VCALL(v30, 0)(v30, 0xcba4b296)   != 0) {
                    v31 = v1->f0x4_32;
                    if (v31 == v1->f0x0_32) {
                        sub_142094a80(v1, (v31 > 1 ? v31 >> 1 : 1) + v31);
                        v19 = v1->f0x4_32;
                    } else {
                        v19 = v31;
                    }
                    v17 = (void *)v1 + 4;
                    v18 = (void *)v1->f0x8_64;
                    goto L_b12;
                }
            }
            if ((v9 & 0x40) == 0) goto continue_b13;
            v32 = (struct s_14558dd90_33 *)v15->f0x10_64;
            if ((uint8_t)VCALL(v32, 0)(v32, 0xb383e9b2)   == 0) goto continue_b13;
            v33 = v2->f0x4_32;
            if (v33 == v2->f0x0_32) {
                sub_142094a80(v2, (v33 > 1 ? v33 >> 1 : 1) + v33);
                v19 = v2->f0x4_32;
            } else {
                v19 = v33;
            }
            v17 = (void *)v2 + 4;
            v18 = (void *)v2->f0x8_64;
        L_b12:
            *(uint32_u *)v17 = v19 + 1;
            *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v19 << 3)) = v15;
        continue_b13:
            v14 = v14 + 8;
        } while ((uint64_t)(v11 - v12) << 3 != v14);
        v8 = a1->f0x304_32;
    continue_b27:
        v7 = v7 + 1;
    } while (v7 < v8);
    return;
}
