#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14300ee10.h"
#include "unsorted/140057650.h"
#include "unsorted/14056e730.h"
#include "unsorted/140886720.h"
#include "unsorted/141152d20.h"
#include "unsorted/141152fa0.h"
#include "unsorted/14237fc30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145821000.h"

void sub_14300ee10(void)
{
    struct s_14300f4b0_0 *v1;

    v1 = (struct s_14300f4b0_0 *)sub_144d9c160(376);
    if (v1 != NULL) {
        sub_14300f4b0(v1);
    }
    return;
}

void sub_14300ee40(uint64_t a1, struct s_14300f4b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14300f4b0(a2); return;
}

void sub_14300ee50(uint64_t a1, struct s_14300ee50_1 *a2)
{
    uint64_t v1, v3, v4, v7, v8;
    uint16_t v2, v5, v6;

    if (a2->f0x172_16 != 0) {
        v1 = a2->f0x168_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_14300ef20(((struct s_14300ef20_0 *)(((char *)((void *)a2)) + 64)));
    v2 = a2->f0x3a_16;
    if (v2 != 0) {
        v3 = a2->f0x30_64;
        v4 = 0;
        do {
            sub_14237fc30(((struct s_140095400_0 *)(v3 + v4)));
            v4 = v4 + 16;
        } while ((uint32_t)v2 << 4 != v4);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v5 = a2->f0x2a_16;
    if (v5 == 0) {
        v6 = a2->f0x12_16;
        if (v6 == 0) {
            return;
        }
        sub_14300f150(((void *)(a2->f0x8_64)), v6); return;
    }
    v7 = a2->f0x20_64;
    v8 = 24;
    for (;;) {
        sub_14300f0f0(((struct s_14056f5c0_33 *)(v7 + v8)));
        if ((uint64_t)v5 * 0xffffffffffffffd0 + v8 != -24) {
            v8 = v8 + 48;
        } else {
            break;
        }
    }
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v6 = a2->f0x12_16;
    if (v6 == 0) {
        return;
    }
    sub_14300f150(((void *)(a2->f0x8_64)), v6); return;
}

void sub_14300ef20(struct s_14300ef20_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    if (a1->f0x11a_16 != 0) {
        v1 = a1->f0x110_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v2 = a1->f0x100_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v3 = a1->f0xf0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xea_16 != 0) {
        v4 = a1->f0xe0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0xda_16 != 0) {
        v5 = a1->f0xd0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xca_16 != 0) {
        v6 = a1->f0xc0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xba_16 != 0) {
        v7 = a1->f0xb0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v8 = a1->f0xa0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v9 = a1->f0x90_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v10 = a1->f0x80_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v11 = a1->f0x70_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v12 = a1->f0x60_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v13 = a1->f0x50_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v14 = a1->f0x40_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v15 = a1->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v16 = a1->f0x20_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v17 = a1->f0x10_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0xa_16 != 0) {
        v18 = a1->f0x0_64;
        if (v18 != 0) {
            sub_144d9c130(v18); return;
        }
    }
    return;
}

void sub_14300f0f0(struct s_14300f0f0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a1->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = 16;
    for (;;) {
        sub_14300f0f0(((struct s_14056f5c0_33 *)(v2 + v3)));
        if ((uint64_t)((uint32_t)v1 << 3) * 0xfffffffffffffffb + v3 != -24) {
            v3 = v3 + 40;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_14300f150(void *a1, uint32_t a2)
{
    uint64_t v1, v5, v7, v9;
    void *v2, *v3, *v4, *v6, *v8;

    v1 = 0;
    do {
        v2 = ((char *)(a1)) + v1;
        v3 = ((char *)(v2)) + 8;
        *(ptr_u *)v3 = (void *)&g_1463b8cc0;
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 2584)));
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 2320)));
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 2056)));
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 1792)));
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 1528)));
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 1264)));
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 1000)));
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 736)));
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 472)));
        sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)(v2)) + 208)));
        *(ptr_u *)v3 = (void *)&g_1463b8128;
        *(uint32_u *)(((char *)(v2)) + 196) = 0;
        v4 = ((char *)(v2)) + 200;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(((char *)(v2)) + 192) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(((char *)(v2)) + 84) = 0;
        v6 = ((char *)(v2)) + 88;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(((char *)(v2)) + 80) = 0;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(((char *)(v2)) + 68) = 0;
        v8 = ((char *)(v2)) + 72;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(((char *)(v2)) + 64) = 0;
        *(uint64_u *)v8 = 0;
        v1 = v1 + 2856;
    } while ((uint64_t)a2 * 2856 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_14300f2c0(struct s_14300f2c0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0xfc_32 = 0;
    v2 = a1->f0x100_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0xec_32 = 0;
    v3 = a1->f0xf0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0x5c_32 = 0;
    v4 = a1->f0x60_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v5 = a1->f0x50_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    return;
}

struct class_1463b8cc0 *class_1463b8cc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463b8cc0_vtbl *)((void *)&g_1463b8cc0));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 2576)));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 2312)));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 2048)));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 1784)));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 1520)));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 1256)));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 992)));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 728)));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 464)));
    sub_14300f2c0(((struct s_14300f2c0_0 *)(((char *)((void *)this)) + 200)));
    this->vt = ((struct class_1463b8cc0_vtbl *)((void *)&g_1463b8128));
    this->f0xbc_32 = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1463b8cc0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9a0e0));
}

struct s_14300f4b0_0 *sub_14300f4b0(struct s_14300f4b0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    sub_145821000(((struct s_14300ef20_0 *)(((char *)((void *)a1)) + 64)));
    a1->f0x168_64 = 0;
    a1->f0x170_32 = 0;
    a1->f0x160_8 = 1;
    return a1;
}
