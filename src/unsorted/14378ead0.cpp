#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14378ead0.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/14378ea50.h"

int8_t class_14650e5c0::vf5(struct s_140086830_43 *a2)
{
    struct s_14378ead0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    void *v4;
    uint32_t v5;
    uint64_t v6;

    v1 = (struct s_14378ead0_32 *)sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = 2;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return v2;
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x10_64;
    v5 = (uint32_t)*(uint8_t *)(v1->f0x20_64 + 986) & 0x1f;
    v6 = 0;
    while (*(uint32_u *)(((char *)(v4)) + v6) != v5) {
        v6 = v6 + 4;
        if ((uint32_t)v3 << 2 == v6) {
            return v2;
        }
    }
    return 1;
}
