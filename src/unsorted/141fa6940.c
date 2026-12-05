#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa6940.h"
#include "unsorted/14003aff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14521d280.h"

void sub_141fa6940(struct s_141fa6940_0 *a1)
{
    struct s_141fa6940_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_141fa6940_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        v1->f0x20_32 = v2 - 1;
        if (v2 == 1) {
            sub_14521d280(v1);
            sub_144d9c130(v1);
        }
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        a1->f0x8_64 = 14;
        return;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)((void *)a1 + v4 + 16);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 8;
    } while ((uint64_t)v3 << 3 != v4);
    a1->f0x8_64 = 14;
    return;
}
