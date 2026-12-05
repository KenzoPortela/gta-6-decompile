#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14138d250.h"
#include "unsorted/14138cd20.h"
#include "unsorted/14138d070.h"
#include "unsorted/1431c2930.h"
#include "unsorted/1431c2980.h"
#include "unsorted/144d9a260.h"

void class_1463d2ef0::sub_14138d250()
{
    uint16_t v1, v2, v3, v4, v10, v13, v19;
    uint64_t v5, v6, v8, v16, v17, v20;
    void *v7, *v11, *v12, *v14, *v18;
    struct s_14138d250_32 *v9;
    uint32_t v15;

    v1 = this->f0x1d0_16;
    v2 = this->f0x210_16;
    if (v2 == v1 || this->f0x212_16 == 0) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = this->f0x208_64;
        if (v5 == 0) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v3 = this->f0x210_16;
            v4 = this->f0x1d0_16;
        }
    }
    if (v3 != v4) {
        this->f0x210_16 = v4;
        this->f0x212_16 = v4;
        if (v4 == 0) {
            this->f0x208_64 = 0;
            goto L_b5;
        }
        v6 = ((uint64_t)(sub_1431c2930(v4)));
        this->f0x208_64 = v6;
        v4 = this->f0x210_16;
    } else {
        v6 = this->f0x208_64;
    }
    if (v4 != 0) {
        v7 = (void *)this->f0x1c8_64;
        v8 = 0;
        for (;;) {
            *(uint128_u *)(v6 + v8) = *(uint128_u *)(((char *)(v7)) + v8);
            v8 = v8 + 16;
            if ((uint32_t)v4 << 4 == v8) break;
        }
    }
L_b5:
    v9 = (struct s_14138d250_32 *)this->f0x20_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x210_16;
    if (v10 != 0) {
        v11 = (void *)v9->f0x208_64;
        v12 = v11;
        for (;;) {
            v13 = this->f0x210_16;
            if (v13 != 0) {
                v14 = (void *)this->f0x208_64;
                v15 = *(uint32_u *)v12;
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v14)) + v16) == v15) goto L_b22;
                    v16 = v16 + 16;
                } while ((uint32_t)v13 << 4 != v16);
            }
            if (v13 != this->f0x212_16) {
                v17 = v13;
            } else {
                sub_1431c2980(((struct s_140145b90_0 *)(((char *)((void *)this)) + 520)), (uint64_t)v13 + 16, v13);
                v17 = this->f0x210_16;
            }
            v18 = (void *)this->f0x208_64;
            this->f0x210_16 = v17 + 1;
            *(uint128_u *)(((char *)(v18)) + ((uint32_t)(uint16_t)v17 << 4)) = *(uint128_u *)v12;
        L_b22:
            v12 = ((char *)(v12)) + 16;
            if ((uint64_t)v12 == ((uint32_t)v10 << 4) + (uint64_t)v11) break;
        }
    }
    v19 = this->f0x210_16;
    if (this->f0x212_16 <= v19) {
        return;
    }
    if (v19 != 0) {
        sub_1431c2980(((struct s_140145b90_0 *)(((char *)((void *)this)) + 520)), v19, v19); return;
    }
    v20 = this->f0x208_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    return;
}
