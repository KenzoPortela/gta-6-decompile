#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ac0e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/1416ac790.h"
#include "unsorted/144caa080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b4da0.h"

void class_14671af20::dtor()
{
    struct s_1457b52e0_0 *v1;
    struct s_1457b52e0_0 *v2;
    struct s_144caa080_0 *v3;
    void *v4, *v6, *v13, *v16, *v23, *v26, *v33;
    uint32_t v5, v7, v8, v9, v14, v15, v17, v18, v19, v24, v25, v27, v28, v29, v34;
    uint64_t v10, v11, v12, v20, v21, v22, v30, v31, v32, v35, v36, v37, v38, v39;

    this->vt = ((struct class_14671af20_vtbl *)((void *)&g_14671af20));
    v1 = (struct s_1457b52e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1457b52e0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (struct s_1457b52e0_0 *)this->f0x60_64;
    if (v2 != NULL) {
        sub_1457b52e0(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    v3 = (struct s_144caa080_0 *)this->f0x68_64;
    if (v3 != NULL) {
        sub_144caa080(v3);
        sub_144d9c130(((uint64_t)(v3)));
    }
    v4 = (void *)this->f0x70_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = this->f0x88_32;
    v6 = (void *)this->f0x90_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 != v10) {
        v12 = v11 + 16;
        do {
            v13 = *(ptr_u *)(((char *)(v6)) + v12 + 8);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
            if (v8 == v7) {
                v14 = v7;
                goto continue_b16;
            }
            v14 = v8 + 1;
            for (;;) {
                if (v14 >= v7) {
                    if (v14 == v7) {
                        v14 = v7;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
                v14 = v14 + 1;
            }
        continue_b16:
            v12 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
            v8 = v14;
        } while (v12 != v10 + 16);
    }
    v15 = this->f0x98_32;
    v16 = (void *)this->f0xa0_64;
    v17 = v15 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v15 & 0xfffffff) * 272;
    v21 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4);
    if (v21 != v20) {
        v22 = v21 + 16;
        do {
            v23 = *(ptr_u *)(((char *)(v16)) + v22 + 8);
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 1);
            }
            if (v18 == v17) {
                v24 = v17;
                goto continue_b32;
            }
            v24 = v18 + 1;
            for (;;) {
                if (v24 >= v17) {
                    if (v24 == v17) {
                        v24 = v17;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
                v24 = v24 + 1;
            }
        continue_b32:
            v22 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
            v18 = v24;
        } while (v22 != v20 + 16);
    }
    v25 = this->f0xa8_32;
    v26 = (void *)this->f0xb0_64;
    v27 = v25 << 4;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 272;
    v31 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
    if (v31 != v30) {
        v32 = v31 + 16;
        do {
            v33 = *(ptr_u *)(((char *)(v26)) + v32 + 8);
            if (v33 != NULL) {
                VCALL(v33, 0)(v33, 1);
            }
            if (v28 == v27) {
                v34 = v27;
                goto continue_b48;
            }
            v34 = v28 + 1;
            for (;;) {
                if (v34 >= v27) {
                    if (v34 == v27) {
                        v34 = v27;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) break;
                v34 = v34 + 1;
            }
        continue_b48:
            v32 = (uint64_t)(v34 >> 4) * 272 + (uint8_t)(v34 << 4) + 16;
            v28 = v34;
        } while (v32 != v30 + 16);
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 304)));
    v35 = this->f0x138_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0x138_64 = 0;
    sub_1457b5050(((struct s_1457b5050_0 *)(((char *)((void *)this)) + 224)));
    if (this->f0xda_16 != 0) {
        v36 = this->f0xd0_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    ((struct class_14671b390 *)((struct class_14671b390 *)((uint64_t)this + 184)))->dtor();
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 168)));
    v37 = this->f0xb0_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    this->f0xb0_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 152)));
    v38 = this->f0xa0_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    this->f0xa0_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 136)));
    v39 = this->f0x90_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    this->f0x90_64 = 0;
    sub_1457b5350(((struct s_1457b5350_0 *)(((char *)((void *)this)) + 120))); return;
}
