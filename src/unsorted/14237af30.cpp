#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237af30.h"
#include "unsorted/140057650.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14031f700.h"
#include "unsorted/14050c330.h"
#include "unsorted/141969970.h"
#include "unsorted/1422f1350.h"
#include "unsorted/14237aec0.h"
#include "unsorted/1457cd550.h"

struct class_1461ade80 *sub_14237af30(struct class_1461ade80 *a1, uint32_t a2)
{
    sub_14237afe0(a1);
    if (a2 != 0) {
        sub_1400bc0e0(a1);
    }
    return a1;
}

struct class_14659e650 *class_1461ca060__vf2(void)
{
    return *(ptr_u *)&g_1468854b8;
}

uint64_t class_1461ca060::vf4()
{
    return sub_1419699b0(this, (uint32_t)(this->f0x30_64 == 0) + 2);
}

uint64_t class_1461ca060::vf6()
{
    struct s_14237af80_32 *v1;
    struct s_1457ce020_0 *v2;

    v1 = (struct s_14237af80_32 *)this->f0x30_64;
    if (v1 == NULL) {
        return sub_1419699b0(this, 0);
    }
    v2 = (struct s_1457ce020_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_1457ce020(v2, v1);
        v1 = (struct s_14237af80_32 *)this->f0x30_64;
        this->f0x28_64 = 0;
        if (v1 == NULL) {
            this->f0x30_64 = 0;
            return sub_1419699b0(this, 0);
        }
    }
    VCALL(v1, 0)(v1, 1);
    this->f0x30_64 = 0;
    return sub_1419699b0(this, 0);
}

void sub_14237afe0(struct class_1461ade80 *a1)
{
    ((struct class_1461ade80 *)(a1))->dtor(); return;
}
