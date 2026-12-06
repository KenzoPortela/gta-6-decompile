#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586cf00.h"
#include "unsorted/14007a980.h"
#include "unsorted/14032a110.h"
#include "unsorted/140787a50.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ebb360.h"

void sub_14586cf00(struct s_144e8fdd0_0 *a1, struct s_140787a50_0 *a2, struct s_140787a50_0 *a3)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3, v4;

    v1 = sub_140787a50(a2);
    v2 = (uint32_t)sub_140787a50(a3);
    v3 = v2 - (uint32_t)v1;
    v4 = v2 >= (int32_t)v1 ? v3 : v3 + 0x5265c00;
    sub_144ebb720(a1, 0, 0, 0, 0);
    sub_144e8fd70(a1, 0, 0, 0, v4);
    return;
}
