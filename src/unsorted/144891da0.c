#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144891da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1437e1730.h"
#include "unsorted/143c3d8a0.h"

int32_t sub_144891da0(uint32_t a1, uint32_t a2)
{
    struct s_144891da0_32 *v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_149fd6828;
    return sub_143c3df00(v1->f0x0_32, v1->f0x8_64, a1, a2);
}
