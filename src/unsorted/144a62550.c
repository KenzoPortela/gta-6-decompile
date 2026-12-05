#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a62550.h"
#include "unsorted/140764230.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144fc2ca0.h"

void sub_144a62550(void *a1)
{
    uint32_t v1;
    struct s_142ed14f0_0 *v2;

    v1 = *(uint32_u *)a1;
    if ((uint8_t)sub_144fc2ca0(v1) == 0) {
        v2 = (struct s_142ed14f0_0 *)sub_142ede700();
        if (v2 != NULL) {
            sub_142ed14f0(v2, v1); return;
        }
    }
    return;
}
