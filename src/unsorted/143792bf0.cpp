#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143792bf0.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/143792aa0.h"

int8_t class_14650d850::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    uint32_t local_14;

    sub_140d4f600(&local_14, ((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))));
    v1 = local_14;
    v2 = 2;
    if (v1 == 0) {
        return v2;
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x10_64;
    v5 = 0;
    while (*(uint32_u *)(((char *)(v4)) + v5) != v1) {
        v5 = v5 + 4;
        if ((uint32_t)v3 << 2 == v5) {
            return v2;
        }
    }
    return 1;
}
