#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c3a980.h"
#include "unsorted/1416ace30.h"
#include "unsorted/1423ce7d0.h"
#include "unsorted/144d9a260.h"

void class_14655c9a0::dtor()
{
    uint16_t v1, v5, v9;
    uint64_t v2, v4, v7, v11, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v3, *v6, *v8, *v10, *v12;

    this->vt = ((struct class_14655c9a0_vtbl *)((void *)&g_14655c9a0));
    v1 = this->f0xd8_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(this->f0xd0_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    v4 = this->f0xd0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    v5 = this->f0x162_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x158_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            VCALL(v8, 0)(v8, 0);
            v7 = v7 + 416;
        } while ((uint64_t)v5 * 416 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v9 = this->f0x152_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x148_64;
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            VCALL(v12, 0)(v12, 0);
            v11 = v11 + 368;
        } while ((uint64_t)v9 * 368 != v11);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    if (this->f0x13a_16 != 0) {
        v13 = this->f0x130_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (this->f0x12a_16 != 0) {
        v14 = this->f0x120_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (this->f0x11a_16 != 0) {
        v15 = this->f0x110_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (this->f0x10a_16 != 0) {
        v16 = this->f0x100_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (this->f0xfa_16 != 0) {
        v17 = this->f0xf0_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    sub_145c3ac00(this->f0xe0_64, this->f0xea_16);
    if (this->f0xda_16 != 0) {
        v18 = this->f0xd0_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (this->f0x62_16 != 0) {
        v19 = this->f0x58_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    this->f0x1c_32 = 0;
    v20 = this->f0x20_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void sub_145c3ac00(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_1423ce7d0(((struct s_14080e220_1 *)(a1 + v1)));
        v1 = v1 + 24;
    } while ((uint64_t)((uint32_t)a2 << 3) * 3 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
