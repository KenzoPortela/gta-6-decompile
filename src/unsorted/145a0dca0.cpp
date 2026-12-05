#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0dca0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140f975c0.h"
#include "unsorted/1419bac20.h"
#include "unsorted/145726a50.h"
#include "unsorted/14598ee90.h"
#include "unsorted/145a0dda0.h"
#include "unsorted/145a0ddc0.h"

void class_146333980::sub_145a0dca0(struct s_1402f1740_32 *a2, uint64_t a3, void *a4)
{
    void *v1, *v10;
    uint32_t v2, v4, v5, v8, v9, v11;
    uint64_t v3, v6;
    struct s_145a0dca0_32 *v7;

    sub_145726a50(this);
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 152)), a2);
    v1 = ((char *)(a4)) + 4;
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(uint32_u *)(((char *)(a4)) + (v3 << 2) + 8);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b8;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b8;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b8;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                sub_14598fe20(((struct s_140001550_33 *)(((char *)((void *)this)) + 176)), ((struct class_1462e6510 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)));
                v4 = *(uint32_u *)v1;
            }
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    this->f0x4b0_64 = a3;
    this->sub_145a0ddc0(a2->f0x9c_32);
    v11 = (uint32_t)sub_145a0dda0(a2->f0xf8_16);
    if (this->f0x48_32 != v11) {
        this->f0x48_32 = v11;
    }
    return;
}
