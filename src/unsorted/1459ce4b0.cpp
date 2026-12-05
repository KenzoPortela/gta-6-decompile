#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ce4b0.h"
#include "unsorted/1409f1cf0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/1419212b0.h"
#include "unsorted/141bd9130.h"
#include "unsorted/141c3cca0.h"
#include "unsorted/1458c2c50.h"
#include "unsorted/1400773e0.h"

void class_1465be420::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1459ce4f0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_1459ce4f0(struct class_1465be420 *a1)
{
    struct class_146646b80 *v1;
    void *v2, *v3;
    struct s_1459ce4f0_33 *v4;

    v1 = (struct class_146646b80 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
        if (v2 == NULL) {
            return;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_1458c2d30(((struct s_1408e44d0_0 *)(((char *)((void *)a1)) + 112)));
        a1->f0x118_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 24) + 8);
        v3 = (void *)((struct class_1466c7160 *)(a1))->sub_141bd9130(v2);
        v4 = (struct s_1459ce4f0_33 *)a1->f0x58_64;
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 39, ((char *)((void *)a1)) + 272, ((uint64_t)(v3)));
        a1->f0x30_32 = 0;
    }
    return;
}
