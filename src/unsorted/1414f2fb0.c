#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f2fb0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14133a950.h"

void sub_1414f2fb0(struct class_1465cf8b0 *a1)
{
    struct s_1414f2fb0_32 *v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4;
    struct s_1414f2fb0_33 *v5;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (struct s_1414f2fb0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + v4);
        local_38 = (uint64_t)v5;
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x8_64 + 8);
            local_3c = v6;
            if (v6 != 0) {
                sub_14133add0((void *)a1 + 48, &local_3c, &local_38);
            }
        }
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) break;
    }
    return;
}
