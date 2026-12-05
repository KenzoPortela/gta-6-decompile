#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd7b50.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

int32_t sub_145cd7b50(struct s_145cd7b50_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    sub_140004b40(a1);
    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(a1);
        return v2;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)(v3 + v4) + 97;
        if (*(uint8_t *)v5 != 4 && *(uint8_t *)v5 != 2) break;
        v4 = v4 + 8;
        if ((uint64_t)v1 << 3 == v4) {
            v2 = 0;
            sub_144d9dab0(a1);
            return v2;
        }
    }
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(a1);
    return v2;
}
