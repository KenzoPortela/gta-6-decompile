#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459c7c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140a60570.h"
#include "unsorted/141977120.h"
#include "unsorted/141977150.h"
#include "unsorted/141cb2350.h"

void sub_1459c7c40(struct s_140a60be0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_141cb2350_0 *v2;

    if (a1 != NULL) {
        v1 = sub_141977150(0);
        v2 = (struct s_141cb2350_0 *)sub_141977120((uint32_t)v1);
        if (v2 != NULL) {
            sub_141cb2350(v2, a1, a2); return;
        }
    }
    return;
}
