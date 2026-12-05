#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b77be0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402695d0.h"
#include "unsorted/140c010f0.h"
#include "unsorted/141c99500.h"
#include "unsorted/141d0a6c0.h"
#include "unsorted/141d8ebd0.h"
#include "unsorted/141d8ec20.h"
#include "unsorted/143ebadb0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/1459cefd0.h"
#include "unsorted/145a832d0.h"

void sub_145b77be0(void)
{
    uint64_t v1, v2;

    sub_140004b40(&g_1498f8968);
    if (*(uint8_t *)&g_1498f9c43 == 1) {
        sub_1457d1ec0(&g_146c69a28, 1, 490, 0xa8fc9b6d);
    } else {
        *(uint32_u *)&g_1498f9bc8 = 0;
        *(uint8_t *)&g_1498f9c40 = 0;
        *(uint8_t *)&g_1498f9c43 = 1;
        sub_141d8ebd0();
        v1 = sub_141c99500();
        sub_1459cefd0(&g_1498f9bf0, (uint8_t)v1);
        v2 = sub_141c99500();
        sub_141d8ec20(&g_1498f9c18, (uint8_t)v2);
        sub_145b77c90();
        sub_141d0a6c0(&g_1498f8988, 0);
    }
    sub_144d9dab0(&g_1498f8968); return;
}

void sub_145b77c90(void)
{
    sub_140004b40(&g_1498f8968);
    sub_145a832d0(&g_1498f8988);
    sub_145b77ce0(&g_1498f89c4);
    *(uint32_u *)&g_1498f89bc = 0;
    *(uint32_u *)&g_1498f89b8 = 0;
    sub_144d9dab0(&g_1498f8968); return;
}

void sub_145b77ce0(struct s_145b77ce0_0 *a1)
{
    a1->f0x1200_32 = 0;
    return;
}
