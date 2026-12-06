#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d955b0.h"
#include "unsorted/14044fe70.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140c192b0.h"
#include "unsorted/141b83c60.h"
#include "unsorted/1437a2ba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/1459bc3a0.h"
#include "unsorted/145beffe0.h"

void sub_144d955b0(void *a1, struct s_144d955b0_1 *a2)
{
    void *v1, *v3, *v4, *v7;
    uint16_t v2, v9;
    uint64_t v5, v6, v8, v10, v12, v13, v14;
    struct s_1459bc3a0_0 *v11;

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
            v4 = v4 + 8;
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
            v4 = v4 + 8;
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
    sub_140c1b970(v3 + ((uint32_t)v8 & 0x7fff8), *(uint64_u *)(v3 + (v10 << 3)));
    v11 = *(ptr_u *)&g_148fe3c70;
    sub_1459bc3a0(v11);
    sub_1437a2cc0((void *)v11 + 152);
    if (v2 != 1) {
        v12 = 0;
        do {
            sub_145beffe0(*(uint64_u *)&g_148fe3c70, *(uint64_u *)(v3 + (v12 << 3)));
            v12 = v12 + 1;
        } while (v10 != v12);
    }
    if (v9 == 0) {
        sub_144fb0750(v1); return;
    }
    v13 = (uint32_t)v9 << 3;
    v14 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v3 + v14));
        v14 = v14 + 8;
    } while (v13 != v14);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    sub_144fb0750(v1); return;
}
