#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144de7f60.h"
#include "unsorted/140018ce0.h"
#include "unsorted/144de8000.h"

uint64_t sub_144de7f60(struct s_144de7f60_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_144de7f60_32 *v8, *v9;

    v1 = a1->f0x190_32;
    v2 = a1->f0x198_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        a1->f0x198_32 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = (void *)a1->f0x188_64;
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 == NULL) goto continue_b5;
        do {
            v9 = (struct s_144de7f60_32 *)v8->f0x18_64;
            sub_144de8220((void *)v8 + 8);
            sub_140018ce0(v8);
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = (void *)a1->f0x188_64;
    continue_b5:
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    a1->f0x198_32 = 0;
    return (uint64_t)v4;
}
