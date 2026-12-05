#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14379c290.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/14379c220.h"
#include "unsorted/144ef65c0.h"

int8_t class_14650b240::vf5(struct s_140086830_43 *a2)
{
    struct s_14379c290_32 *v1;
    struct s_14379c290_33 *v2;
    uint8_t v3;
    uint16_t v4;
    uint32_t v5;
    void *v6;
    uint64_t v7;

    v1 = (struct s_14379c290_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (struct s_14379c290_33 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, 0, 0, 1);
    v3 = 2;
    if (v2 == NULL) {
        return v3;
    }
    v4 = this->f0x18_16;
    if (v4 == 0) {
        return v3;
    }
    v5 = *(uint32_u *)(v2->f0x10_64 + ((uint64_t)this->f0x20_8 << 2) + 76);
    v6 = (void *)this->f0x10_64;
    v7 = 0;
    while (*(uint32_u *)(((char *)(v6)) + v7) != v5) {
        v7 = v7 + 4;
        if ((uint32_t)v4 << 2 == v7) {
            return v3;
        }
    }
    return 1;
}
