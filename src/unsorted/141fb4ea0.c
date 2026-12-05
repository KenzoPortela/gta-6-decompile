#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb4ea0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402b55f0.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1411ca9e0.h"
#include "unsorted/145180bd0.h"

void sub_141fb4ea0(uint32_t a1)
{
    uint64_t v1;
    struct s_1405ddcf0_0 *v2;

    v1 = sub_1402b5650(a1);
    if (v1 != 0) {
        v2 = (struct s_1405ddcf0_0 *)sub_145180bd0(v1);
        if (v2 != NULL) {
            sub_1405ddcf0(v2);
            sub_1405ddd20(v2);
            sub_1411caa90(1, v2); return;
        }
    }
    return;
}
