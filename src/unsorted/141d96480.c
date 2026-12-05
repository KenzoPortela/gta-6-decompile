#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d96480.h"
#include "unsorted/140001000.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145b83a90.h"

void sub_141d96480(struct s_141d96480_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1, v4;
    void *v2, *v6, *v8;
    uint64_t v3, v5;
    struct s_1450caf90_0 *v7;
    uint64_t local_10;

    v1 = a1->f0x96c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x970_64;
        v3 = 0;
        do {
            if (*(uint64_u *)(v2 + v3) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    local_10 = (uint64_t)a2;
    sub_1450caf90(a2, &local_10);
    v4 = a1->f0x96c_32;
    if (v4 == a1->f0x968_32) {
        sub_145b83a90((void *)a1 + 2408, (v4 > 1 ? v4 >> 1 : 1) + v4);
        v5 = a1->f0x96c_32;
    } else {
        v5 = v4;
    }
    v6 = (void *)a1->f0x970_64;
    a1->f0x96c_32 = v5 + 1;
    v7 = (struct s_1450caf90_0 *)local_10;
    if (v6 != NULL) {
        v8 = v6 + ((uint64_t)(uint32_t)v5 << 3);
        *(ptr_u *)v8 = v7;
        if (v7 == NULL) {
            return;
        }
        sub_1450caf90(v7, v8);
        v7 = (struct s_1450caf90_0 *)local_10;
    }
    if (v7 == NULL) {
        return;
    }
    sub_1450cb0e0(v7, &local_10);
    return;
}
