#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145daf930.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140868da0.h"
#include "unsorted/144f97130.h"

void sub_145daf930(void)
{
    uint32_t v1;
    struct s_140869270_0 *v2;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12);
    v2 = (struct s_140869270_0 *)sub_144f97130(96);
    if (v2 != NULL) {
        sub_140869270(v2, (v1 + 3) & 0xfffffffc, 0, 0);
    }
    *(ptr_u *)&g_14a9ec940 = v2;
    return;
}
