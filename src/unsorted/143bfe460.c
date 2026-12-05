#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfe460.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140d56b40.h"

int32_t sub_143bfe460(struct s_143bfe460_0 *a1)
{
    uint32_t v1, v2, v7;
    void *v3, *v8;
    uint64_t v4, v9;
    struct s_143bfe460_32 *v5;
    struct s_143bfe460_33 *v6;
    struct s_143bfe460_34 *v10;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 != NULL) {
                v2 = v2 + ((uint8_t)sub_140d56bf0(v5->f0x70_32) ^ 1);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
    }
    v6 = (struct s_143bfe460_33 *)a1->f0x58_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = v6->f0x14_32;
    if (v7 == 0) {
        return v2;
    }
    v8 = (void *)v6->f0x18_64;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8 + v9);
        if (v10 != NULL) {
            v2 = v2 + ((uint8_t)sub_140d56bf0(v10->f0x70_32) ^ 1);
        }
        v9 = v9 + 8;
    } while ((uint64_t)v7 << 3 != v9);
    return v2;
}
