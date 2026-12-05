#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f7010.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_1440f7010(struct s_1440f7010_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 15;
    if (a2 >= 16) {
        v3 = sub_144d9c140(8, (uint64_t)a2 << 5);
        a1->f0x8_64 = v3;
        if (v3 == 0) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}
