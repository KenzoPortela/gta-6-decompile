#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413c0060.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140830720.h"
#include "unsorted/140890530.h"
#include "unsorted/141bd3180.h"
#include "unsorted/144fc0620.h"

void sub_1413c0060(struct s_1413c0060_0 *a1)
{
    struct s_1413c0060_32 *v1;

    v1 = (struct s_1413c0060_32 *)sub_140890620(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1413c0090(v1->f0x8_64); return;
}

void sub_1413c0090(uint64_t a1)
{
    struct s_1413c0090_32 *v1;

    v1 = (struct s_1413c0090_32 *)sub_140830a50(a1);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    if ((uint8_t)sub_144fc0710(v1) != 0) {
        sub_141bd3180(v1); return;
    }
    return;
}
