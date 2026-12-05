#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd5010.h"
#include "unsorted/14068adf0.h"
#include "unsorted/14183c700.h"
#include "unsorted/14183c830.h"
#include "unsorted/144d9a260.h"

void sub_141bd5010(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v11, v14;
    void *v2, *v7, *v13;
    struct class_14631eaf0 *v10;
    uint16_t v12;

    v1 = a1;
    v2 = *(ptr_u *)&g_149e71c08;
    v3 = (v1 << 3) + (v1 << 5);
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
                *(ptr_u *)v7 = (void *)&g_14631eaf0;
                *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)v8;
            }
            v6 = v6 + 40;
            if ((v5 << 3) + (v5 << 5) == v6) break;
        }
    }
    if (a2 != a1) {
        v9 = (v5 << 3) + (v5 << 5);
        v10 = (struct class_14631eaf0 *)(v4 + v9);
        v11 = v3 - v9;
        do {
            if (v10 != NULL) {
                ((struct class_14631eaf0 *)(v10))->ctor();
            }
            v10 = ((struct class_14631eaf0 *)(((char *)((void *)v10)) + 40));
            v11 = v11 - 40;
        } while (v11 != 0);
    }
    v12 = *(uint16_u *)&g_149e71c12;
    if (v12 != 0) {
        v13 = v2;
        v14 = (uint64_t)((uint32_t)v12 << 3) * 5;
        for (;;) {
            VCALL(v13, 0)(v13, 0);
            if (v14 == 40) break;
            v13 = ((char *)(v13)) + 40;
            v14 = v14 - 40;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint16_u *)&g_149e71c12 = a1;
    *(uint64_u *)&g_149e71c08 = v4;
    return;
}

struct class_14631eaf0 *class_14631eaf0::ctor()
{
    ((struct class_14631ea30 *)((struct class_14631ea30 *)this))->ctor();
    this->vt = ((struct class_14631eaf0_vtbl *)((void *)&g_14631eaf0));
    this->f0x20_64 = 0;
    this->f0x18_32 = 4;
    return this;
}
