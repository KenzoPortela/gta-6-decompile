#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416acab0.h"
#include "unsorted/14056e730.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/1416ac0e0.h"
#include "unsorted/1416ac790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b4da0.h"

void class_14671d2a0::dtor()
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v20;
    void *v2, *v9, *v12, *v19;
    uint64_t v6, v7, v8, v16, v17, v18, v22, v23, v24;
    struct s_1416acab0_32 *v21;

    this->vt = ((struct class_14671d2a0_vtbl *)((void *)&g_14671d2a0));
    v1 = this->f0x58_32;
    v2 = (void *)this->f0x60_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(ptr_u *)(((char *)(v2)) + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b14;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b14:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    v11 = this->f0x68_32;
    v12 = (void *)this->f0x70_64;
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v17 != v16) {
        v18 = v17 + 16;
        do {
            v19 = *(ptr_u *)(((char *)(v12)) + v18 + 8);
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1);
            }
            if (v14 == v13) {
                v20 = v13;
                goto continue_b29;
            }
            v20 = v14 + 1;
            for (;;) {
                if (v20 >= v13) {
                    if (v20 == v13) {
                        v20 = v13;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
                v20 = v20 + 1;
            }
        continue_b29:
            v18 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
            v14 = v20;
        } while (v18 != v16 + 16);
    }
    v21 = (struct s_1416acab0_32 *)this->f0x78_64;
    if (v21 != NULL) {
        if (v21->f0xa_16 != 0) {
            v22 = v21->f0x0_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        }
        sub_144d9c130(((uint64_t)(v21)));
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 104)));
    v23 = this->f0x70_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x70_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 88)));
    v24 = this->f0x60_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x60_64 = 0;
    ((struct class_14671b390 *)((struct class_14671b390 *)((uint64_t)this + 64)))->dtor();
    ((struct class_14671d270 *)((struct class_14671d270 *)this))->dtor(); return;
}
