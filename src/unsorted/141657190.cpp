#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141657190.h"
#include "unsorted/140005a50.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140d2b4e0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"

void class_1464843c0::vf4()
{
    struct s_141657190_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7, *v9;
    uint64_t v4;
    struct s_141657190_33 *v5;
    struct s_144dd9c90_0 *v8;

    if (this->f0x20_64 == 0) {
        return;
    }
    v1 = (struct s_141657190_32 *)this->f0x28_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = 0;
    do {
        v5 = ((struct s_140005a50_0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 == NULL) goto continue_b7;
        v6 = (void *)this->f0x20_64;
        v7 = (void *)VCALL(v6, 44)(v6);
        if (v7 == NULL) goto continue_b7;
        v8 = (struct s_144dd9c90_0 *)VCALL(v7, 44)(v7);
        if (v8 == NULL) goto continue_b7;
        v9 = (void *)sub_144dd9c70(v8, v5->f0x4_32);
        if (v9 != NULL) {
            VCALL(v9, 11)(v9, v5->f0x0_32, v5->f0x8_32);
        }
    continue_b7:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}
