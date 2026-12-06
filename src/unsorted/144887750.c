#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144887750.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140c97620.h"
#include "unsorted/14501c6b0.h"

struct s_140c97620_0 *sub_144887750(void *a1)
{
    struct s_144887750_32 *v1;
    struct s_140c97620_0 *v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_140c97620_0 *)sub_14501d140(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return v2;
    }
    return sub_140c97620(v2, 1, 0);
}
