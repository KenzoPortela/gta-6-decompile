#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443082d0.h"
#include "unsorted/140001000.h"
#include "unsorted/141305950.h"
#include "unsorted/144308210.h"

void class_1465d1c00::vf4(struct s_1400016d0_33 *a2)
{
    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    this->f0x54_32 = *(uint32_u *)(((char *)(sub_144308320(((void *)(this->f0x30_64))))) + 20);
    return;
}

void class_1465d1c00::vf7()
{
    sub_144308320(((void *)(this->f0x30_64)));
    return;
}

void *sub_144308320(void *a1)
{
    return (uint8_t)VCALL(a1, 2)(a1, 0xc427c319)   != 0 ? a1 : NULL;
}
