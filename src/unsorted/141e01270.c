#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e01270.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145c46000.h"
#include "unsorted/145c460c0.h"

void sub_141e01270(struct s_141e01270_0 *a1, int32_t a2)
{
    void *v1, *v5, *v7, *v9, *v14;
    uint32_t v2, v4, v12, v13;
    uint64_t v3, v6, v8, v10, v11, v15;

    if (a2 <= -1) {
        return;
    }
    sub_140004b40(&g_1478b11b8);
    if ((uint32_t)sub_145c46000(a1->f0x370_32, a1->f0x378_64, (uint32_t)a2) == -1) {
        sub_144d9dab0(&g_1478b11b8); return;
    }
    v1 = (void *)a1->f0x398_64;
    v2 = a1->f0x394_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(v1 + v3) == (uint32_t)a2) {
                sub_144d9dab0(&g_1478b11b8); return;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v2 << 2 != v3);
    }
    v4 = a1->f0x384_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x388_64;
        v6 = (uint64_t)v4 << 2;
        v7 = v5;
        v8 = v6;
        do {
            v9 = v7 + 4;
            if (*(uint32_u *)v7 != (uint32_t)a2) goto continue_141e01321;
            memmove(v7, v9, v5 + v6 - (uint64_t)v9);
            a1->f0x384_32 = a1->f0x384_32 - 1;
            v10 = sub_145c46000(a1->f0x370_32, a1->f0x378_64, (uint32_t)a2);
            if ((uint32_t)v10 == -1) {
                sub_144d9dab0(&g_1478b11b8); return;
            }
            sub_145c460c0((void *)a1 + 880, (uint32_t)v10);
            sub_144d9dab0(&g_1478b11b8); return;
        continue_141e01321:
            v7 = v9;
            v8 = v8 - 4;
        } while (v8 != 0);
    }
    if (v2 != a1->f0x390_32) {
        v11 = v2;
    } else {
        v12 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
        v13 = a1->f0x394_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x398_64;
            if (v13 != 1) {
                memcpy(v1, v14, (uint64_t)v13 << 2);
            } else {
                *(uint32_u *)v1 = *(uint32_u *)v14;
            }
        }
        v15 = a1->f0x398_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x398_64 = (uint64_t)v1;
        a1->f0x390_32 = v12;
        v11 = a1->f0x394_32;
    }
    a1->f0x394_32 = (uint32_t)v11 + 1;
    *(uint32_u *)(v1 + (v11 << 2)) = a2;
    sub_144d9dab0(&g_1478b11b8); return;
}
