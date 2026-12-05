#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145550940.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140660010.h"
#include "unsorted/140dd6840.h"
#include "unsorted/141dbc970.h"
#include "unsorted/143efa190.h"
#include "unsorted/144f97130.h"
#include "unsorted/145054ee0.h"
#include "unsorted/145bb6350.h"
#include "unsorted/145bb6360.h"
#include "unsorted/145bb63d0.h"

void sub_145550940(void)
{
    struct s_145bb63d0_0 *v1;
    struct s_145550940_32 *v2;
    struct class_14655f050 *v3;
    struct s_145550940_33 *v4;
    uint32_t v5, v9, v11, v18, v20, v21, v22, v25, v29, v31, v38, v40, v41, v42;
    void *v6, *v8, *v15, *v26, *v28, *v35;
    uint64_t v7, v10, v12, v13, v14, v16, v17, v19, v27, v30, v32, v33, v34, v36, v37, v39;
    struct class_14655f050 *v23;
    struct s_145550940_34 *v24;
    uint8_t local_48[8];

    v1 = (struct s_145bb63d0_0 *)sub_144f97130(2096);
    if (v1 != NULL) {
        sub_145bb63d0(v1);
    }
    *(ptr_u *)&g_1498fadd8 = v1;
    v2 = (struct s_145550940_32 *)sub_145054f10();
    sub_140644b10(((struct s_140005030_32 *)(local_48)), 0);
    memset(((char *)((void *)v2)) + 8, 0, 512);
    v2->f0x0_32 = v2->f0x0_32 + 1;
    v3 = (struct class_14655f050 *)sub_144f97130(8248);
    ((struct class_14655f050 *)(v3))->ctor();
    v2->f0x8_64 = (uint64_t)v3;
    sub_140dd6af0(((struct s_140dd6af0_0 *)(v3)));
    memset(((char *)((void *)v2)) + 1040, 0, 512);
    v4 = (struct s_145550940_33 *)sub_145bb6350();
    sub_145bb6360(((struct s_1400262f0_0 *)(((char *)((void *)v2)) + 2064)), v4->f0x4_32);
    v5 = v4->f0x0_32;
    v6 = (void *)v4->f0x8_64;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        while (*(uint32_u *)v8 == 0) {
            v7 = v7 + 1;
            if (v5 == v7) goto L_b20;
            v8 = ((char *)(v8)) + 16;
        }
    }
    if ((uint32_t)v7 != v5) {
        for (;;) {
            v9 = v2->f0x810_32;
            if (v9 == 0) {
                __trap("bp");
            }
            v10 = *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 4) + 8);
            v11 = v9 - 1;
            v12 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v14 = v2->f0x818_64;
            v15 = (void *)(v14 + ((uint64_t)(((uint32_t)(v13 >> 33) ^ (uint32_t)v13) & v11) << 4));
            v16 = *(uint64_u *)v15;
            if (v16 != v10) {
                while (v16 != 0) {
                    v15 = (void *)(v14 + ((uint64_t)((uint32_t)(((uint64_t)v15 - v14 + 16) >> 4) & v11) << 4));
                    v16 = *(uint64_u *)v15;
                    if (v16 == v10) goto L_b16;
                }
                if (v2->f0x814_32 == v9 * 95 / 100) {
                    __trap("bp");
                }
                *(uint64_u *)v15 = v10;
                v2->f0x814_32 = v2->f0x814_32 + 1;
                v17 = v2->f0x818_64;
                v18 = v2->f0x810_32;
                v19 = (uint64_t)v15 - v17;
                v20 = v19 >> 4;
                if (v18 != (uint32_t)(v19 >> 4)) {
                    for (;;) {
                        if (*(uint64_u *)(v17 + ((uint64_t)v20 << 4)) != 0) break;
                        v21 = v20 + 1;
                        if (v18 == v21) {
                            v20 = v18;
                            break;
                        }
                        v20 = v21;
                    }
                }
                *(uint64_u *)(v17 + ((uint64_t)v20 << 4) + 8) = 0;
            }
            for (;;) {
            L_b16:
                v22 = (uint32_t)v7 + 1;
                if (v22 >= v5) {
                    if (v22 == v5) goto L_b20;
                    v7 = v22;
                } else {
                    if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v22 << 4)) != 0) {
                        v7 = v22;
                        break;
                    }
                    v7 = v22;
                }
            }
        }
    }
L_b20:
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    sub_140644b10(((struct s_140005030_32 *)(local_48)), 1);
    memset(((char *)((void *)v2)) + 520, 0, 512);
    v2->f0x4_32 = v2->f0x4_32 + 1;
    v23 = (struct class_14655f050 *)sub_144f97130(8248);
    ((struct class_14655f050 *)(v23))->ctor();
    v2->f0x208_64 = (uint64_t)v23;
    sub_140dd6af0(((struct s_140dd6af0_0 *)(v23)));
    memset(((char *)((void *)v2)) + 1552, 0, 512);
    v24 = (struct s_145550940_34 *)sub_145bb6350();
    sub_145bb6360(((struct s_1400262f0_0 *)(((char *)((void *)v2)) + 2080)), v24->f0x4_32);
    v25 = v24->f0x0_32;
    v26 = (void *)v24->f0x8_64;
    if (v25 == 0) {
        v27 = 0;
    } else {
        v28 = v26;
        v27 = 0;
        while (*(uint32_u *)v28 == 0) {
            v27 = v27 + 1;
            if (v25 == v27) {
                sub_140644920(((struct s_140005030_32 *)(local_48)));
                return;
            }
            v28 = ((char *)(v28)) + 16;
        }
    }
    if ((uint32_t)v27 == v25) {
        sub_140644920(((struct s_140005030_32 *)(local_48)));
        return;
    }
    for (;;) {
        v29 = v2->f0x820_32;
        if (v29 == 0) break;
        v30 = *(uint64_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v27 << 4) + 8);
        v31 = v29 - 1;
        v32 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd;
        v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
        v34 = v2->f0x828_64;
        v35 = (void *)(v34 + ((uint64_t)(((uint32_t)(v33 >> 33) ^ (uint32_t)v33) & v31) << 4));
        v36 = *(uint64_u *)v35;
        if (v36 != v30) {
            while (v36 != 0) {
                v35 = (void *)(v34 + ((uint64_t)((uint32_t)(((uint64_t)v35 - v34 + 16) >> 4) & v31) << 4));
                v36 = *(uint64_u *)v35;
                if (v36 == v30) goto L_b34;
            }
            if (v2->f0x824_32 == v29 * 95 / 100) break;
            *(uint64_u *)v35 = v30;
            v2->f0x824_32 = v2->f0x824_32 + 1;
            v37 = v2->f0x828_64;
            v38 = v2->f0x820_32;
            v39 = (uint64_t)v35 - v37;
            v40 = v39 >> 4;
            if (v38 != (uint32_t)(v39 >> 4)) {
                for (;;) {
                    if (*(uint64_u *)(v37 + ((uint64_t)v40 << 4)) != 0) break;
                    v41 = v40 + 1;
                    if (v38 == v41) {
                        v40 = v38;
                        break;
                    }
                    v40 = v41;
                }
            }
            *(uint64_u *)(v37 + ((uint64_t)v40 << 4) + 8) = 0;
        }
        for (;;) {
        L_b34:
            v42 = (uint32_t)v27 + 1;
            if (v42 >= v25) {
                if (v42 == v25) {
                    sub_140644920(((struct s_140005030_32 *)(local_48)));
                    return;
                }
                v27 = v42;
            } else {
                if (*(uint32_u *)(((char *)(v26)) + ((uint64_t)v42 << 4)) != 0) {
                    v27 = v42;
                    break;
                }
                v27 = v42;
            }
        }
    }
    __trap("bp");
}
