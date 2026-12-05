#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3de10.h"
#include "unsorted/1407e1060.h"
#include "unsorted/142bf8980.h"
#include "unsorted/143153db0.h"
#include "unsorted/144c3dd50.h"

void class_146709870::vf41(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    if (a3 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab44288;
    v2 = *(uint32_u *)&g_14ab4428c;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            return;
        }
        v3 = *(uint32_u *)&g_14ab4428c;
        v4 = (uint32_t)v2 == v3;
        *(uint32_u *)&g_14ab4428c = v4 ? (uint32_t)(v2 + 1) : v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    *(ptr_u *)(*(uint64_u *)&g_14ab44290 + ((uint64_t)(uint32_t)v5 << 3)) = this;
    return;
}
