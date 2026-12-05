#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204fde0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/1450b59f0.h"

void sub_14204fde0(struct s_14204fde0_0 *a1, struct s_14204fde0_1 *a2, uint128_t a3)
{
    float v1;
    struct s_140967b90_0 *v2;

    v1 = a1->f0x140_f32;
    if (f32_lessgreater(v1, as_f32((uint32_t)a3)) || f32_unordered(v1, as_f32((uint32_t)a3))) {
        a1->f0x140_32 = a3;
        sub_1450b6bd0(a1);
    }
    v2 = (struct s_140967b90_0 *)sub_144ec8c40(a2->f0x9c_32);
    if (v2 != NULL) {
        sub_140967b90(v2, a3, 0, 0, 0, 0);
    }
    return;
}
