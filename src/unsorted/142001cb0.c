#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142001cb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_142001cb0(struct s_142001cb0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v7, *v10, *v11, *v13, *v14, *v15;
    uint32_t v2;
    uint64_t v4, v5, v6, v8, v9, v12, v16, v17, v18, v19, v20, v21;

    sub_140004b40(a1);
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v3 = v1 + v5;
            if (*(uint64_u *)v3 == a2) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                sub_144d9dab0(a1); return;
            }
        }
        if (v4 - 8 != v5) {
            v6 = v5 + 8;
            do {
                v7 = v1 + v6;
                v8 = *(uint64_u *)v7;
                if (v8 == a2) goto continue_b12;
                v9 = *(uint64_u *)v3;
                if (v9 != v8) {
                    *(uint64_u *)v7 = 0;
                    *(uint64_u *)v3 = v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                v3 = v3 + 8;
            continue_b12:
                v6 = v6 + 8;
            } while (v4 != v6);
        }
    }
    v10 = v1 + ((uint64_t)v2 << 3);
    if (v3 == v10) {
        sub_144d9dab0(a1); return;
    }
    v11 = (void *)a1->f0x28_64;
    v12 = a1->f0x24_32;
    v13 = v11 + (v12 << 3);
    if (v13 != v10) {
        v14 = v3;
        v15 = v10;
        do {
            v16 = *(uint64_u *)v14;
            v17 = *(uint64_u *)v15;
            if (v16 == v17) goto continue_b27;
            *(uint64_u *)v15 = 0;
            *(uint64_u *)v14 = v17;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        continue_b27:
            v15 = v15 + 8;
            v14 = v14 + 8;
        } while (v15 != v13);
        v11 = (void *)a1->f0x28_64;
        v12 = a1->f0x24_32;
    }
    v18 = (uint64_t)v10 - (uint64_t)v3;
    v19 = (v18 >> 3) & 0xffffffff;
    if (v19 == 0) {
        a1->f0x24_32 = (uint32_t)v12 - (uint32_t)(v18 >> 3);
        sub_144d9dab0(a1); return;
    }
    v20 = -(v19 << 3);
    do {
        v21 = *(uint64_u *)(v11 + (v12 << 3) + v20);
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v20 = v20 + 8;
    } while (v20 != 0);
    v12 = a1->f0x24_32;
    a1->f0x24_32 = (uint32_t)v12 - (uint32_t)(v18 >> 3);
    sub_144d9dab0(a1); return;
}
