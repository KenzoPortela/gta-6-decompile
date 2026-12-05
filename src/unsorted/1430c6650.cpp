#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c6650.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140462760.h"
#include "unsorted/140810f10.h"
#include "unsorted/140c34a60.h"
#include "unsorted/1430c65f0.h"

struct class_1463cbeb0 *class_1463cc530::vf1()
{
    struct s_1430c6650_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463cbeb0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952370));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463cbeb0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463cbeb0 *)(v8))->ctor();
            v8->vt = ((struct class_1463cbeb0_vtbl *)((void *)&g_1466dfd90));
            sub_140c34ef0(((struct s_140c34ef0_0 *)(((char *)((void *)v8)) + 240)));
            *(uint8_t *)(((char *)((void *)v8)) + 836) = 0;
            *(uint128_t *)(((char *)((void *)v8)) + 784) = 0;
            *(uint128_u *)(((char *)((void *)v8)) + 796) = 0;
            v8->vt->vf1(v8);
            sub_140817f10(((struct s_140463520_32 *)(v8)), 0, this->f0x18_32, this->f0x10_32);
            sub_140817f10(((struct s_140463520_32 *)(v8)), 1, this->f0x18_32, this->f0x14_32);
            *(uint32_u *)(((char *)((void *)v8)) + 224) = 2;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
