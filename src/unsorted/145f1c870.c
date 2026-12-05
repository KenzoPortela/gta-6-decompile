#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1c870.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1445c4280.h"

uint64_t sub_145f1c870(struct s_145f1c870_0 *a1, struct s_145f1c870_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4;
    struct s_145f1c870_32 *v5;
    uint64_t v6;
    struct s_145f1c870_33 *v7;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = a1->f0x8_64;
    v2 = a2->f0x1c_32 & v1;
    v3 = (void *)a1 + (uint64_t)v2 * 24;
    v4 = v3 + 16;
    if (*(uint64_u *)v4 == -2) {
        return 0xffffffffffffffff;
    }
    v5 = *(ptr_u *)(v3 + 24);
    if ((v5->f0x1c_32 & v1) != v2) {
        return 0xffffffffffffffff;
    }
    if ((void *)v5 == a2) {
        return v2;
    }
    do {
        v6 = *(uint64_u *)v4;
        if (v6 == -1) {
            return 0xffffffffffffffff;
        }
        v4 = (void *)a1 + 16 + v6 * 24;
        v7 = *(ptr_u *)(v4 + 8);
    } while ((void *)v7 != a2 || (v7->f0x1c_32 & v1) != v2);
    return v6;
}
