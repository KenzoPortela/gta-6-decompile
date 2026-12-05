#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a26030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/145351a80.h"

void sub_143a26030(void)
{
    struct s_143a26030_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_1491885a8;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 2000);
        *(uint32_u *)&g_1491885b0 = v2;
        *(uint32_u *)&g_1491885b4 = -(v2 % f32_to_i32_trunc(v1->f0x4_f32));
    }
    return;
}
