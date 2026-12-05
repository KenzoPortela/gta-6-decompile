#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143781250.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140164010.h"
#include "unsorted/142056c70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_146509b50 *class_146509b50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146509b50::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_143781280_32 *v4;

    this->vt = ((struct class_146509b50_vtbl *)((void *)&g_146509b50));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140003ab0_36 *)(*(ptr_u *)(this->f0x20_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_140164010(((void *)(v4->f0x8_64)));
                sub_144d9c130(((uint64_t)(v4)));
                v3 = this->f0x1c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
