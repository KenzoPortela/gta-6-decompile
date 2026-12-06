#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d98b90.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1416cbe00.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"

void sub_145d98b90(void)
{
    struct s_145d98b90_32 *v1;
    uint64_t v2, v4;
    struct s_145d98b90_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xeb9564e1, 2234);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 225), 225);
    v3 = (struct s_145d98b90_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 352);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e40a50 = v3;
    sub_144fd9d80(v4);
    return;
}
