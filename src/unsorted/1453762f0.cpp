#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453762f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1406c0200.h"
#include "unsorted/1406c0590.h"
#include "unsorted/1406c05a0.h"
#include "unsorted/1406c0780.h"
#include "unsorted/14088aba0.h"
#include "unsorted/141f6de60.h"
#include "unsorted/144d9a260.h"

void class_14667fa28::dtor()
{
    uint16_t v1, v12;
    void *v2, *v4;
    uint64_t v3, v7, v11;
    struct s_1453762f0_32 *v5;
    uint32_t v6, v8;
    struct s_1453762f0_33 *v9, *v10;

    ((struct class_14667ecf8 *)((struct class_14667ecf8 *)this))->vf1();
    sub_1401086f0(((void *)(this->f0xa0_64)));
    this->vt = ((struct class_14667fa28_vtbl *)((void *)&g_14667fa28));
    this->vf1();
    v1 = this->f0x7a_16;
    v2 = (void *)this->f0x70_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            v5 = ((struct s_14023db00_34 *)(*(ptr_u *)v4));
            if (v5 == NULL || (v5->f0x6c_8 & 4) != 0) goto continue_b3;
            if (*(uint8_t *)(((char *)(v4)) + 12) != 1) {
                __trap("bp");
            }
            VCALL(v5, 0)(v5, 1);
            *(uint64_u *)v4 = 0;
        continue_b3:
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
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
            v9 = ((struct s_1453762f0_33 *)(*(ptr_u *)(this->f0x80_64 + (v7 << 3))));
            if (v9 == NULL) goto continue_b9;
            do {
                v10 = (struct s_1453762f0_33 *)v9->f0x8_64;
                sub_144d9c130(((uint64_t)(v9)));
                v9 = v10;
            } while (v9 != NULL);
            v8 = this->f0x88_32;
        continue_b9:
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
        sub_141f6de60(((void *)(this->f0x70_64)), v12);
    }
    ((struct class_14667fa38 *)((struct class_14667fa38 *)this))->dtor(); return;
}
