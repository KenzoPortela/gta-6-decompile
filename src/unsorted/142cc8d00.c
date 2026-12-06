#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc8d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

uint64_t class_1463646b0__vf19(uint64_t a1, struct s_142cc8d00_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;
    uint64_t v6;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144da10f0(*(uint32_u *)(v5 + v3 * *(uint32_u *)(v1 + 8) + 156));
    if (v1 != NULL) {
        v1 = (void *)sub_144eb7510(*(uint64_u *)(v1 + 1616), 366);
        if (v1 != NULL) {
            v6 = *(uint64_u *)(v1 + 752);
            if (!((v6 >> 33) & 1)) {
                *(uint64_u *)(v1 + 752) = v6 | 0x200000000;
            }
        }
    }
    return (uint64_t)v1;
}
