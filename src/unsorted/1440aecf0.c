#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440aecf0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14121eab0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144d9e2e0.h"

struct s_1440aecf0_16 *sub_1440aecf0(struct s_14408f020_0 *a1, uint128_t a2)
{
    struct s_1440aecf0_16 *v1;
    bool v2;

    v1 = (struct s_1440aecf0_16 *)sub_144d9e2e0(a1, 0x64579385);
    if (v1 == NULL) {
        if (f32_lessgreater(as_f32((uint32_t)a2), 1.0f) || f32_unordered(as_f32((uint32_t)a2), 1.0f)) {
            return sub_14121eab0(a1, 0x64579385, a2);
        }
    } else {
        v2 = f32_unordered(as_f32((uint32_t)a2), 1.0f);
        if (!f32_lessgreater(as_f32((uint32_t)a2), 1.0f) && !v2) {
            return sub_14408f020(a1, 0x64579385);
        }
        v1->f0x8_32 = a2;
    }
    return v1;
}
