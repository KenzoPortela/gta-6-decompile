#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142570450.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1452dfd90.h"

uint64_t sub_142570450(struct class_146519000 *a1, struct s_1452dfc40_1 *a2)
{
    int32_t v1, v3, v6;
    uint32_t v2, v7, v9, v12;
    void *v4, *v10, *v17;
    struct s_1452dfd90_0 *v5;
    uint64_t v8, v16;
    bool v11;
    uint8_t v13;
    struct s_142570450_32 *v14, *v15;
    struct s_1452dfd90_0 *v18;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        a1->f0x68_32 = 1;
        v2 = v1;
        v3 = 1;
        do {
            v4 = (void *)a1 + 32 + ((uint64_t)v2 << 3);
            if (*(uint64_u *)v4 == 0) goto continue_b14;
            sub_140004b40(&g_14abbf350);
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                sub_1452dfd90(v5, v4);
            }
            *(uint64_u *)v4 = 0;
            sub_144d9dab0(&g_14abbf350);
            v3 = a1->f0x68_32;
        continue_b14:
            v6 = v2 + 1;
            v2 = v6;
        } while ((int32_t)v2 < v3);
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)((void *)a1 + 32 + (v8 << 3));
            v11 = v10 != a2;
            v12 = v11 ? v9 : (uint32_t)v8;
            v8 = v8 + 1;
            v9 = v12;
        } while (v8 < (uint64_t)v1 && v11);
        v13 = v10 == a2;
        if (((v12 == 0) | v13) == 0) {
            return (v8 & 0xffffffffffffff00) | v13;
        }
        v14 = (struct s_142570450_32 *)a1->f0x20_64;
        if (v14 == NULL) {
            v7 = v12;
        } else {
            sub_140004b40(&g_14abbf350);
            v15 = (struct s_142570450_32 *)a1->f0x20_64;
            if (v15 != NULL) {
                sub_1452dfd90(v15, (void *)a1 + 32);
            }
            a1->f0x20_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v14->f0x18_64 = 0;
            sub_140482540(v14);
            v7 = v12;
        }
    }
    sub_1452dfc40((void *)a1 + 32, a2);
    v16 = v7;
    v17 = (void *)a1 + 32 + (v16 << 3);
    if (*(uint64_u *)v17 == 0) {
        return v16;
    }
    sub_140004b40(&g_14abbf350);
    v18 = *(ptr_u *)v17;
    if (v18 != NULL) {
        sub_1452dfd90(v18, v17);
    }
    *(uint64_u *)v17 = 0;
    return sub_144d9dab0(&g_14abbf350);
}
