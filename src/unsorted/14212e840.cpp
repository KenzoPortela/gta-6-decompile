#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212e840.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1415caa50.h"
#include "unsorted/1420e76e0.h"
#include "unsorted/144efb7e0.h"

void class_146697c50::vf4()
{
    void *v1, *v3;
    uint64_t v2;
    struct s_14212e840_36 *v4;
    struct s_14212e840_37 *v5;
    struct s_14212e840_38 *v6;
    uint32_t v7;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v4 = (struct s_14212e840_36 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v5 = (struct s_14212e840_37 *)v4->f0x30_64;
        if (v5 != NULL) {
            v5->f0xde_8 = 1;
        }
    }
    v6 = (struct s_14212e840_38 *)this->f0x348_64;
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        v6->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
        this->f0x348_64 = 0;
    }
    return;
}
