#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442acf90.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140c81290.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/141426a70.h"
#include "unsorted/1442acf20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1454ba4b0.h"

uint64_t class_1465d1390::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140d24360_0 *v1;
    struct s_1454ba4b0_1 *v2;
    uint8_t local_48[64];

    sub_145224aa0(local_48, sub_144e6ea20(a2, this->f0x10_32));
    v1 = *(ptr_u *)&g_14a9b3e18;
    if (this->f0x18_8 != 1) {
        v2 = (struct s_1454ba4b0_1 *)sub_141426a70(v1, 0xb9312923, local_48);
    } else {
        v2 = (struct s_1454ba4b0_1 *)sub_140c87100(v1, 0xb9312923, local_48);
    }
    return (uint64_t)v2;
}
