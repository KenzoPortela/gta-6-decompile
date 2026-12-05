#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bde1d0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1405db320.h"
#include "unsorted/14068adf0.h"
#include "unsorted/14183c700.h"
#include "unsorted/14183c830.h"
#include "unsorted/144d9a260.h"

void sub_141bde1d0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v11, v14;
    void *v2, *v7, *v13;
    struct class_14631eab0 *v10;
    uint16_t v12;

    v1 = a1;
    v2 = *(ptr_u *)&g_149e71548;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_14631fba0;
                v8 = (uint64_t)v2 + 32 + v6;
                *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(v8 - 24);
                *(uint64_u *)(((char *)(v7)) + 16) = *(uint64_u *)(v8 - 16);
                *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)(v8 - 8);
                *(ptr_u *)v7 = (void *)&g_14631eab0;
                *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)v8;
                *(uint32_u *)(((char *)(v7)) + 40) = *(uint32_u *)(v8 + 8);
            }
            v6 = v6 + 48;
            if ((v5 << 4) + (v5 << 5) == v6) break;
        }
    }
    if (a2 != a1) {
        v9 = (v5 << 4) + (v5 << 5);
        v10 = (struct class_14631eab0 *)(v4 + v9);
        v11 = v3 - v9;
        do {
            if (v10 != NULL) {
                ((struct class_14631eab0 *)(v10))->ctor();
            }
            v10 = ((struct class_14631eab0 *)(((char *)((void *)v10)) + 48));
            v11 = v11 - 48;
        } while (v11 != 0);
    }
    v12 = *(uint16_u *)&g_149e71552;
    if (v12 != 0) {
        v13 = v2;
        v14 = (uint64_t)((uint32_t)v12 << 4) * 3;
        for (;;) {
            VCALL(v13, 0)(v13, 0);
            if (v14 == 48) break;
            v13 = ((char *)(v13)) + 48;
            v14 = v14 - 48;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint16_u *)&g_149e71552 = a1;
    *(uint64_u *)&g_149e71548 = v4;
    return;
}

struct class_14631eab0 *class_14631eab0::ctor()
{
    ((struct class_14631ea30 *)((struct class_14631ea30 *)this))->ctor();
    this->vt = ((struct class_14631eab0_vtbl *)((void *)&g_14631eab0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_32 = 1;
    return this;
}
