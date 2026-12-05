#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453761a0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14023c3f0.h"
#include "unsorted/14023c450.h"
#include "unsorted/1406c0230.h"
#include "unsorted/1406c0240.h"
#include "unsorted/1406c0420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145590b00.h"

void class_14655f370::dtor()
{
    uint16_t v1, v12;
    void *v2, *v4;
    uint64_t v3, v7, v11;
    struct s_1453761a0_33 *v5;
    uint32_t v6, v8;
    struct s_1453761a0_32 *v9, *v10;

    this->vt = ((struct class_14655f370_vtbl *)((void *)&g_14655f370));
    sub_1406c0230(this);
    sub_1401086f0(((void *)(this->f0xa0_64)));
    this->vt = ((struct class_14655f370_vtbl *)((void *)&g_146560760));
    ((struct class_146560760 *)((struct class_146560760 *)this))->vf1();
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
            v9 = ((struct s_1453761a0_32 *)(*(ptr_u *)(this->f0x80_64 + (v7 << 3))));
            if (v9 == NULL) goto continue_b6;
            do {
                v10 = (struct s_1453761a0_32 *)v9->f0x8_64;
                sub_144d9c130(((uint64_t)(v9)));
                v9 = v10;
            } while (v9 != NULL);
            v8 = this->f0x88_32;
        continue_b6:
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
        sub_145590b00(((void *)(this->f0x70_64)), v12);
    }
    ((struct class_146560770 *)((struct class_146560770 *)this))->dtor(); return;
}
