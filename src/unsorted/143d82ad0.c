#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d82ad0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140054d50.h"
#include "unsorted/1405114b0.h"
#include "unsorted/145307e30.h"

void sub_143d82ad0(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_143d82ad0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab368;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    sub_145308500(a1, v3, v2); return;
}
