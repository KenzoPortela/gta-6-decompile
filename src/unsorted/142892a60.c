#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142892a60.h"
#include "unsorted/140005a50.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"

int8_t sub_142892a60(struct s_1404e33d0_0 *a1, struct s_142892a60_1 *a2)
{
    sub_1404e33d0(a1, "statId", 0);
    sub_1404e39e0(a1, "baseId", a2->f0x0_32);
    sub_1404e39e0(a1, "itemId", a2->f0x4_32);
    sub_1404e39e0(a1, "scope", a2->f0x8_32);
    return sub_1404e3460(a1);
}
