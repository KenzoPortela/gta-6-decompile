#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ae550.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/14124a200.h"
#include "unsorted/141b6d310.h"
#include "unsorted/141ba7a70.h"
#include "unsorted/141fbeca0.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8620.h"
#include "unsorted/145272ec0.h"
#include "unsorted/145897670.h"

struct class_146597d30 *class_146597d30::deleting_dtor_2(uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v5, v9, v10, v11, v13, v14;
    uint32_t v4, v6, v12;
    struct s_1422ae550_32 *v7, *v8;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = ((char *)((void *)this)) + 120;
    sub_145897790(((struct class_146568950 *)(v1)));
    this->f0x70_64 = (uint64_t)&g_1461a4c28;
    sub_145897790(((struct class_146568950 *)(v1)));
    this->f0x70_64 = (uint64_t)&g_1461a4c30;
    while (this->f0xa8_32 != 0) {
        local_38 = 0;
        sub_145272ec0(((struct class_146568950 *)(v1)), &local_38, local_30);
        v2 = (void *)local_38;
        if (v2 != NULL) {
            VCALL(v2, 6)(v2);
            sub_140440100(((struct class_146568950 *)(v1)));
        }
    }
    sub_141ba7a70(((struct class_146568950 *)(v1)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 64)));
    v3 = this->f0x48_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x48_64 = 0;
    v4 = this->f0x30_32;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((struct s_1422ae550_32 *)(*(ptr_u *)(this->f0x28_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b12;
            do {
                v8 = (struct s_1422ae550_32 *)v7->f0x10_64;
                sub_144d9c130(((uint64_t)(v7)));
                v7 = v8;
            } while (v7 != NULL);
            v6 = this->f0x30_32;
        continue_b12:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v9 = this->f0x28_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    if (this->f0x22_16 != 0) {
        v10 = this->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    this->vt = ((struct class_146597d30_vtbl *)((void *)&g_146597d30));
    v11 = sub_144de8620();
    if (v11 == this->f0x8_64) {
        v12 = this->f0x10_32;
        this->f0x10_32 = v12 - 1;
        if (v12 == 1) {
            v13 = sub_144de8620();
            v14 = this->f0x8_64;
            this->f0x8_64 = v13 == v14 ? 0xffffffffffffffff : v14;
            this->vt->vf8(this);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
