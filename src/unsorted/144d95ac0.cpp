#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d95ac0.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140e28840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145c1b730.h"
#include "unsorted/145d28d50.h"
#include "unsorted/1413124e0.h"

void sub_144d95ac0(void *a1, struct s_144d95ac0_1 *a2)
{
    void *v1, *v3, *v4, *v7;
    uint16_t v2, v9;
    uint64_t v5, v6, v8, v10, v11, v12;

    v1 = (void *)sub_144fb5bf0(a1, 0xffffffff);
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        sub_144fb0750(v1); return;
    }
    v3 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v4 != 0) {
            if (v5 == 8) {
                sub_144fb0750(v1); return;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    } else {
        v4 = v3;
        v6 = (uint64_t)v2 << 3;
        for (;;) {
            v7 = *(ptr_u *)v4;
            if (v7 == v1) break;
            if (v7 != NULL) {
                if ((uint32_t)strcmp(v7, v1) == 0) break;
            }
            if (v6 == 8) {
                sub_144fb0750(v1); return;
            }
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        }
    }
    v8 = (uint64_t)v4 - (uint64_t)v3;
    if ((uint32_t)(~v8 >> 3) == 0) {
        sub_144fb0750(v1); return;
    }
    v9 = a2->f0xa_16;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v10 = (uint16_t)(v2 - 1);
    sub_140c1b970(((char *)(v3)) + ((uint32_t)v8 & 0x7fff8), ((void *)(*(uint64_u *)(((char *)(v3)) + (v10 << 3)))));
    ((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_145d28d50();
    if (v2 != 1) {
        v11 = 0;
        do {
            sub_145c1b730(((struct s_14130cb40_39 *)(*(uint64_u *)&g_148efed98)), *(uint64_u *)(((char *)(v3)) + (v11 << 3)));
            v11 = v11 + 1;
        } while (v10 != v11);
    }
    if (v9 == 0) {
        sub_144fb0750(v1); return;
    }
    v12 = 0;
    do {
        sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v3)) + v12))));
        v12 = v12 + 8;
    } while ((uint32_t)v9 << 3 != v12);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    sub_144fb0750(v1); return;
}
