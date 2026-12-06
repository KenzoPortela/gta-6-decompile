#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ad190.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14121eab0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144d9e2e0.h"

struct s_1420ad190_16 *sub_1420ad190(struct s_14408f020_0 *a1, uint128_t a2)
{
    struct s_1420ad190_16 *v1;
    bool v2, v3;

    v1 = (struct s_1420ad190_16 *)sub_144d9e2e0(a1, 0x2df920a);
    if (v1 != NULL) {
        v2 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !v2) {
            return sub_14408f020(a1, 0x2df920a);
        }
        v1->f0x8_32 = a2;
    } else {
        v3 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || v3) {
            return sub_14121eab0(a1, 0x2df920a, a2);
        }
    }
    return v1;
}
