#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144815050.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1406c0200.h"
#include "unsorted/1406c05a0.h"
#include "unsorted/1406c0780.h"
#include "unsorted/14088aba0.h"
#include "unsorted/144d9a260.h"

struct class_14667fa28 *class_14667fa28::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v12;
    void *v2, *v4, *v13, *v15;
    uint64_t v3, v7, v11, v14;
    struct s_144815050_32 *v5;
    uint32_t v6, v8;
    struct s_144815050_33 *v9, *v10;
    struct s_144815050_34 *v16;

    this->vt = ((struct class_14667fa28_vtbl *)((void *)&g_14667fa28));
    this->vf1();
    v1 = this->f0x7a_16;
    v2 = (void *)this->f0x70_64;
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            v5 = ((struct s_14023db00_34 *)(*(ptr_u *)v4));
            if (v5 != NULL && (v5->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v4)) + 12) != 1) {
                    __trap("bp");
                }
                VCALL(v5, 0)(v5, 1);
                *(uint64_u *)v4 = 0;
            }
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    v6 = this->f0x88_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = ((struct s_144815050_33 *)(*(ptr_u *)(this->f0x80_64 + (v7 << 3))));
            if (v9 == NULL) goto continue_b16;
            do {
                v10 = (struct s_144815050_33 *)v9->f0x8_64;
                sub_144d9c130(((uint64_t)(v9)));
                v9 = v10;
            } while (v9 != NULL);
            v8 = this->f0x88_32;
        continue_b16:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v11 = this->f0x80_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x80_64 = 0;
    this->f0x90_32 = 0;
    this->f0x88_32 = 0;
    v12 = this->f0x7a_16;
    if (v12 != 0) {
        v13 = (void *)this->f0x70_64;
        v14 = 0;
        for (;;) {
            v15 = ((char *)(v13)) + v14;
            v16 = ((struct s_14023db00_34 *)(*(ptr_u *)v15));
            if (v16 != NULL && (v16->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v15)) + 12) != 1) {
                    __trap("bp");
                }
                VCALL(v16, 0)(v16, 1);
                *(uint64_u *)v15 = 0;
            }
            v14 = v14 + 16;
            if ((uint32_t)v12 << 4 == v14) break;
        }
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    ((struct class_14667fa38 *)((struct class_14667fa38 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
