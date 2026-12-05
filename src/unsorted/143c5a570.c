#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c5a570.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/144e71130.h"

void sub_143c5a570(struct s_143c5a570_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3, *v4;

    v1 = 0;
    do {
        v2 = (uint64_t)a1 + 1184 + v1 * 80;
        *(v256_u *)(v2 + 48) = v256(0, 0, 0, 0);
        sub_144e71130(*(uint32_u *)(v2 + 24));
        *(uint16_u *)(v2 + 30) = 0;
        *(uint32_u *)(v2 + 32) = 0;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b5;
        v4 = (void *)(v2 + 28);
        memset(v3, 0, (uint32_t)*(uint16_u *)v4 << 6);
        if (*(uint16_u *)v4 == 0) goto continue_b5;
        v5 = 0;
        v6 = 42;
        do {
            v5 = v5 + 1;
            v7 = *(uint64_u *)v2 + v6;
            *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
            *(uint8_t *)v7 = 0;
            *(uint16_u *)(v7 - 2) = 0xffff;
            v6 = v6 + 64;
        } while (v5 < *(uint16_u *)v4);
    continue_b5:
        v1 = v1 + 1;
    } while (v1 != 12);
    a1->f0x861_8 = 0;
    return;
}
