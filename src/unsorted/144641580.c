#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144641580.h"
#include "unsorted/140001000.h"
#include "unsorted/140a36880.h"
#include "unsorted/1450cb0e0.h"

void *sub_144641580(struct s_144641580_0 *a1, void *a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v6;
    uint32_t v4;
    struct s_1450cb0e0_0 *v7;

    v1 = a1->f0x4_32;
    v2 = a2 + 8;
    v3 = (uint64_t)a1 + (v1 << 3) + 8;
    if ((uint64_t)v2 != v3) {
        do {
            sub_140a410b0(v2 - 8, *(uint64_u *)v2);
            v2 = v2 + 8;
        } while ((uint64_t)v2 != v3);
        v1 = a1->f0x4_32;
    }
    v4 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v4;
    v5 = (uint64_t)v4 << 3;
    v6 = (void *)a1 + 8 + v5;
    v7 = *(ptr_u *)((void *)a1 + v5 + 8);
    if (v7 != NULL) {
        sub_1450cb0e0(v7, v6);
    }
    *(uint64_u *)v6 = 0;
    return a2;
}
