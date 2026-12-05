#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b62010.h"
#include "unsorted/1401516f0.h"
#include "unsorted/14025daf0.h"
#include "unsorted/140f09a90.h"
#include "unsorted/14199cea0.h"
#include "unsorted/141aca740.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7a10.h"

void sub_141b62010(struct s_141b62010_0 *a1, struct s_141b62010_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_146545e90 *)((struct class_146545e90 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146545e90::vf2()
{
    this->sub_141b62070(); return;
}

void class_146545e90::sub_141b62070()
{
    void *v1, *v2;
    uint32_t v3;
    struct s_141b62070_33 *v4;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (*(uint32_u *)(((char *)(sub_144db6340(*(uint32_u *)v2))) + 1696) & 4) >> 2;
    sub_14199cea0(((struct class_1461f8a28 *)(((char *)((void *)this)) + 24)), v1, (uint8_t)v3);
    v4 = (struct s_141b62070_33 *)sub_144db7a10(*(uint32_u *)v2);
    if (v3 != 0 || v4 == NULL || (v4->f0x220_8 & 8) != 0) {
        return;
    }
    sub_140f09a90(((struct class_146545240 *)(v4)), 1); return;
}
