#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b1ed90.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/140450730.h"
#include "unsorted/1418343e0.h"
#include "unsorted/144d9a260.h"

void sub_142b1ed90(void)
{
    struct s_142b1ed90_32 *v1;

    if (*(uint64_u *)&g_149dc62d0 == 0) {
        v1 = (struct s_142b1ed90_32 *)sub_144d9c160(16, 4);
        if (v1 != NULL) {
            sub_141834470(v1);
            sub_141834470((void *)v1 + 4);
            v1->f0x8_32 = 0x1ffff;
            v1->f0xc_8 = 0;
        }
        *(ptr_u *)&g_149dc62d0 = v1;
    }
    return;
}
