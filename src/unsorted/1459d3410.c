#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d3410.h"
#include "unsorted/14026bb00.h"
#include "unsorted/141502e00.h"
#include "unsorted/141a984e0.h"
#include "unsorted/1421f8170.h"
#include "unsorted/142396e00.h"
#include "unsorted/143c97440.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/145765bc0.h"
#include "unsorted/145820af0.h"

void sub_1459d3410(void)
{
    struct s_141503450_0 *v1;

    if (*(uint8_t *)&g_14aa55380 != 1) {
        return;
    }
    sub_1459d3470(*(uint32_u *)&g_14aa55378, *(uint32_u *)&g_14aa5537c);
    if (*(int32_u *)&g_14aa55378 > 0) {
        sub_143c99400();
    } else {
        sub_144ec8b40();
        v1 = (struct s_141503450_0 *)sub_14026bb00();
        sub_141503450(v1, 7500);
    }
    *(uint8_t *)&g_14aa55380 = 0;
    return;
}

void sub_1459d3470(uint32_t a1, uint32_t a2)
{
    struct s_141a984e0_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_141a984e0_0 *)sub_14026bb00();
    sub_145820c20(v1, a1);
    if (a1 != 0) {
        sub_142396e00(v1, a2); return;
    }
    return;
}
