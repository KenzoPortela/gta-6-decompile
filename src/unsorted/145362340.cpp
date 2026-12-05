#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145362340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1401162b0.h"
#include "unsorted/140682130.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140901a10.h"
#include "unsorted/1416b5d20.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/145242f80.h"

void class_1465ec2c0::vf4(struct s_145362350_1 *a2)
{
    sub_145362350(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2); return;
}

void sub_145362350(struct s_145362350_0 *a1, struct s_145362350_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v12, v13, v16, v17, v18, v20, v21, v22, v23;
    void *v2, *v14;
    uint64_t v6, v11, v24;
    struct s_145362350_32 *v7;
    struct s_145362350_33 *v9, *v19;
    struct s_145362350_34 *v10;
    uint8_t v15;
    uint8_t local_4c[12];

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    for (;;) {
        v9 = (struct s_145362350_33 *)v7->f0x10_64;
        if ((uint8_t)sub_144fc30b0(((uint64_t)a1 & 0xffffffffffffff00) | v9->f0x3f_8) == 0) {
            v10 = (struct s_145362350_34 *)a2->f0x20_64;
            v11 = v9->f0x20_64;
            v12 = v9->f0x30_32;
            v13 = v10->f0x20_32;
            v14 = (void *)v10->f0x30_64;
            *(uint64_u *)&local_4c[4] = v11;
            if ((uint8_t)sub_144fc3130(v13, v14, ((void *)(v11)), v12) != 0) {
                v15 = 1;
            } else {
                v15 = (v9->f0x24a_8 & 8) >> 3;
            }
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_4c[4])), local_4c);
            if (v15 == 0 && *(uint32_u *)local_4c == 0) {
                if (v4 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                        v16 = v4 + 1;
                        if (v8 == v16) {
                            v4 = v8;
                            break;
                        }
                        v4 = v16;
                    }
                }
                sub_140901a10(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v17 = a1->f0x0_32 << 4;
                if (v4 != v17) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v8 = v17;
                            break;
                        }
                        v18 = v4 + 1;
                        if (v17 == v18) {
                            v4 = v17;
                            v8 = v17;
                            break;
                        }
                        v4 = v18;
                    }
                } else {
                    v8 = v4;
                }
                goto L_b22;
            }
            sub_140682130(((void *)(v7->f0x10_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v9 = (struct s_145362350_33 *)v7->f0x10_64;
        }
        if ((uint8_t)VCALL(v9, 6)(v9)   != 0) {
            sub_1401162b0(((struct class_1465e87d0 *)(v7->f0x10_64)));
        }
        v19 = (struct s_145362350_33 *)v7->f0x10_64;
        if (v19->f0x3e_8 == 0) {
            sub_144fc30d0(((struct s_1403ca990_0 *)(((char *)((void *)v19)) + 12)), a2->f0x14_32, *(uint8_t *)(a2->f0x20_64 + 1394) & 1);
            v19 = (struct s_145362350_33 *)v7->f0x10_64;
        }
        if ((v19->f0x3f_8 & 8) != 0 && v19->f0x1c_32 == 3) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v20 = v4 + 1;
                    if (v8 == v20) {
                        v4 = v8;
                        break;
                    }
                    v4 = v20;
                }
            }
            sub_140901a10(a1, v4);
            v2 = (void *)a1->f0x8_64;
            v21 = a1->f0x0_32 << 4;
            if (v4 != v21) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v21;
                        break;
                    }
                    v22 = v4 + 1;
                    if (v21 == v22) {
                        v8 = v21;
                        v4 = v8;
                        break;
                    }
                    v4 = v22;
                }
            } else {
                v8 = v4;
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v23 = v4 + 1;
                if (v23 >= v8) {
                    if (v23 == v8) break;
                    v4 = v23;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                        v4 = v23;
                        goto L_b22;
                    }
                    v4 = v23;
                }
            }
            v4 = v8;
        }
    L_b22:
        v24 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        if (v24 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v7 = (struct s_145362350_32 *)(v24 + 16);
    }
    return;
}
