#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230f020.h"
#include "unsorted/1423018f0.h"
#include "unsorted/145a0ec50.h"
#include "unsorted/145ba9920.h"
#include "unsorted/145ba9a20.h"

void sub_14230f020(struct s_14230f020_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145ba9a80(a1);
    sub_142301ed0(a1);
    sub_145a0ec50(a1, a2);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x8_64, 20))((void *)a1 + 8);
    sub_145ba9920(a1, 0, (uint32_t)v1 <= v2 ? v2 : (uint32_t)v1, 1, 1);
    return;
}
