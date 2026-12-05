#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b416c0.h"
#include "unsorted/140006180.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/14138e0a0.h"
#include "unsorted/14192a9a0.h"

void class_1463cb4d0::vf5(struct s_141b416f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141b416f0(a2, (uint64_t)this->f0x10_32 | 0x500000000); return;
}

void sub_141b416f0(struct s_141b416f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v15, v16, v18, v19, v20, v22, v23, v26, v27, v32, v34, v36;
    bool v3, v33, v38, v42;
    void *v5, *v12, *v28, *v30;
    uint64_t v6, v7, v17, v21, v24, v29, v31;
    uint128_t v9, v13;
    uint8_t v25;
    int64_t v35, v37, v39, v40, v41;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x4070_32;
            v3 = v1 == v2;
            a1->f0x4070_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3840_32;
            if (v4 == 0) {
                v5 = (void *)a1->f0x3850_64;
            } else {
                v6 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ v6 ^ 5) * 0x9ddfea08eb382d69;
                v5 = (void *)a1->f0x3850_64;
                v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v9 = (uint8_t)v8 & 0x7f;
                v10 = v8 >> 7;
                for (;;) {
                    v11 = v10 & (v4 - 1);
                    v12 = ((char *)(v5)) + (uint64_t)v11 * 784;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            v17 = (uint64_t)v12 + 16 + v16 * 48;
                            if (*(uint32_u *)(v17 + 4) != 5 || *(uint32_u *)v17 != (uint32_t)a2) goto continue_141b4188e;
                            v18 = v16 | (v11 << 4);
                            if (v18 == -1) goto break_b32;
                            v19 = v4 << 4;
                            if (v18 == v19) {
                                v20 = v18;
                                v21 = v18;
                                goto L_b34;
                            }
                            v20 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v20 >> 4) * 784 + (v20 & 0xf)))) {
                                    v21 = v19;
                                    goto L_b34;
                                }
                                v22 = v20 + 1;
                                if (v19 == v22) {
                                    v21 = v19;
                                    goto L_b33;
                                }
                                v20 = v22;
                            }
                        continue_141b4188e:
                            v23 = (v15 - 1) & v15;
                            v15 = v23;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        break_b32:
            v21 = v4 << 4;
        L_b33:
            v20 = v21;
        L_b34:
            v24 = (uint64_t)(v20 >> 4) * 784 + (v20 & 0xf) * 48;
            if (v24 == (uint64_t)(v4 & 0xfffffff) * 784) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v25 = *(uint8_t *)(((char *)(v5)) + (v24 + 16) + 32);
            while ((uint32_t)v21 != v20) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v20 >> 4) * 784 + (v20 & 0xf)))) {
                    v21 = v20;
                    goto L_b41;
                }
                v26 = v20 + 1;
                v20 = v26;
            }
        L_b41:
            sub_14138f290(((struct s_1410be730_0 *)(((char *)((void *)a1)) + 0x3840)), v21);
            if ((v25 & 6) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v27 = a1->f0x4_32;
            if (v27 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v28 = (void *)a1->f0x8_64;
            v29 = 0;
            do {
                v30 = ((char *)(v28)) + v29;
                if (*(uint32_u *)v30 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(((char *)(v30)) + 5)) != 0 && *(int8_t *)(((char *)(v30)) + 4) <= -1) {
                    sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                }
                v29 = v29 + 24;
            } while (((uint64_t)v27 << 3) + ((uint64_t)v27 << 4) != v29);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v31 = v1;
        v32 = a1->f0x4070_32;
        v33 = v1 == v32;
        a1->f0x4070_32 = v33 ? v1 + 0x10000 : v32;
        if (v1 != v32) {
            v1 = v33 ? v31 : (uint64_t)v32;
            continue;
        }
        v34 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v35 = a1->f0x4080_64;
        v36 = v34;
        while (v36 != 0) {
            if (v35 < 4294967296) {
                pause();
                v35 = a1->f0x4080_64;
            } else {
                v37 = a1->f0x4080_64;
                v38 = v35 == v37;
                a1->f0x4080_64 = v38 ? v35 + -4294967296 : v37;
                v39 = v38 ? v35 : v37;
                if (v35 == v39) goto L_b16;
                v35 = v39;
            }
            v36 = v36 - 1;
        }
        v40 = a1->f0x4080_64;
        do {
            local_48 = v40;
            for (; v40 <= 4294967295; v40 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, &local_48) != 0) goto L_b16;
            }
            v41 = a1->f0x4080_64;
            v42 = v40 == v41;
            a1->f0x4080_64 = v42 ? v40 + -4294967296 : v41;
            v40 = v42 ? v40 : v41;
        } while (local_48 != (uint64_t)v40);
    L_b16:
        v1 = v31;
    }
}
