#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a2f30.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140148d00.h"
#include "unsorted/1421c22b0.h"
#include "unsorted/14257f700.h"
#include "unsorted/144d9a260.h"

struct class_14619bac0 *class_14619bac0::deleting_dtor(uint32_t a2)
{
    this->sub_1422a2f60();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14619bac0::sub_1422a2f60()
{
    struct class_14619bac0 *self = this;
    void *v1, *v5, *v9, *v13, *v17, *v21;
    uint32_t v2, v6, v10, v14, v18, v22;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24, v25, v26, v27, v28, v29;

    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3376)));
    v1 = (void *)self->f0xd28_64;
    v2 = self->f0xd24_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v1)) + v3 + 96);
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v1 + 15 + v3) & 0xfffffffffffffff0);
            }
            v3 = v3 + 104;
        } while ((uint64_t)v2 * 104 != v3);
        v1 = (void *)self->f0xd28_64;
    }
    self->f0xd24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0xd20_32 = 0;
    self->f0xd28_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3160)));
    v5 = (void *)self->f0xc50_64;
    v6 = self->f0xc4c_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(uint64_u *)(((char *)(v5)) + v7 + 96);
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)v5 + 15 + v7) & 0xfffffffffffffff0);
            }
            v7 = v7 + 104;
        } while ((uint64_t)v6 * 104 != v7);
        v5 = (void *)self->f0xc50_64;
    }
    self->f0xc4c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0xc48_32 = 0;
    self->f0xc50_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2944)));
    v9 = (void *)self->f0xb78_64;
    v10 = self->f0xb74_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v9)) + v11 + 96);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v9 + 15 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 104;
        } while ((uint64_t)v10 * 104 != v11);
        v9 = (void *)self->f0xb78_64;
    }
    self->f0xb74_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    self->f0xb70_32 = 0;
    self->f0xb78_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2728)));
    v13 = (void *)self->f0xaa0_64;
    v14 = self->f0xa9c_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = *(uint64_u *)(((char *)(v13)) + v15 + 96);
            if (v16 != 0) {
                ((fn_t)v16)(((uint64_t)v13 + 15 + v15) & 0xfffffffffffffff0);
            }
            v15 = v15 + 104;
        } while ((uint64_t)v14 * 104 != v15);
        v13 = (void *)self->f0xaa0_64;
    }
    self->f0xa9c_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    self->f0xa98_32 = 0;
    self->f0xaa0_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2512)));
    v17 = (void *)self->f0x9c8_64;
    v18 = self->f0x9c4_32;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = *(uint64_u *)(((char *)(v17)) + v19 + 96);
            if (v20 != 0) {
                ((fn_t)v20)(((uint64_t)v17 + 15 + v19) & 0xfffffffffffffff0);
            }
            v19 = v19 + 104;
        } while ((uint64_t)v18 * 104 != v19);
        v17 = (void *)self->f0x9c8_64;
    }
    self->f0x9c4_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    self->f0x9c0_32 = 0;
    self->f0x9c8_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2296)));
    v21 = (void *)self->f0x8f0_64;
    v22 = self->f0x8ec_32;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = *(uint64_u *)(((char *)(v21)) + v23 + 96);
            if (v24 != 0) {
                ((fn_t)v24)(((uint64_t)v21 + 15 + v23) & 0xfffffffffffffff0);
            }
            v23 = v23 + 104;
        } while ((uint64_t)v22 * 104 != v23);
        v21 = (void *)self->f0x8f0_64;
    }
    self->f0x8ec_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    self->f0x8e8_32 = 0;
    self->f0x8f0_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2080)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1888)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1696)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1504)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1312)));
    v25 = self->f0x508_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint128_u *)&self->f0x508_64 = 0;
    self->f0x4fc_32 = 0;
    v26 = self->f0x500_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    self->f0x4f8_32 = 0;
    self->f0x500_64 = 0;
    self->f0x4ec_32 = 0;
    v27 = self->f0x4f0_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    self->f0x4e8_32 = 0;
    self->f0x4f0_64 = 0;
    self->f0x4dc_32 = 0;
    v28 = self->f0x4e0_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    self->f0x4d8_32 = 0;
    self->f0x4e0_64 = 0;
    self->f0x4cc_32 = 0;
    v29 = self->f0x4d0_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    self->f0x4c8_32 = 0;
    self->f0x4d0_64 = 0;
    ((struct class_146186550 *)((struct class_146186550 *)self))->dtor(); return;
}

void sub_1422a3380(void)
{
    struct s_1422a2f60_0 *v1;

    v1 = ((struct class_14619bac0 *)(*(ptr_u *)&g_147455e68));
    if (v1 != NULL) {
        ((struct class_14619bac0 *)(v1))->sub_1422a2f60();
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_147455e68 = 0;
    return;
}
