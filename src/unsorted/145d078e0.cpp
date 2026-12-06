#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d078e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/142cbff10.h"
#include "unsorted/1439c1100.h"
#include "unsorted/144fdef30.h"

uint64_t class_1463681d0::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;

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
    if (v5 != NULL) {
        v1 = (void *)sub_144fdf400(*(uint32_u *)(v5 + v3 * *(uint32_u *)(v1 + 8) + 156));
        if (this->f0x10_8 == 1) {
            return sub_1439c1100(v1, this->f0x8_32, this->f0xc_32);
        }
        *(uint64_u *)(v1 + 0x69a0) = 0;
    }
    return (uint64_t)v1;
}
