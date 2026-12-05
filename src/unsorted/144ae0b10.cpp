#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ae0b10.h"
#include "unsorted/140001000.h"
#include "unsorted/144ae08a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"

void class_1466d2b80::vf11(struct s_1400016d0_33 *a2)
{
    uint16_t v1, v11;
    void *v2, *v4, *v7, *v8, *v12, *v15;
    uint64_t v3, v6, v10, v13;
    uint32_t v5;
    struct s_1450caf90_0 *v9;
    struct s_1450cb0e0_0 *v14;

    v1 = this->f0x38_16;
    v2 = (void *)this->f0x30_64;
    if (v1 != this->f0x3a_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 4);
        if (v1 != 0) {
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                if (v7 == NULL) goto continue_b7;
                v8 = ((char *)(v2)) + v6;
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
                *(ptr_u *)v7 = v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v7);
                }
                *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(((char *)(v8)) + 8);
            continue_b7:
                v6 = v6 + 16;
            } while ((uint32_t)v1 << 4 != v6);
        }
        v10 = ((uint32_t)v1 << 4) + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v10 + 8) = 0;
        }
        *(uint64_u *)(v10 + 16) = 0;
        *(uint32_u *)(v10 + 24) = 0;
        *(uint64_u *)(v10 + 32) = 0;
        *(uint32_u *)(v10 + 40) = 0;
        *(uint64_u *)(v10 + 48) = 0;
        *(uint32_u *)(v10 + 56) = 0;
        *(uint64_u *)(v10 + 64) = 0;
        *(uint32_u *)(v10 + 72) = 0;
        *(uint64_u *)(v10 + 80) = 0;
        *(uint32_u *)(v10 + 88) = 0;
        *(uint64_u *)(v10 + 96) = 0;
        *(uint32_u *)(v10 + 104) = 0;
        *(uint64_u *)(v10 + 112) = 0;
        *(uint32_u *)(v10 + 120) = 0;
        *(uint64_u *)(v10 + 128) = 0;
        *(uint32_u *)(v10 + 136) = 0;
        *(uint64_u *)(v10 + 144) = 0;
        *(uint32_u *)(v10 + 152) = 0;
        *(uint64_u *)(v10 + 160) = 0;
        *(uint32_u *)(v10 + 168) = 0;
        *(uint64_u *)(v10 + 176) = 0;
        *(uint32_u *)(v10 + 184) = 0;
        *(uint64_u *)(v10 + 192) = 0;
        *(uint32_u *)(v10 + 200) = 0;
        *(uint64_u *)(v10 + 208) = 0;
        *(uint32_u *)(v10 + 216) = 0;
        *(uint64_u *)(v10 + 224) = 0;
        *(uint32_u *)(v10 + 232) = 0;
        *(uint64_u *)(v10 + 240) = 0;
        *(uint32_u *)(v10 + 248) = 0;
        v11 = this->f0x3a_16;
        if (v11 != 0) {
            v12 = v2;
            v13 = (uint32_t)v11 << 4;
            do {
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                if (v14 != NULL) {
                    sub_1450cb0e0(v14, v12);
                }
                *(uint64_u *)v12 = 0;
                v12 = ((char *)(v12)) + 16;
                v13 = v13 - 16;
            } while (v13 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x3a_16 = v5;
        this->f0x30_64 = (uint64_t)v4;
        v3 = this->f0x38_16;
    }
    this->f0x38_16 = v3 + 1;
    v15 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 4);
    sub_145302dc0(v15, a2);
    *(uint32_u *)(((char *)(v15)) + 8) = 0;
    return;
}
