#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142994320.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1422210c0.h"
#include "unsorted/142990a90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"

void class_14630aae0::vf29(uint32_t a2)
{
    struct s_142994320_32 *v1;
    void *v2, *v6, *v8;
    uint32_t v3, v4, v7, v9, v12;
    uint64_t v5, v10, v11, v13, v14, v15;
    bool v16;

    v1 = (struct s_142994320_32 *)sub_144da24a0(((struct class_1461ced80 *)(this)), a2);
    v2 = (void *)this->f0x80_64;
    if (((v2 != NULL) & (this->f0x90_64 != 0)) == 1) {
        v3 = this->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                v7 = *(uint32_u *)v6;
                if (v7 != 0 && *(uint32_u *)(((char *)(v6)) + 4) == (v4 != 0x3fffff ? v4 : 0xffffffff)) {
                    sub_142221380(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)), v7);
                    goto L_b8;
                }
                v5 = v5 + 12;
            } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 3) != v5);
        }
    }
L_b8:
    if (v1 == NULL) {
        return;
    }
    v8 = (void *)v1->f0x30_64;
    v9 = v1->f0x2c_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)(v8)) + v10 + 96);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v8 + 15 + v10) & 0xfffffffffffffff0);
            }
            v10 = v10 + 104;
        } while ((uint64_t)v9 * 104 != v10);
        v8 = (void *)v1->f0x30_64;
    }
    v1->f0x2c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    v1->f0x28_32 = 0;
    v1->f0x30_64 = 0;
    v12 = ((uint64_t)v1 - this->f0x38_64) / this->f0x40_32;
    v13 = this->f0x60_64 + (v12 >> 3);
    *(uint8_t *)v13 = *(uint8_t *)v13 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v12 & 7));
    v14 = this->f0x58_64;
    this->f0x48_32 = this->f0x48_32 - 1;
    for (;;) {
        *(uint32_u *)(this->f0x38_64 + this->f0x40_32 * v12) = v14;
        v15 = this->f0x58_64;
        v16 = v14 == v15;
        this->f0x58_64 = v16 ? ((v14 & 0xffffffff00000000) | v12) + 0x100000000 : v15;
        if (v14 != v15) {
            v14 = v16 ? v14 : v15;
        } else {
            break;
        }
    }
    if (this->f0x50_64 != 0) {
        sub_140189080(((struct class_146628a10 *)(((char *)((void *)this)) + 56)), v1); return;
    }
    return;
}
