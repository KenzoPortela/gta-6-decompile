#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f98e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140084350.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d1f30.h"
#include "unsorted/14082ec90.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de6230.h"

int32_t class_14626d670::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v4, v6, v12, v13, v14;
    uint32_t v2, v5, v8, v9;
    struct s_141f98e70_32 *v3;
    struct s_141f98e70_33 *v7;
    void *v10;
    struct s_141f98e70_34 *v11;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141f98e70_32 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = v3->f0x898_64;
    } else {
        v4 = 0;
    }
    v5 = this->f0xf0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 1;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 1;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) {
        return 1;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 1;
    }
    v11 = (struct s_141f98e70_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156));
    if (v4 != 0 && v11 != NULL) {
        v12 = v11->f0x898_64;
        if (v12 != 0) {
            if (v12 == v4) {
                return 355;
            }
        }
    }
    v13 = ((uint64_t)(sub_144de6230(v2)));
    if (v11 != NULL && v13 != 0) {
        v14 = v11->f0x898_64;
        if (v14 != 0) {
            if (((uint64_t)(sub_144de6230(v2))) == v14) {
                return 356;
            }
        }
    }
    return 1;
}
