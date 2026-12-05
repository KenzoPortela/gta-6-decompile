#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14378e0f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/14378dfa0.h"

int32_t class_14650e890::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_1427aa5a0_0 *v1;
    uint16_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1427aa5a0_0 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = this->f0x18_16;
    v3 = (rbx & 0xffffffffffffff00) | 2;
    if (v2 == 0) {
        return v3;
    }
    v4 = (void *)this->f0x10_64;
    v5 = 0;
    for (;;) {
        if ((uint8_t)sub_1427aa5a0(v1, 0xc2cfc00a, *(uint32_u *)(((char *)(v4)) + v5)) != 0) break;
        v5 = v5 + 4;
        if ((uint32_t)v2 << 2 == v5) {
            return v3;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
