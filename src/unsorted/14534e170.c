#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534e170.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14004b660.h"
#include "unsorted/140140e40.h"
#include "unsorted/14062fcd0.h"
#include "unsorted/14062fdc0.h"
#include "unsorted/140630840.h"
#include "unsorted/140631ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fa60.h"

uint64_t sub_14534e170(struct s_14534e170_0 *a1, uint64_t a2)
{
    struct s_14534e170_34 *v1;
    uint64_t v2;

    sub_14062fcd0(a1);
    v1 = (struct s_14534e170_34 *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0xc0_64 + 8) + 156));
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 200);
        if (v2 != (uint64_t)class_14651e490__vf25) {
            ((fn_t)v2)(v1);
        } else {
            class_14651e490__vf25((struct class_14651e490 *)v1);
        }
    }
    sub_140630840(a1, a2);
    sub_14534e1f0(a1);
    sub_14534e4b0(a1);
    return sub_14534e770(a1);
}

void sub_14534e1f0(struct s_14534e1f0_0 *a1)
{
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint64_t v2, v4, v7;
    uint8_t v3;
    uint32_t v5;

    v1 = (void *)a1 + 232;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v1,   &v2);
    v3 = a1->f0x297_8;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if ((v3 & 1) == 0) {
        sub_144d9dab0(v1); return;
    }
    v5 = a1->f0x0_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x8_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 24,   &v4);
            }
            v9 = v8 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 296,   &v4);
            }
            v10 = v8 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 568,   &v4);
            }
            v11 = v8 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 840,   &v4);
            }
            v12 = v8 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 1112,   &v4);
            }
            v13 = v8 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 1384,   &v4);
            }
            v14 = v8 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 1656,   &v4);
            }
            v15 = v8 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 1928,   &v4);
            }
            v16 = v8 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 2200,   &v4);
            }
            v17 = v8 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 2472,   &v4);
            }
            v18 = v8 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 2744,   &v4);
            }
            v19 = v8 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 3016,   &v4);
            }
            v20 = v8 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 3288,   &v4);
            }
            v21 = v8 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 3560,   &v4);
            }
            v22 = v8 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 3832,   &v4);
            }
            v23 = v8 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v8 + 4104,   &v4);
            }
            v7 = v7 + 4368;
        } while ((uint64_t)v5 * 4368 != v7);
        v4 = (v4 & 0xffffffffffffff00) | a1->f0x297_8;
    }
    a1->f0x4_32 = 0;
    a1->f0x297_8 = (uint8_t)v4 & 0xfe;
    sub_144d9dab0(v1); return;
}

void sub_14534e4b0(struct s_14534e4b0_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v8, *v9, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28;
    uint32_t v2, v11;
    uint64_t v5, v7, v12;

    v1 = (void *)a1 + 296;
    sub_140004b40(v1);
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        a1->f0x14_32 = 0;
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = v3;
    do {
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b5;
            *(uint8_t *)v6 = 128;
            v7 = (uint64_t)v4 + 16 + v5 * 24;
            v8 = (void *)(v7 + 16);
            v9 = *(ptr_u *)v8;
            v10 = (void *)(v7 + 8);
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = 0;
                do {
                    v13 = v9 + v12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v13 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v13 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v13 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v13 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v13 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v13 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v13 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v13 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v13 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v13 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v13 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v13 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v13 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v13 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v13 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v12 = v12 + 144;
                } while (((uint64_t)v11 << 4) + ((uint64_t)v11 << 7) != v12);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(v7 + 12) = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b5:
            v5 = v5 + 1;
        } while (v5 != 16);
        v4 = v4 + 400;
    } while ((uint64_t)v4 != (uint64_t)v2 * 400 + (uint64_t)v3);
    a1->f0x14_32 = 0;
    sub_144d9dab0(v1); return;
}

uint64_t sub_14534e770(struct s_14534e770_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v8, *v9, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28;
    uint32_t v2, v11, v30;
    uint64_t v5, v7, v12;
    struct s_14534e770_32 *v29;

    v1 = (void *)a1 + 264;
    sub_140004b40(v1);
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        a1->f0x24_32 = 0;
        return sub_144d9dab0(v1);
    }
    v3 = (void *)a1->f0x28_64;
    v4 = v3;
    do {
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b4;
            *(uint8_t *)v6 = 128;
            v7 = (uint64_t)v4 + 16 + v5 * 24;
            v8 = (void *)(v7 + 16);
            v9 = *(ptr_u *)v8;
            v10 = (void *)(v7 + 8);
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = 0;
                do {
                    v13 = v9 + v12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v13 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v13 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v13 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v13 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v13 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v13 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v13 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v13 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v13 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v13 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v13 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v13 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v13 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v13 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v13 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v12 = v12 + 80;
                } while (((uint64_t)v11 << 4) + ((uint64_t)v11 << 6) != v12);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(v7 + 12) = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
            v29 = *(ptr_u *)v7;
            if (v29 == NULL) goto continue_b4;
            v30 = v29->f0x10_32;
            v29->f0x10_32 = v30 - 1;
            if (v30 == 1) {
                VCALL(v29, 0)(v29, 1);
            }
        continue_b4:
            v5 = v5 + 1;
        } while (v5 != 16);
        v4 = v4 + 400;
    } while ((uint64_t)v4 != (uint64_t)v2 * 400 + (uint64_t)v3);
    a1->f0x24_32 = 0;
    return sub_144d9dab0(v1);
}
