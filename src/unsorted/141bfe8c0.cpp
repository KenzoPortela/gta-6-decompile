#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfe8c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140253860.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/1417b5120.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1458e7930.h"

void class_146682770::vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v6, v12, v13, v14;
    void *v4, *v7;
    uint64_t v5, v8, v9, v11, v15;
    struct s_144dd3550_0 *v10;
    uint8_t local_58[12];

    if (a2 == NULL || a2->f0x0_8 != 37) {
        return;
    }
    v1 = a5;
    v2 = a6;
    this->f0xe0_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v1, v2);
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    sub_1458e7930(((struct s_14006c4f0_35 *)(this->f0xe0_64)), ((struct s_1401cbc20_1 *)(local_58)));
    v3 = *(uint32_u *)&local_58[8];
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(*(uint64_u *)local_58 + 8);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v4)) - 8);
        if (v6 + 2 < 3) goto continue_b7;
        v7 = ((char *)(v4)) - 4;
        if (*(uint32_u *)v7 + 2 >= 3) {
            v8 = this->f0xe0_64;
            v9 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v6, 3)));
            v10 = (struct s_144dd3550_0 *)sub_144ddb100(6);
            v11 = ((uint64_t)(sub_144dd3550(v10, *(uint32_u *)v7, 3)));
            v12 = this->f0xec_32;
            v13 = *(uint32_u *)v4;
            v14 = *(uint32_u *)&g_14abbef40;
            this->f0xec_32 = v12 + 1;
            v15 = (uint64_t)this + 240 + (uint64_t)v12 * 40;
            *(uint64_u *)v15 = 0;
            *(uint64_u *)(v15 + 8) = v8;
            *(uint64_u *)(v15 + 16) = v9;
            *(uint64_u *)(v15 + 24) = v11;
            *(uint32_u *)(v15 + 32) = v13;
            *(uint32_u *)(v15 + 36) = v14;
        }
    continue_b7:
        v5 = v5 + 1;
        v4 = ((char *)(v4)) + 12;
    } while (v5 < v3);
    return;
}
