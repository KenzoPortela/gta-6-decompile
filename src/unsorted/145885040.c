#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145885040.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14067e840.h"
#include "unsorted/14067e870.h"
#include "unsorted/141b8d000.h"

void sub_145885040(struct s_145885040_0 *a1)
{
    struct s_145885040_32 *v1;

    v1 = (struct s_145885040_32 *)sub_14067e840(a1->f0x14_32);
    if (v1 == NULL) {
        return;
    }
    sub_141b8d000(a1, v1->f0x4_32, 0);
    sub_141b8d000(a1, v1->f0x8_32, 1); return;
}
