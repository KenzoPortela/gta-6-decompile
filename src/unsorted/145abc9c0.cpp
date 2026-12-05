#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abc9c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140a03fd0.h"
#include "unsorted/141b37530.h"
#include "unsorted/141c9b050.h"
#include "unsorted/141d89630.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/142238eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_145abc9c0(uint32_t a1)
{
    struct class_146192760 *v1;
    struct s_141c9b050_0 *v2;
    uint64_t v3;
    uint8_t local_70[15];
    uint8_t local_61[89];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147453b10)));
    if (a1 != 2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147453b10)));
        return;
    }
    if (*(uint64_u *)&g_14aad45a0 == 0) {
        v1 = (struct class_146192760 *)sub_144d9c160(24);
        if (v1 != NULL) {
            ((struct class_146192760 *)(v1))->ctor();
            v1->vt = ((struct class_146192760_vtbl *)((void *)&g_146192760));
        }
        *(ptr_u *)&g_14aad45a0 = v1;
    }
    v2 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
    *(ptr_u *)&local_61[65] = (void *)sub_142238eb0;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    sub_141c9b050(v2, 0x584d140d6f4bac86, ((struct s_14006be10_32 *)(local_70)));
    v3 = *(uint64_u *)&local_61[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147453b10)));
    return;
}

struct class_146192760 *class_146192760::ctor()
{
    ((struct class_146188720 *)((struct class_146188720 *)this))->ctor(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1348));
    this->vt = ((struct class_146192760_vtbl *)((void *)&g_146192760));
    return this;
}

struct class_146188720 *class_146188720::ctor(int32_t a2)
{
    this->vt = ((struct class_146188720_vtbl *)((void *)&g_146188720));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    if (a2 != 0) {
        sub_145abcb10(((struct s_141d89630_0 *)(((char *)((void *)this)) + 8)), (uint32_t)a2);
    }
    return this;
}

void sub_145abcb10(struct s_145abcb10_0 *a1, int32_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    v2 = sub_144d9c140(8, (int64_t)a2 << 3);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}
