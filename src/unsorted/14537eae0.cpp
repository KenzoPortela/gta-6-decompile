#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537eae0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1401162b0.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1406d7540.h"
#include "unsorted/1406d7860.h"
#include "unsorted/1407f2800.h"
#include "unsorted/1416b5d20.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/145242f80.h"

void class_1465ec140::vf4(struct s_14537eaf0_1 *a2)
{
    sub_14537eaf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2); return;
}

void sub_14537eaf0(struct s_14537eaf0_0 *a1, struct s_14537eaf0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v13, v14, v17, v18, v19, v22, v23, v24, v25;
    void *v2, *v15;
    uint64_t v6, v7, v12, v20, v21;
    struct s_14537eaf0_32 *v8;
    struct s_14537eaf0_33 *v10;
    struct s_14537eaf0_34 *v11;
    uint8_t v16;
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
    v6 = (uint64_t)(v4 >> 4) * 400;
    v7 = v6 + (v4 & 0xf) * 24;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v8 = ((struct s_1416b5d50_34 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v3;
    do {
        v10 = (struct s_14537eaf0_33 *)v8->f0x10_64;
        if ((uint8_t)sub_144fc30b0((v6 & 0xffffffffffffff00) | v10->f0x3f_8) == 0) {
            v11 = (struct s_14537eaf0_34 *)a2->f0x20_64;
            v12 = v10->f0x20_64;
            v13 = v10->f0x30_32;
            v14 = v11->f0x20_32;
            v15 = (void *)v11->f0x30_64;
            *(uint64_u *)&local_4c[4] = v12;
            if ((uint8_t)sub_144fc3130(v14, v15, ((void *)(v12)), v13) != 0) {
                v16 = 1;
            } else {
                v16 = (v10->f0x24a_8 & 8) >> 3;
            }
            sub_1452436c0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_4c[4])), local_4c);
            if (v16 == 0 && *(uint32_u *)local_4c == 0) {
                if (v4 != v9) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                        v17 = v4 + 1;
                        if (v9 == v17) {
                            v4 = v9;
                            break;
                        }
                        v4 = v17;
                    }
                }
                sub_1406d7860(a1, v4);
                v2 = (void *)a1->f0x8_64;
                v18 = a1->f0x0_32 << 4;
                if (v4 == v18) {
                    v9 = v4;
                    goto continue_b18;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v9 = v18;
                        goto continue_b18;
                    }
                    v19 = v4 + 1;
                    if (v18 == v19) {
                        v9 = v18;
                        v4 = v9;
                        goto continue_b18;
                    }
                    v4 = v19;
                }
            }
            sub_14537ee10(((struct class_1465e87d0 *)(v8->f0x10_64)), 1);
            v10 = (struct s_14537eaf0_33 *)v8->f0x10_64;
        }
        v20 = *(uint64_u *)(v10->f0x0_64 + 48);
        if (v20 != (uint64_t)class_1465e8640__vf6) {
            v21 = ((fn_t)v20)(v10);
            v10 = (struct s_14537eaf0_33 *)v8->f0x10_64;
        } else {
            v21 = class_1465e8640__vf6((struct class_1465e8640 *)v10);
        }
        if ((uint8_t)v21 != 0) {
            sub_1401162b0(v10);
            v10 = (struct s_14537eaf0_33 *)v8->f0x10_64;
        }
        if (v10->f0x3e_8 == 0) {
            sub_144fc30d0(((struct s_1403ca990_0 *)(((char *)((void *)v10)) + 12)), a2->f0x14_32, *(uint8_t *)(a2->f0x20_64 + 1394) & 1);
            v10 = (struct s_14537eaf0_33 *)v8->f0x10_64;
        }
        if ((v10->f0x3f_8 & 8) != 0 && v10->f0x1c_32 == 3) {
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v22 = v4 + 1;
                    if (v9 == v22) {
                        v4 = v9;
                        break;
                    }
                    v4 = v22;
                }
            }
            sub_1406d7860(a1, v4);
            v2 = (void *)a1->f0x8_64;
            v23 = a1->f0x0_32 << 4;
            if (v4 != v23) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v9 = v23;
                        break;
                    }
                    v24 = v4 + 1;
                    if (v23 == v24) {
                        v9 = v23;
                        v4 = v9;
                        break;
                    }
                    v4 = v24;
                }
            } else {
                v9 = v4;
            }
        } else if (v4 == v9) {
            v9 = v4;
        } else {
            for (;;) {
                v25 = v4 + 1;
                if (v25 >= v9) {
                    if (v25 != v9) {
                        v4 = v25;
                        continue;
                    }
                    v4 = v9;
                    break;
                }
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) {
                    v4 = v25;
                    break;
                }
                v4 = v25;
            }
        }
    continue_b18:
        v6 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v8 = (struct s_14537eaf0_32 *)(v6 + 16);
    } while (v6 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    return;
}

int8_t sub_14537ee10(struct s_14537ee10_0 *a1, uint8_t a2)
{
    uint8_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x300_8;
    if ((v1 & 1) == 0 || a2 != 0) {
        v2 = sub_1406d7540(((struct class_1465e86f0 *)(((char *)((void *)a1)) + 592)), ((struct s_1400525e0_35 *)(a1->f0x20_64)));
        v3 = (((uint8_t)v2 << 1) | (a1->f0x300_8 & 0xfc)) + 1;
        a1->f0x300_8 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    return (v4 & 2) >> 1;
}
