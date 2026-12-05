#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438657f0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14006d200.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400f2130.h"
#include "unsorted/140432f60.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/140b497d0.h"
#include "unsorted/140d75d80.h"
#include "unsorted/142e5d230.h"
#include "unsorted/143865780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f570.h"
#include "unsorted/144f92480.h"
#include "unsorted/144f97130.h"
#include "unsorted/145121fa0.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d420.h"
#include "unsorted/145647140.h"

void class_14638aeb0::vf1(uint64_t a2, uint32_t a3)
{
    struct class_146514390 *v1;

    v1 = (struct class_146514390 *)sub_144f97130(272);
    if (v1 != NULL) {
        ((struct class_146514390 *)(v1))->ctor(a2, this, a3);
    }
    return;
}

struct class_146514390 *class_146514390::ctor(uint64_t a2, struct class_14638aeb0 *a3, uint32_t a4)
{
    struct s_144f92480_0 *v1;
    struct s_143865830_32 *v2;
    struct s_144e3f570_0 *v3;
    struct s_143865830_33 *v4;
    uint32_t v5, v6;
    uint8_t local_88[10];
    uint8_t local_70[64];
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_146515830 *)((struct class_146515830 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_146514390_vtbl *)((void *)&g_146514390));
    this->f0x108_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_32 = 0;
    if (a3->f0x20_8 != 1 || this->f0xc_32 != 0x6835b938) {
        return this;
    }
    __chkstk();
    *(uint64_u *)local_88 = 0x6835b9382deefadd;
    *(uint16_u *)&local_88[8] = 7940;
    v1 = (struct s_144f92480_0 *)sub_144f97130(72);
    if (v1 == NULL) {
        sub_140433170(&local_30);
    } else {
        sub_144f92480(v1);
        sub_1400f2130(&local_30, v1);
    }
    ((struct class_146727740 *)((struct class_146727740 *)local_70))->ctor_2(1, local_88, 0);
    v2 = (struct s_143865830_32 *)local_30;
    sub_144db8f30(((struct class_14667a880 *)(local_70)), v2);
    v3 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (v3 == NULL) {
        sub_140433170(&local_28);
    } else {
        sub_144e3f570(v3);
        sub_1400f2130(&local_28, v3);
    }
    v4 = (struct s_143865830_33 *)this->f0x108_64;
    this->f0x108_64 = local_28;
    if (v4 != NULL) {
        v5 = v4->f0x30_32;
        v4->f0x30_32 = v5 - 1;
        if (v5 == 1) {
            sub_144e3f350(v4);
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    sub_14521d420(((struct s_140034e90_1 *)(this->f0x108_64)), v2, 0, 0, 1);
    v6 = v2->f0x20_32;
    v2->f0x20_32 = v6 - 1;
    if (v6 == 1) {
        sub_14521d280(((struct s_140b0ad20_0 *)(v2)));
        sub_144d9c130(((uint64_t)(v2)));
    }
    return this;
}

struct class_146515830 *class_146515830::ctor(uint64_t a2, struct class_14638aeb0 *a3, uint32_t a4)
{
    ((struct class_146514310 *)((struct class_146514310 *)this))->ctor(a2, ((struct class_14638ae70 *)(a3)), a4);
    this->vt = ((struct class_146515830_vtbl *)((void *)&g_146515830));
    return this;
}
