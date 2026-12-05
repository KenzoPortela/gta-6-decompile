#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b9ca0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14135c6f0.h"
#include "unsorted/143136140.h"
#include "unsorted/144d9a260.h"

void class_1463cdb10::dtor()
{
    void *v1, *v4, *v5, *v7, *v8, *v10, *v11;
    uint32_t v2, v6, v13;
    uint64_t v3, v9;
    struct s_1455b9ca0_32 *v12;

    this->vt = ((struct class_1463cdb10_vtbl *)((void *)&g_1463cdb10));
    v1 = (void *)this->f0x148_64;
    v2 = this->f0x144_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x148_64;
    }
    this->f0x144_32 = 0;
    if ((uint64_t)this + 336 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x140_32 = 4;
    this->f0x148_64 = 0;
    v5 = (void *)this->f0x20_64;
    v6 = this->f0x10_32;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + 24;
        v8 = v5;
        do {
            v9 = 0;
            v10 = v7;
            do {
                v11 = ((char *)(v8)) + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b6;
                *(uint8_t *)v11 = 128;
                v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)v10));
                if (v12 == NULL) goto continue_b6;
                v13 = v12->f0x10_32;
                v12->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b6:
                v9 = v9 + 1;
                v10 = ((char *)(v10)) + 16;
            } while (v9 != 16);
            v8 = ((char *)(v8)) + 272;
            v7 = ((char *)(v7)) + 272;
        } while ((uint64_t)v8 != (uint64_t)v6 * 272 + (uint64_t)v5);
        v5 = (void *)this->f0x20_64;
    }
    this->f0x14_32 = 0;
    if ((uint64_t)this + 48 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x10_32 = 1;
    this->f0x20_64 = 0;
    return;
}
