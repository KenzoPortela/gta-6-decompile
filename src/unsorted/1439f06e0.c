#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439f06e0.h"
#include "unsorted/1439c6120.h"
#include "unsorted/1439c8950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"

void sub_1439f06e0(void)
{
    void *v1, *v4, *v5, *v7, *v9, *v12, *v13, *v15;
    int32_t v2, v10;
    uint64_t v3, v6, v8, v11, v14, v16;

    sub_144ec6720();
    v1 = *(ptr_u *)&g_1490c5168;
    v2 = *(uint32_u *)&g_1490c5164;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
                *(uint64_u *)v5 = 0;
            }
            v7 = v4 + 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
                *(uint64_u *)v7 = 0;
            }
            v3 = v3 + 32;
        } while ((uint64_t)((int64_t)v2 << 5) != v3);
    }
    v9 = *(ptr_u *)&g_1490c6178;
    v10 = *(uint32_u *)&g_1490c6174;
    if (v10 == 0) {
        sub_144ec6670(); return;
    }
    v11 = 0;
    do {
        v12 = v9 + v11;
        v13 = v12 + 16;
        v14 = *(uint64_u *)v13;
        if (v14 != 0) {
            sub_144d9c130(v14);
            *(uint64_u *)v13 = 0;
        }
        v15 = v12 + 24;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
            *(uint64_u *)v15 = 0;
        }
        v11 = v11 + 32;
    } while ((uint64_t)((int64_t)v10 << 5) != v11);
    sub_144ec6670(); return;
}
