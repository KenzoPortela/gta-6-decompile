#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143101dc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/143100960.h"
#include "unsorted/144d9a260.h"

void sub_143101dc0(void *a1, struct s_143101dc0_1 *a2)
{
    struct s_143101dc0_32 *v1;
    uint64_t v2, v6, v12, v13, v16, v20, v24;
    uint32_t v3, v7, v14, v15, v19;
    void *v4, *v5, *v10, *v11, *v18, *v21, *v22, *v23, *v25, *v26;
    struct s_143101dc0_33 *v8;
    int32_t v9;
    struct s_143101dc0_34 *v17;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if ((~a2->f0x3da_8 & 0x60) == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = *(ptr_u *)&g_14a922f30;
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = a2->f0x60_64;
    if (v2 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v4 + v6);
            v8 = v5 + v7;
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == v2) break;
            if (v16 > v2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v17 = (struct s_143101dc0_34 *)sub_1401ec9a0(v8->f0x10_64);
    v18 = (void *)v17->f0x8_64;
    v19 = v17->f0x4_32;
    if (a2->f0x1dc_32 - 7 > 1) {
        if (v19 != 0) {
            v20 = 0;
            do {
                if (*(uint32_u *)(v18 + v20) != 0x92891d6e) goto continue_143101f2d;
                v21 = (void *)sub_144d9c140(4, 4);
                if (v21 == NULL) {
                    *(uint32_u *)a1 = *(uint32_u *)v21;
                    sub_144d9c130(v21); return;
                }
                v22 = (void *)&g_1463e2778;
                *(uint32_u *)v21 = *(uint32_u *)v22;
                *(uint32_u *)a1 = *(uint32_u *)v21;
                sub_144d9c130(v21); return;
            continue_143101f2d:
                v20 = v20 + 4;
            } while ((uint64_t)v19 << 2 != v20);
        }
        v21 = (void *)sub_144d9c140(4, 4);
        if (v21 != NULL) {
            v23 = (void *)&g_1463e277c;
            *(uint32_u *)v21 = *(uint32_u *)v23;
            *(uint32_u *)a1 = *(uint32_u *)v21;
            sub_144d9c130(v21); return;
        }
    } else {
        if (v19 != 0) {
            v24 = 0;
            do {
                if (*(uint32_u *)(v18 + v24) != 0x92891d6e) goto continue_143101ede;
                v21 = (void *)sub_144d9c140(4, 4);
                if (v21 == NULL) {
                    *(uint32_u *)a1 = *(uint32_u *)v21;
                    sub_144d9c130(v21); return;
                }
                v25 = (void *)&g_1463e2780;
                *(uint32_u *)v21 = *(uint32_u *)v25;
                *(uint32_u *)a1 = *(uint32_u *)v21;
                sub_144d9c130(v21); return;
            continue_143101ede:
                v24 = v24 + 4;
            } while ((uint64_t)v19 << 2 != v24);
        }
        v21 = (void *)sub_144d9c140(4, 4);
        if (v21 != NULL) {
            v26 = (void *)&g_1463e2784;
            *(uint32_u *)v21 = *(uint32_u *)v26;
            *(uint32_u *)a1 = *(uint32_u *)v21;
            sub_144d9c130(v21); return;
        }
    }
    v21 = NULL;
    *(uint32_u *)a1 = *(uint32_u *)v21;
    sub_144d9c130(v21); return;
}
