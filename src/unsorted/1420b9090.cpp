#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b9090.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140808f30.h"
#include "unsorted/144e74ba0.h"

void class_1465b7a50::vf6()
{
    struct s_1420b9090_33 *v1;

    this->f0x8c_8 = this->f0x8c_8 & 0xfe;
    v1 = ((struct s_1402ee3f0_32 *)(*(ptr_u *)(((char *)(sub_144e761d0())) + 568)));
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 0xeb23ab1a)   != 0) {
            *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208) + 16);
            this->f0x8c_8 = this->f0x8c_8 | 1;
        }
    }
    return;
}
