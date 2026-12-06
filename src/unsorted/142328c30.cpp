#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142328c30.h"
#include "unsorted/140005d90.h"
#include "unsorted/14050c330.h"
#include "unsorted/14076bde0.h"
#include "unsorted/141140650.h"
#include "unsorted/1422f9020.h"
#include "unsorted/142300ee0.h"
#include "unsorted/142328bd0.h"
#include "unsorted/142a81cc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f21b90.h"

int8_t class_1461ba7c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142328d30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f9020(v1);
    }
    return 1;
}

void *class_1461ba7c0__vf1(uint64_t a1, void *a2)
{
    sub_142328d30(a2);
    return a2;
}

struct class_1461ba7c0 *class_1461ba7c0::vf4(uint32_t a2)
{
    sub_142300ee0(this->f0x8_64);
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}

int32_t class_1461ba7c0::vf8(uint64_t a2, struct s_14050c330_0 *a3, uint64_t a4, uint32_t a5)
{
    this->sub_142328cd0(a3, (uint64_t)((uint8_t)a5));
    return 0;
}

void class_1461ba7c0::sub_142328cd0(struct s_14050c330_0 *a2, uint64_t x1)
{
    struct s_142a81cc0_0 *v1;
    uint32_t local_1c;

    if (this->f0x10_8 == 0) {
        this->f0x10_8 = 1;
        sub_144ec8b40();
        v1 = (struct s_142a81cc0_0 *)sub_1411407a0();
        local_1c = *(uint32_u *)(sub_14076bf80(a2) + 332);
        sub_142a81cc0(v1, this->f0x8_64, &local_1c);
        this->f0x10_8 = 0;
    }
    return;
}

void sub_142328d30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869310;
    return;
}
