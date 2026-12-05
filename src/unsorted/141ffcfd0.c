#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffcfd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140ce9900.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144ecebe0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1455db8cc.h"

void sub_141ffcfd0(struct s_141ffcfd0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v9, v10, v11, v12, v23, v29, v30, v32, v41, v44;
    struct s_141ffcfd0_34 *v3;
    uint32_t v4, v6, v7, v8, v15, v16, v18, v20, v22, v27, v28, v31, v34, v37, v39, v40, v43;
    void *v5, *v14, *v19, *v33, *v36;
    struct s_141ffcfd0_42 *v13;
    struct s_141ffcfd0_43 *v17;
    struct s_141ffcfd0_44 *v21;
    struct s_141ffcfd0_36 *v24;
    struct s_141ffcfd0_37 *v25;
    struct s_141ffcfd0_38 *v26;
    struct s_141ffcfd0_39 *v35;
    struct s_141ffcfd0_40 *v38;
    struct s_141ffcfd0_41 *v42;
    uint8_t local_a8[104];

    if ((uint8_t)VCALL(a1, 13)(a1)   == 0) {
        VCALL(a1, 50)(a1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_a8[64] = a1->f0x48_64;
        if (v1 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_a8[64] = a1->f0x48_64;
    }
    v2 = *(uint64_u *)&local_a8[64];
    *(uint64_u *)&local_a8[80] = 4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_a8[64];
        v4 = v3->f0x4d0_32;
        v5 = (void *)v3->f0x4e0_64;
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        *(ptr_u *)&local_a8[88] = v5;
        *(uint32_u *)&local_a8[96] = v6;
        *(uint32_u *)&local_a8[100] = v7;
        v9 = v7 >> 4;
        v10 = (uint8_t)(v7 << 4);
        v11 = v4 & 0xfffffff;
        v12 = v9 * 272 + v10;
        if (v12 != v11 * 272) {
            v13 = v5 + (v12 + 16);
            for (;;) {
                v14 = (void *)v13->f0x8_64;
                v15 = (uint32_t)VCALL(v14, 6)(v14, v13, v10, v12);
                if ((*(uint32_u *)(local_a8 + ((uint64_t)(v15 >> 5) << 2) + 80) >> (v15 & 0x1f)) & 1) break;
                if (v7 == v6) {
                    v16 = v6;
                    goto continue_b50;
                }
                v16 = v7 + 1;
                for (;;) {
                    if (v16 >= v6) {
                        if (v16 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b50;
                    v16 = v16 + 1;
                }
                v16 = v6;
            continue_b50:
                v17 = *(ptr_u *)&local_a8[64];
                *(uint32_u *)&local_a8[100] = v16;
                v10 = (v16 & 0xf) << 4;
                v18 = v17->f0x4d0_32;
                v19 = (void *)v17->f0x4e0_64;
                v9 = v16 >> 4;
                v11 = v18 & 0xfffffff;
                v12 = v10 + (v9 * 272 + (uint64_t)v5);
                if (v12 == v11 * 272 + (uint64_t)v19) {
                    v20 = v18;
                    goto L_b15;
                }
                v13 = (struct s_141ffcfd0_42 *)(v12 + 16);
                v7 = v16;
            }
            v21 = *(ptr_u *)&local_a8[64];
            v22 = v21->f0x4d0_32;
            v9 = v7 >> 4;
            v11 = v22 & 0xfffffff;
            v16 = v7;
            v19 = (void *)v21->f0x4e0_64;
            v20 = v22;
        } else {
            v16 = v7;
            v19 = v5;
            v20 = v4;
        }
    L_b15:
        v23 = v9 * 272 + (uint64_t)v5 + ((v16 & 0xf) << 4);
        if (v23 != v11 * 272 + (uint64_t)v19) {
            v24 = (struct s_141ffcfd0_36 *)(v23 + 16);
            for (;;) {
                v25 = (struct s_141ffcfd0_37 *)v24->f0x8_64;
                if (v25 == NULL) break;
                v26 = (struct s_141ffcfd0_38 *)sub_1450fb340(v25->f0x110_32);
                if (v26 != NULL) {
                    v27 = v26->f0x9c_32;
                    if ((uint8_t)sub_144ecebe0(v27) != 0) {
                        if ((uint8_t)sub_144da28f0(v27) != 0) {
                            VCALL(a1, 50)(a1); return;
                        }
                    }
                }
                if (v16 != v6) {
                    v28 = v16 + 1;
                    for (;;) {
                        if (v28 >= v6) {
                            if (v28 == v6) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) goto L_b22;
                        v28 = v28 + 1;
                    }
                    v28 = v6;
                } else {
                    v28 = v6;
                }
            L_b22:
                *(uint32_u *)&local_a8[100] = v28;
                v29 = v28 >> 4;
                v30 = v20 & 0xfffffff;
                v31 = v28 & 0xf;
                v32 = v29 * 272 + (uint64_t)v5;
                v33 = (void *)(v32 + (v31 << 4));
                if ((uint64_t)v33 == v30 * 272 + (uint64_t)v19) {
                    v34 = v31;
                    goto continue_b43;
                }
                v35 = v33 + 16;
                for (;;) {
                    v36 = (void *)v35->f0x8_64;
                    v37 = (uint32_t)VCALL(v36, 6)(v36, v32, v30, v35);
                    if ((*(uint32_u *)(local_a8 + ((uint64_t)(v37 >> 5) << 2) + 80) >> (v37 & 0x1f)) & 1) break;
                    if (v28 == v6) {
                        v32 = v6;
                        goto continue_b34;
                    }
                    v32 = v28 + 1;
                    for (;;) {
                        if ((uint32_t)v32 >= v6) {
                            if ((uint32_t)v32 == v6) {
                                v32 = v6;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v32 >> 4) * 272 + ((uint32_t)v32 & 0xf)))) break;
                        v32 = (uint32_t)v32 + 1;
                    }
                    *(uint32_u *)&local_a8[100] = v32;
                continue_b34:
                    v38 = *(ptr_u *)&local_a8[64];
                    v28 = v32;
                    v29 = (uint32_t)v32 >> 4;
                    v39 = v38->f0x4d0_32;
                    v19 = (void *)v38->f0x4e0_64;
                    v40 = (uint32_t)v32 & 0xf;
                    v41 = (v40 << 4) + (v29 * 272 + (uint64_t)v5);
                    v30 = v39 & 0xfffffff;
                    if (v41 == v30 * 272 + (uint64_t)v19) {
                        v34 = v40;
                        v20 = v39;
                        goto continue_b43;
                    }
                    v35 = (struct s_141ffcfd0_39 *)(v41 + 16);
                }
                v42 = *(ptr_u *)&local_a8[64];
                v43 = v42->f0x4d0_32;
                v29 = v28 >> 4;
                v30 = v43 & 0xfffffff;
                v34 = v28 & 0xf;
                v19 = (void *)v42->f0x4e0_64;
                v20 = v43;
            continue_b43:
                v44 = (v34 << 4) + (v29 * 272 + (uint64_t)v5);
                if (v44 == v30 * 272 + (uint64_t)v19) break;
                v24 = (struct s_141ffcfd0_36 *)(v44 + 16);
                v16 = v28;
            }
        }
    }
    sub_140ce9900(a1->f0x48_64, a1, 0, 1, 0, 1, 0);
    VCALL(a1, 50)(a1); return;
}
