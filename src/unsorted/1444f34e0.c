#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f34e0.h"
#include "unsorted/1402af090.h"
#include "unsorted/140a54d90.h"

uint64_t sub_1444f34e0(uint64_t a1)
{
    uint64_t v1;
    void *v2, *v5, *v9;
    uint32_t v3, v4, v6, v7, v8;

    v1 = *(uint32_u *)&g_14ab42f20;
    v2 = (void *)(a1 / v1);
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % v1) << 2));
    if (v3 == -1) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v4 = v3;
    for (;;) {
        v5 = v2 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == a1) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            return (uint64_t)v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v2 = (void *)sub_140a54d90();
            if (v2 != NULL) {
                v9 = (void *)sub_140a54d90();
                v2 = (void *)VCALL(v9, 21)(v9, 6, v8, 0, 1);
            }
        }
    }
    return (uint64_t)v2;
}
