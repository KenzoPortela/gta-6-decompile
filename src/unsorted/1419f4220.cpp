#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f4220.h"
#include "unsorted/14001a900.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/1417b2990.h"
#include "unsorted/1419f4390.h"
#include "unsorted/1400773e0.h"

void class_1465bf5a0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1419f4260(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_1419f4260(struct class_1465bf5a0 *a1)
{
    void *v1, *v2;
    struct s_1419f4260_32 *v3, *v4, *v5, *v6;
    struct s_1419f4260_33 *v7;
    uint128_t local_38;

    a1->f0x30_32 = 0;
    v1 = (void *)((struct class_1466c7160 *)(a1))->sub_1419f4390(((void *)(a1->f0x48_64 + 16)));
    v2 = (void *)((struct class_1466c7160 *)(a1))->sub_1419f4390(((void *)(a1->f0x48_64 + 160)));
    v3 = (struct s_1419f4260_32 *)a1->f0x58_64;
    sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 75, ((char *)((void *)a1)) + 96, ((uint64_t)(v1)));
    v4 = (struct s_1419f4260_32 *)a1->f0x58_64;
    sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 82, ((char *)((void *)a1)) + 128, ((uint64_t)(v1)));
    v5 = (struct s_1419f4260_32 *)a1->f0x58_64;
    sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 77, ((char *)((void *)a1)) + 160, ((uint64_t)(v2)));
    v6 = (struct s_1419f4260_32 *)a1->f0x58_64;
    sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 84, ((char *)((void *)a1)) + 192, ((uint64_t)(v2)));
    a1->f0xb8_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x98_32 = 0;
    v7 = (struct s_1419f4260_33 *)sub_1417b2c40(((void *)(a1->f0x58_64)));
    if (v7 == NULL) {
        local_38 = 0;
    } else {
        sub_1417b2c20(((void *)(v7->f0x18_64)), &local_38);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 224) = local_38;
    return;
}
