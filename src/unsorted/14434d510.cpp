#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434d510.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140057650.h"
#include "unsorted/140acba60.h"
#include "unsorted/14121eab0.h"
#include "unsorted/141c7e7e0.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/14434d400.h"
#include "unsorted/1457e1800.h"

void class_1465e7d20::vf2(struct s_1400525e0_35 *a2)
{
    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->vf2(a2);
    sub_14434d560(a2, this->f0x10_32);
    sub_14434d5b0(a2, this->f0x14_32);
    sub_14434d600(a2, this->f0x18_32); return;
}

struct class_14659e650 *class_1465e94c0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3058));
}

void sub_14434d560(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14434d560_32 *v1;

    v1 = (struct s_14434d560_32 *)sub_140acc010(a1, 0x36884343);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0x36884343, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

void sub_14434d5b0(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14434d5b0_32 *v1;

    v1 = (struct s_14434d5b0_32 *)sub_140acc010(a1, 0x9befd575);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0x9befd575, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

void sub_14434d600(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14434d600_32 *v1;

    v1 = (struct s_14434d600_32 *)sub_140acc010(a1, 0x3d828765);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0x3d828765, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}
