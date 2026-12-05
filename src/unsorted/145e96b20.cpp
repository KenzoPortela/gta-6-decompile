#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e96b20.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/141567a50.h"
#include "unsorted/1439c1240.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450bc930.h"

void class_146703af0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_145e96b20_32 *v1;
    struct s_1439c1240_0 *v2;
    struct s_145e96b20_33 *v3;
    struct s_145e96b20_34 *v4;
    uint64_t v5, v6;

    if (a3 != 3) {
        return;
    }
    v1 = (struct s_145e96b20_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1439c1240_0 *)sub_1450bcca0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145e96b20_33 *)this->f0x8_64;
    if (this->f0xc8_64 != 0) {
        v4 = (struct s_145e96b20_34 *)v3->f0x70_64;
        if (v4 != NULL) {
            v5 = v4->f0xc_32;
            v6 = v4->f0x8_32;
            sub_1439c1240(v2, v5, v6, ((void *)(__noarg))); return;
        }
    }
    if ((v3->f0x78_8 & 0x10) != 0) {
        v5 = 0;
        sub_1439c1240(v2, v5, 0, ((void *)(__noarg))); return;
    }
    return;
}
