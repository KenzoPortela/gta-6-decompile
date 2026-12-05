#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142018100.h"
#include "unsorted/1400546e0.h"
#include "unsorted/140cf9d70.h"
#include "unsorted/141d41190.h"
#include "unsorted/144eebc90.h"

void sub_142018100(struct s_140cf9e00_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        return;
    }
    if ((*(uint8_t *)&g_14a9cc018 & 1) == 0) {
        sub_140cf9e00(a1); return;
    }
    v1 = *(uint32_u *)&g_14a9cc020;
    v2 = *(uint32_u *)&g_14a9cc024;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            return;
        }
        v3 = *(uint32_u *)&g_14a9cc024;
        v4 = (uint32_t)v2 == v3;
        *(uint32_u *)&g_14a9cc024 = v4 ? (uint32_t)(v2 + 1) : v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    memcpy((void *)&g_14a9cc030 + (uint64_t)(uint32_t)v5 * 160, a1, 160); return;
}
