#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe7f30.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140fdbe90.h"
#include "unsorted/140fdbf60.h"
#include "unsorted/140fdc0c0.h"
#include "unsorted/140fdc2a0.h"
#include "unsorted/1417ab090.h"

void class_1463a2490::vf5(void *a2)
{
    void *v1, *v6;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_140fdbf60_0 *v5;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = ((char *)((void *)this)) + 32;
    v2 = (uint32_t)sub_140fdc2a0(((struct s_140163360_0 *)(*(uint64_u *)a2)), v1);
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x30_64;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        if (v3 != 0) {
            v5 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
            local_48 = 0;
            sub_140fdc0c0(v5, local_44, v1, v4, ((uint64_t)(&local_48)));
            if (this->f0x24_32 != 0) {
                sub_140fdbf60(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 36, ((uint64_t)(local_44)));
            }
            if (this->f0x28_32 != 0) {
                sub_1417ab090(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40, v4);
            }
            v6 = (void *)this->f0x30_64;
            VCALL(v6, 5)(v6, a2);
        }
        if (v2 - 1 == v4) break;
        v3 = this->f0x30_64;
        v4 = v4 + 1;
    }
    return;
}
