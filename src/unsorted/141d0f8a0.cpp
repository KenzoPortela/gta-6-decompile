#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0f8a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/140dc6740.h"
#include "unsorted/14113d760.h"
#include "unsorted/14113e660.h"
#include "unsorted/14117a410.h"
#include "unsorted/143b88030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1455060a0.h"

void sub_141d0f8a0(struct class_14652dd80 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v5, v6, v7, v12, v13, v15;
    void *v4, *v10, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33;
    uint64_t v8, v9, v14, v16;
    struct s_141d0f8a0_32 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    v1 = a1->f0x133c_32 - 1;
    if (v1 > -1) {
        v2 = v1;
        for (;;) {
            sub_143b8aeb0(a1, v2);
            if (v2 == 0) break;
            v2 = v2 - 1;
        }
    }
    v3 = a1->f0x20_32;
    v4 = ((char *)((void *)a1)) + 48;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v8 != (uint64_t)(v3 & 0xfffffff) * 272) {
        v9 = v8 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)((void *)a1)) + v9 + 56);
            if (v10 != NULL) {
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 192)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 184)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 176)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 168)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 160)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 152)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 144)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 136)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 128)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 120)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 112)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 104)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 96)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 88)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 80)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v10)) + 72)));
                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977b8));
                sub_1455060a0(v11, v10);
                if (v11->f0x18_64 != 0) {
                    sub_140189080(v11, v10);
                }
            }
            if (v6 != v5) {
                v12 = v6 + 1;
                for (;;) {
                    if (v12 >= v5) {
                        if (v12 == v5) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto L_b51;
                    v12 = v12 + 1;
                }
                v12 = v5;
            } else {
                v12 = v5;
            }
        L_b51:
            v13 = a1->f0x20_32;
            v14 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4);
            if (v14 == (uint64_t)(v13 & 0xfffffff) * 272) {
                v15 = v13;
                break;
            }
            v9 = v14 + 16;
            v6 = v12;
        }
    } else {
        v15 = v3;
    }
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = ((char *)((void *)a1)) + v16;
            v18 = ((char *)(v17)) + 48;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v17)) + 49;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v17)) + 50;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v17)) + 51;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v17)) + 52;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v17)) + 53;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v17)) + 54;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v17)) + 55;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v17)) + 56;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v17)) + 57;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v17)) + 58;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v17)) + 59;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v17)) + 60;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v17)) + 61;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v17)) + 62;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v17)) + 63;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v16 = v16 + 272;
        } while ((uint64_t)v15 * 272 != v16);
    }
    a1->f0x24_32 = 0;
    a1->f0x1640_32 = 0xffffffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38))); return;
}

void class_14652dd80::dtor()
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    this->vt = ((struct class_14652dd80_vtbl *)((void *)&g_14652dd80));
    sub_141d0f8a0(this);
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)this + 5472)))->dtor();
    this->f0x154c_32 = 0;
    v1 = this->f0x1550_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1548_32 = 0;
    this->f0x1550_64 = 0;
    this->f0x1440_64 = 64;
    this->f0x1338_64 = 64;
    this->f0x1130_64 = 64;
    v2 = this->f0x20_32;
    if (v2 == 0) {
        this->f0x20_64 = 16;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
    }
    v3 = 0;
    do {
        v4 = ((char *)((void *)this)) + v3;
        v5 = ((char *)(v4)) + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v4)) + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v4)) + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v4)) + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v4)) + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v4)) + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v4)) + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v4)) + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v4)) + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v4)) + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v4)) + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v4)) + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v4)) + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v4)) + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v4)) + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v4)) + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v3 = v3 + 272;
    } while ((uint64_t)v2 * 272 != v3);
    this->f0x20_64 = 16;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
