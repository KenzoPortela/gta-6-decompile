#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c1bad0.h"
#include "unsorted/1412db420.h"
#include "unsorted/1413124e0.h"
#include "unsorted/142cbc530.h"
#include "unsorted/143048bf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"

void class_1463c0030::dtor()
{
    uint16_t v1, v4, v7, v10, v13, v16, v19;
    uint64_t v2, v5, v8, v11, v14, v17, v20, v22, v23, v24, v25, v26, v27, v28;
    void *v3, *v6, *v9, *v12, *v15;
    struct s_145c1bad0_32 *v18;
    struct s_145c1bad0_33 *v21;

    this->vt = ((struct class_1463c0030_vtbl *)((void *)&g_1463c0030));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(this->f0x10_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
            if ((uint32_t)v1 << 4 == v2) break;
        }
    }
    v4 = this->f0x30_16;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(this->f0x28_64 + v5 + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 16;
            if ((uint32_t)v4 << 4 == v5) break;
        }
    }
    v7 = this->f0x48_16;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(this->f0x40_64 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v8 = v8 + 16;
            if ((uint32_t)v7 << 4 == v8) break;
        }
    }
    v10 = this->f0x60_16;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(this->f0x58_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
            if ((uint32_t)v10 << 4 == v11) break;
        }
    }
    v13 = this->f0x78_16;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(this->f0x70_64 + v14 + 8);
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1);
            }
            v14 = v14 + 16;
            if ((uint32_t)v13 << 4 == v14) break;
        }
    }
    v16 = this->f0x90_16;
    if (v16 != 0) {
        v17 = 0;
        for (;;) {
            v18 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x88_64 + v17 + 8)));
            if (v18 != NULL) {
                sub_1459e60c0(((void *)(v18->f0x8_64)), v18->f0x12_16);
                sub_144d9c130(((uint64_t)(v18)));
            }
            v17 = v17 + 16;
            if ((uint32_t)v16 << 4 == v17) break;
        }
    }
    v19 = this->f0xa8_16;
    if (v19 != 0) {
        v20 = 0;
        for (;;) {
            v21 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0xa0_64 + v20 + 8)));
            if (v21 != NULL) {
                sub_142cbc530(((void *)(v21->f0x8_64)), v21->f0x12_16);
                sub_144d9c130(((uint64_t)(v21)));
            }
            v20 = v20 + 16;
            if ((uint32_t)v19 << 4 == v20) break;
        }
    }
    if (this->f0xaa_16 != 0) {
        v22 = this->f0xa0_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (this->f0x92_16 != 0) {
        v23 = this->f0x88_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (this->f0x7a_16 != 0) {
        v24 = this->f0x70_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (this->f0x62_16 != 0) {
        v25 = this->f0x58_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (this->f0x4a_16 != 0) {
        v26 = this->f0x40_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (this->f0x32_16 != 0) {
        v27 = this->f0x28_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (this->f0x1a_16 != 0) {
        v28 = this->f0x10_64;
        if (v28 != 0) {
            sub_144d9c130(v28); return;
        }
    }
    return;
}
