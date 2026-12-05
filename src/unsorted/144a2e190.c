#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a2e190.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/144a2ad00.h"
#include "unsorted/144faa920.h"

int32_t sub_144a2e190(struct s_144a2e190_0 *a1, float a2)
{
    struct s_144a2e190_32 *v1;
    uint32_t v2;

    v1 = (struct s_144a2e190_32 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x100_32 != 0) {
        v2 = 0;
    } else {
        v2 = as_f32((uint32_t)sub_144a2d9f0(a1)) == a2;
    }
    return v2;
}
