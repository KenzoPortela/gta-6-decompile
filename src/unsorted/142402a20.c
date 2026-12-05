#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142402a20.h"
#include "unsorted/140001000.h"
#include "unsorted/140358c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

void sub_142402a20(struct s_142402a20_0 *a1)
{
    uint64_t v1, v2, v5, v9, v11;
    uint16_t v3, v8;
    void *v4, *v6, *v10, *v12;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v13;

    if (a1->f0x472_16 != 0) {
        v1 = a1->f0x468_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x34_32 = 0;
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v3 = a1->f0x2a_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x20_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v6);
            }
            v5 = v5 + 24;
            *(uint64_u *)v6 = 0;
        } while ((uint64_t)((uint32_t)v3 << 3) * 3 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    v8 = a1->f0x1a_16;
    if (v8 == 0) {
        if (a1->f0xa_16 != 0) {
            v9 = a1->f0x0_64;
            if (v9 != 0) {
                sub_144d9c130(v9); return;
            }
        }
        return;
    }
    v10 = (void *)a1->f0x10_64;
    v11 = 0;
    do {
        v12 = v10 + v11;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            sub_1450cb0e0(v13, v12);
        }
        v11 = v11 + 24;
        *(uint64_u *)v12 = 0;
    } while ((uint64_t)((uint32_t)v8 << 3) * 3 != v11);
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    if (a1->f0xa_16 != 0) {
        v9 = a1->f0x0_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}
