#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c0fd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457684c0.h"

void class_146540c90::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146540c90_vtbl *)((void *)&g_146540c90));
    sub_1428c1040(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_1428c1040(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_1428c1040(struct s_1428c1040_0 *a1)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b43;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + (v4 << 5);
            v7 = (void *)(v6 + 24);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 16);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = ((char *)(v8)) + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = ((char *)(v12)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = ((char *)(v12)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v12)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v12)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v12)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v12)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v12)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v12)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v12)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v12)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v12)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v12)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v12)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v12)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v12)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 528;
                } while ((uint64_t)v10 * 528 != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 20) = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b43:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 528;
    } while ((uint64_t)v3 != (uint64_t)v1 * 528 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}

int16_t class_146540c90::vf2()
{
    return this->f0xc_16;
}

uint64_t class_146540c90::vf3(uint32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x10_64;
    v2 = (uint32_t)sub_145768900(this->f0x8_32, v1, a2);
    return v2 != -1 ? ((v2 & 0xf) << 5) + ((uint64_t)(v2 >> 4) * 528 + (uint64_t)v1) + 24 : 0;
}

struct class_146540c90 *class_146540c90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
