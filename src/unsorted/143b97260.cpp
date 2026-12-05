#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b97260.h"
#include "unsorted/140057650.h"
#include "unsorted/141cb5f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c63130.h"

void sub_143b97260(void)
{
    sub_143b97270(((struct s_143b97270_0 *)(&g_14929bad0))); return;
}

void sub_143b97270(struct s_143b97270_0 *a1)
{
    uint64_t v1, v4, v6, v7, v10, v12, v15, v17, v19, v21, v23;
    uint16_t v2, v8, v13, v18;
    void *v3, *v5, *v9, *v11, *v14, *v16, *v20, *v22;

    if (a1->f0xa2_16 != 0) {
        v1 = a1->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0x8a_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x80_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b8;
            v6 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b8:
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (a1->f0x72_16 != 0) {
        v7 = a1->f0x68_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a1->f0x5a_16;
    if (v8 != 0) {
        v9 = (void *)a1->f0x50_64;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            *(ptr_u *)(((char *)(v11)) + 8) = (void *)&g_146531508;
            if (*(uint16_u *)(((char *)(v11)) + 34) == 0) goto continue_b19;
            v12 = *(uint64_u *)(((char *)(v11)) + 24);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b19:
            v10 = v10 + 56;
        } while ((uint64_t)v8 * 56 != v10);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    v13 = a1->f0x42_16;
    if (v13 != 0) {
        v14 = (void *)a1->f0x38_64;
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            *(ptr_u *)(((char *)(v16)) + 8) = (void *)&g_146531508;
            if (*(uint16_u *)(((char *)(v16)) + 34) == 0) goto continue_b27;
            v17 = *(uint64_u *)(((char *)(v16)) + 24);
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        continue_b27:
            v15 = v15 + 144;
        } while ((uint64_t)((uint32_t)v13 << 4) * 9 != v15);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v18 = a1->f0x2a_16;
    if (v18 == 0) {
        if (a1->f0x12_16 != 0) {
            v19 = a1->f0x8_64;
            if (v19 != 0) {
                sub_144d9c130(v19); return;
            }
        }
        return;
    }
    v20 = (void *)a1->f0x20_64;
    v21 = 0;
    do {
        v22 = ((char *)(v20)) + v21;
        *(ptr_u *)(((char *)(v22)) + 8) = (void *)&g_146531508;
        if (*(uint16_u *)(((char *)(v22)) + 34) == 0) goto continue_b35;
        v23 = *(uint64_u *)(((char *)(v22)) + 24);
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    continue_b35:
        v21 = v21 + 160;
    } while ((uint64_t)((uint32_t)v18 << 5) * 5 != v21);
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    if (a1->f0x12_16 != 0) {
        v19 = a1->f0x8_64;
        if (v19 != 0) {
            sub_144d9c130(v19); return;
        }
    }
    return;
}

struct class_146531508 *class_146531508::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146531508_vtbl *)((void *)&g_146531508));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146531508__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c21d08));
}

struct class_14659e650 *sub_143b97480(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c23790));
}

void sub_143b97490(void)
{
    struct s_145c63130_0 *v1;

    v1 = (struct s_145c63130_0 *)sub_144d9c160(200);
    if (v1 != NULL) {
        sub_145c63130(v1);
    }
    return;
}

void sub_143b974c0(uint64_t a1, struct s_145c63130_0 *a2)
{
    if (a2 != NULL) {
        sub_145c63130(a2); return;
    }
    return;
}

void sub_143b974d0(uint64_t a1, struct s_143b97270_0 *a2)
{
    sub_143b97270(a2); return;
}
