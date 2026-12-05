#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183c700.h"
#include "unsorted/14068adf0.h"
#include "unsorted/141417400.h"
#include "unsorted/14183c830.h"
#include "unsorted/144d9a260.h"

void sub_14183c700(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v12;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v13;
    struct class_14631ea70 *v9;
    uint16_t v11;

    v1 = *(ptr_u *)&g_149e714d0;
    v2 = (uint64_t)a1 << 5;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_14631fba0;
                v7 = (uint64_t)v1 + 16 + v5;
                *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)(v7 - 8);
                *(uint64_u *)(((char *)(v6)) + 16) = *(uint64_u *)v7;
                *(uint32_u *)(((char *)(v6)) + 24) = *(uint32_u *)(v7 + 8);
                *(ptr_u *)v6 = (void *)&g_14631ea70;
            }
            v5 = v5 + 32;
        } while (v4 << 5 != v5);
    }
    if (a2 != a1) {
        v8 = v4 << 5;
        v9 = (struct class_14631ea70 *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                ((struct class_14631ea70 *)(v9))->ctor();
            }
            v9 = ((struct class_14631ea70 *)(((char *)((void *)v9)) + 32));
            v10 = v10 - 32;
        } while (v10 != 0);
    }
    v11 = *(uint16_u *)&g_149e714da;
    if (v11 != 0) {
        v12 = v1;
        v13 = (uint32_t)v11 << 5;
        do {
            VCALL(v12, 0)(v12, 0);
            v12 = ((char *)(v12)) + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e714da = a1;
    *(uint64_u *)&g_149e714d0 = v3;
    return;
}

struct class_14631ea70 *class_14631ea70::ctor()
{
    ((struct class_14631ea30 *)((struct class_14631ea30 *)this))->ctor();
    this->vt = ((struct class_14631ea70_vtbl *)((void *)&g_14631ea70));
    this->f0x18_32 = 2;
    return this;
}
