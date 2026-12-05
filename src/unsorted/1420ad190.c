#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ad190.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14121eab0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144d9e2e0.h"

void sub_1420ad190(struct s_14408f020_0 *a1, uint128_t a2)
{
    struct s_1420ad190_32 *v1;

    v1 = (struct s_1420ad190_32 *)sub_144d9e2e0(a1, 0x2df920a);
    if (v1 != NULL) {
        if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
            sub_14408f020(a1, 0x2df920a); return;
        }
        v1->f0x8_32 = a2;
    } else if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        sub_14121eab0(a1, 0x2df920a, a2); return;
    }
    return;
}
