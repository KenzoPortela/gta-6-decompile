#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419e570.h"
#include "unsorted/142de6dc0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/145073c10.h"

int32_t class_1465b0e00::vf5()
{
    uint64_t rdi;
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14419e570_33 *v4;

    v1 = *(ptr_u *)(sub_145073c10() + 568);
    v2 = VCALL(v1, 1)(v1, 0x1f13c983);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0 && this->f0x6a_8 == 1) {
        v4 = (struct s_14419e570_33 *)this->f0x38_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xc9ef5701)   != 0) {
                *(uint8_t *)(this->f0x38_64 + 133) = 1;
                v3 = 0;
            }
        }
    }
    return v3;
}
