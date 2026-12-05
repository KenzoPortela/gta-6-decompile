#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457138b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1413ac500.h"
#include "unsorted/143b57190.h"
#include "unsorted/144d9a260.h"

void sub_1457138b0(struct s_1457138b0_0 *a1)
{
    struct s_1413ac500_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1413ac500_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_1413ac500(v1);
            v1 = (void *)v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (struct s_1413ac500_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
