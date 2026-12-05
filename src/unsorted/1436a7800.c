#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a7800.h"
#include "unsorted/140004550.h"
#include "unsorted/140090e10.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/1433eb430.h"

void sub_1436a7800(struct s_1436a7800_0 *a1)
{
    struct s_1436a7800_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab5d000;
    sub_140e220c0();
    v2 = a1->f0x8_8;
    v3 = a1->f0x0_64;
    sub_1433eb430((void *)v1 + 0x2960, v3, sub_140e220e0(v1->f0x2964_32, v1->f0x2968_64, v3), v2);
    sub_140e220d0(); return;
}
