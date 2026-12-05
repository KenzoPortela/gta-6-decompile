#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f997f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140a76730.h"
#include "unsorted/140be7770.h"
#include "unsorted/144d9dab0.h"

void class_146209560::vf2()
{
    void *v1, *v5;
    int32_t v2, v4;
    int64_t v3;
    v256_t v6;

    v1 = ((char *)((void *)this)) + 336;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x14c_32;
    if (v2 > 0) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 300) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x14c_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v6 = *(v256_t *)&g_14615c000;
    this->f0x14c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 264) = v6;
    this->f0x128_16 = 16;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
