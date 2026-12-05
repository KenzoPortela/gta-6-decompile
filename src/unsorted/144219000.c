#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144219000.h"
#include "unsorted/144d9a260.h"

void sub_144219000(struct s_144219000_0 *a1)
{
    uint32_t v1, v5, v9, v13, v17, v21, v26;
    void *v2, *v6, *v10, *v14, *v18, *v22, *v25;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v34, v35;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 + v3);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = a1->f0x14_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x18_64;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(v6 + v7);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    }
    v9 = a1->f0x24_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x28_64;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v10 + v11);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v11 + 8;
        } while ((uint64_t)v9 << 3 != v11);
    }
    v13 = a1->f0x34_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x38_64;
        v15 = 0;
        do {
            v16 = *(uint64_u *)(v14 + v15);
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v15 = v15 + 8;
        } while ((uint64_t)v13 << 3 != v15);
    }
    v17 = a1->f0x44_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x48_64;
        v19 = 0;
        do {
            v20 = *(uint64_u *)(v18 + v19);
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v19 = v19 + 8;
        } while ((uint64_t)v17 << 3 != v19);
    }
    v21 = a1->f0x54_32;
    if (v21 != 0) {
        v22 = (void *)a1->f0x58_64;
        v23 = 0;
        do {
            v24 = *(uint64_u *)(v22 + v23);
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            v23 = v23 + 8;
        } while ((uint64_t)v21 << 3 != v23);
    }
    v25 = (void *)a1->f0x78_64;
    v26 = a1->f0x74_32;
    if (v26 != 0) {
        v27 = 0;
        do {
            v28 = *(uint64_u *)(v25 + v27);
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            v27 = v27 + 8;
        } while ((uint64_t)v26 << 3 != v27);
        v25 = (void *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(v25);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v29 = a1->f0x68_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v30 = a1->f0x58_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v31 = a1->f0x48_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v32 = a1->f0x38_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v33 = a1->f0x28_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v34 = a1->f0x18_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v35 = a1->f0x8_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_144219260(void)
{
    struct s_144219000_0 *v1;

    v1 = *(ptr_u *)&g_149a626f8;
    if (v1 != NULL) {
        sub_144219000(v1);
        sub_144d9c130(v1);
        *(uint64_u *)&g_149a626f8 = 0;
    }
    return;
}
