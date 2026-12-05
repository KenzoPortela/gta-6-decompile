#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f74880.h"
#include "unsorted/140001000.h"
#include "unsorted/140055560.h"
#include "unsorted/14018d860.h"
#include "unsorted/1404a6900.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/145069f10.h"

void class_1461d94a0::vf19(void *a2)
{
    struct s_141f74880_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_1404a7310_0 *v4;

    v1 = (struct s_141f74880_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14506c3d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0x172feb5a)));
    if (v3 != 0) {
        v4 = (struct s_1404a7310_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0x6e24e5b7);
        if (v4 != NULL) {
            if (this->f0x1c8_64 != 0) {
                *(uint128_t *)(((char *)(a2)) + 32) = *(uint128_t *)(v3 + 112);
                sub_1404a72c0(v4, *(uint64_u *)(this->f0x1c8_64 + 12), ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 824)), a2, 1);
            }
        }
    }
    return;
}
