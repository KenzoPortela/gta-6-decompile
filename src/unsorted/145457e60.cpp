#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145457e60.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140a790c0.h"

void class_1463df010::vf4(uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct class_1463e2240 *v4;
    struct s_145457e60_32 *v6;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    do {
        v4 = ((struct class_1463e2240 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b8;
        v5 = (uint64_t)v4->vt->vf4;
        if (v5 == (uint64_t)sub_140a79160) {
            v6 = (struct s_145457e60_32 *)sub_140a79160(v4);
        } else if (v5 == (uint64_t)class_1463e2240__vf4) {
            v6 = (struct s_145457e60_32 *)class_1463e2240__vf4(v4);
        } else {
            v6 = (struct s_145457e60_32 *)((fn_t)v5)(v4);
        }
        if (v6 != NULL) {
            v6->f0x1a_8 = 1;
        }
    continue_b8:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
