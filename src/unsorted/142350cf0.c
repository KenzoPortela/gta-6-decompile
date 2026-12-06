#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142350cf0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005d90.h"
#include "unsorted/141140650.h"
#include "unsorted/14225ee90.h"
#include "unsorted/1422b2820.h"
#include "unsorted/142350d60.h"
#include "unsorted/142a812b0.h"
#include "unsorted/144ec8b40.h"

uint64_t sub_142350cf0(uint8_t a1)
{
    struct s_142a812b0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_80[15];
    uint8_t local_71[89];

    sub_144ec8b40();
    v1 = (struct s_142a812b0_0 *)sub_1411407a0();
    v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(uint8_t *)v2 = a1;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142350d60;
    *(ptr_u *)&local_71[73] = (void *)sub_1422b2820;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_142a812b0(v1, local_80);
    v3 = *(uint64_u *)&local_71[81];
    if (v3 != 0) {
        v3 = ((fn_t)v3)(v2);
    }
    return v3;
}
