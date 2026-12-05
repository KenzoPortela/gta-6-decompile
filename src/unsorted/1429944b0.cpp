#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429944b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406b9830.h"
#include "unsorted/141fba160.h"
#include "unsorted/142990a90.h"
#include "unsorted/1429941b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"

void class_146309160::vf0(uint32_t a2)
{
    void *v1, *v5, *v9;
    uint32_t v2, v4, v6, v10;
    struct s_1406b9940_0 *v3;
    uint64_t v7, v8, v11, v12;

    v1 = ((char *)((void *)this)) - 176;
    *(ptr_u *)v1 = (void *)&g_146309050;
    this->vt = ((struct class_146309160_vtbl *)((void *)&g_146309160));
    v2 = this->f0x44_32;
    v3 = (struct s_1406b9940_0 *)(this->f0x48_64 + 4);
    v4 = v2;
    while (v4 != 0) {
        v5 = ((char *)((void *)v3)) - 4;
        if (*(uint32_u *)v5 != 0) {
            *(uint32_u *)v5 = 0;
            sub_1406b9940(v3);
            sub_144fefc30(v3);
            v6 = this->f0x44_32 - 1;
            this->f0x44_32 = v6;
            v4 = v6;
        }
        v3 = ((struct s_140001550_33 *)(((char *)((void *)v3)) + 16));
    }
    v7 = this->f0x48_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x1c_32 = 0;
    v8 = this->f0x20_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v9 = (void *)this->f0x10_64;
    v10 = this->f0xc_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v9)) + v11 + 8);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v11 + 16;
        } while ((uint64_t)v10 << 4 != v11);
        v9 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    ((struct class_14630aae0 *)((struct class_14630aae0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
