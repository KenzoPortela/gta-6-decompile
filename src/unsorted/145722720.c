#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145722720.h"
#include "unsorted/140c036e0.h"
#include "unsorted/140f165f0.h"
#include "unsorted/144d9a260.h"

void sub_145722720(struct s_145722720_0 *a1)
{
    struct s_140f165f0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140f165f0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 776;
        do {
            sub_140f165f0(v1);
            v1 = (void *)v1 + 776;
            v3 = v3 - 776;
        } while (v3 != 0);
        v1 = (struct s_140f165f0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 3;
    a1->f0x8_64 = 0;
    return;
}
