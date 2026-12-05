#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b8800.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140428560.h"
#include "unsorted/140428a80.h"
#include "unsorted/1417465d0.h"
#include "unsorted/1431c7ba0.h"

void sub_1431b8800(struct s_1431b8800_0 *a1, uint32_t a2, int8_t a3, struct s_1431b8800_3 *a4)
{
    uint64_t v1, v8, v9, v14, v15;
    uint32_t v2, v3, v5, v6, v10, v16, v19, v22, v29, v34, v36;
    void *v4, *v7, *v11, *v13, *v17, *v18, *v21, *v23, *v27, *v30, *v32, *v35, *v37, *v38, *v39, *v40;
    uint8_t v12;
    struct s_1431b8800_32 *v20;
    int32_t v24;
    struct s_1431b8800_33 *v25;
    struct s_1431b8800_34 *v26, *v28;
    struct s_1431b8800_35 *v31, *v33;
    uint32_t local_44;
    uint8_t local_40[12];

    v1 = a2;
    sub_1404299c0(a1, &local_44, a2, (uint8_t)a3);
    v2 = local_44;
    if (v2 != 0) {
        v3 = a4->f0x4_32;
        v4 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v3 + 1;
        *(uint32_u *)(v4 + ((uint64_t)v3 << 2)) = v2;
    }
    v5 = a3;
    sub_1404298d0(a1, local_40, v5, a2);
    v6 = *(uint32_u *)&local_40[8];
    if (v6 != 0) {
        v7 = *(ptr_u *)local_40;
        v8 = 0;
        do {
            v9 = (uint64_t)v7 + v8 + 8;
            if (*(uint32_u *)v9 != 0) {
                v10 = a4->f0x4_32;
                v11 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v10 + 1;
                *(uint32_u *)(v11 + ((uint64_t)v10 << 2)) = *(uint32_u *)v9;
                v1 = v10;
            }
            v8 = v8 + 12;
        } while (((uint64_t)v6 << 2) + ((uint64_t)v6 << 3) != v8);
    }
    v12 = a1->f0x149_8;
    if (v12 != 0) {
        v13 = (void *)a1->f0xa0_64;
        v14 = 0;
        do {
            v15 = (uint64_t)v13 + v14 + 4;
            if (*(uint32_u *)v15 != 0) {
                v16 = a4->f0x4_32;
                v17 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v16 + 1;
                *(uint32_u *)(v17 + ((uint64_t)v16 << 2)) = *(uint32_u *)v15;
                v1 = v16;
            }
            v14 = v14 + 8;
        } while ((uint32_t)v12 << 3 != v14);
    }
    v18 = (void *)sub_1404298a0(a1->f0x48_64, a1->f0x60_64, v5);
    if (v18 != NULL) {
        if ((int32_t)VCALL(v18, 4)(v18, __noarg, __noarg, v1)   >= 1) {
            v19 = 0;
            for (;;) {
                v20 = (struct s_1431b8800_32 *)VCALL(v18, 5)(v18, v19);
                if (v20 == NULL) goto continue_b23;
                if ((uint8_t)VCALL(v20, 1)(v20, 0xdc3d8de4)   != 0) {
                    if (v20->f0xc_32 != 0) {
                        v21 = (void *)v20 + 12;
                        goto L_b22;
                    }
                }
                if ((uint8_t)VCALL(v20, 1)(v20, 0x5d11879f)   == 0) goto continue_b23;
                if (v20->f0x8_32 == 0) goto continue_b23;
                v21 = (void *)v20 + 8;
            L_b22:
                v22 = a4->f0x4_32;
                v23 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v22 + 1;
                *(uint32_u *)(v23 + ((uint64_t)v22 << 2)) = *(uint32_u *)v21;
            continue_b23:
                v24 = v19 + 1;
                if (v24 < (int32_t)VCALL(v18, 4)(v18)) {
                    v19 = v24;
                } else {
                    break;
                }
            }
        }
    }
    if ((uint8_t)VCALL(a1, 1)(a1, 0x1a1aeeb8)   != 0) {
        v25 = (struct s_1431b8800_33 *)sub_1404295d0(a1, v5);
        v26 = (struct s_1431b8800_34 *)v25->f0x20_64;
        if (v26 != NULL) {
            if ((uint8_t)VCALL(v26, 1)(v26, 0xdc3d8de4)   != 0) {
                if (v26->f0xc_32 != 0) {
                    v27 = (void *)v26 + 12;
                    goto L_b32;
                }
            }
            v28 = (struct s_1431b8800_34 *)v25->f0x20_64;
            if ((uint8_t)VCALL(v28, 1)(v28, 0x5d11879f)   == 0) goto L_b33;
            if (v28->f0x8_32 == 0) goto L_b33;
            v27 = (void *)v28 + 8;
        L_b32:
            v29 = a4->f0x4_32;
            v30 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v29 + 1;
            *(uint32_u *)(v30 + ((uint64_t)v29 << 2)) = *(uint32_u *)v27;
        }
    L_b33:
        v31 = (struct s_1431b8800_35 *)v25->f0x18_64;
        if (v31 != NULL) {
            if ((uint8_t)VCALL(v31, 1)(v31, 0xdc3d8de4)   != 0) {
                if (v31->f0xc_32 != 0) {
                    v32 = (void *)v31 + 12;
                    goto L_b40;
                }
            }
            v33 = (struct s_1431b8800_35 *)v25->f0x18_64;
            if ((uint8_t)VCALL(v33, 1)(v33, 0x5d11879f)   == 0) goto L_b41;
            if (v33->f0x8_32 == 0) goto L_b41;
            v32 = (void *)v33 + 8;
        L_b40:
            v34 = a4->f0x4_32;
            v35 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v34 + 1;
            *(uint32_u *)(v35 + ((uint64_t)v34 << 2)) = *(uint32_u *)v32;
        }
    }
L_b41:
    v36 = a4->f0x4_32;
    if (v36 >= 2) {
        v37 = (void *)a4->f0x8_64;
        sub_1417465d0(v37, v37 + ((uint64_t)v36 << 2), v36);
        v38 = (void *)a4->f0x8_64;
        v39 = v38 + ((uint64_t)a4->f0x4_32 << 2);
        v40 = (void *)sub_1431c7ba0(v38, v39);
        if (v40 != v39) {
            memmove(v40, v39, ((uint64_t)a4->f0x4_32 << 2) + a4->f0x8_64 - (uint64_t)v39);
            a4->f0x4_32 = a4->f0x4_32 - (uint32_t)(((uint64_t)v39 - (uint64_t)v40) >> 2);
        }
    }
    return;
}
