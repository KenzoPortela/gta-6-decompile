#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f38d50.h"
#include "unsorted/140001000.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/141db1830.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/144eda820.h"

void sub_142f38d50(struct s_142f38d50_0 *a1)
{
    struct s_142f38d50_32 *v1;
    uint32_t v2;
    int32_t v3;

    v1 = (struct s_142f38d50_32 *)sub_144eda820(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x328_32;
        if (v2 != 0) {
            v3 = (uint32_t)sub_142f2c1a0(v2);
            if (v3 >= 0) {
                sub_142f2bd50(((uint64_t)(uint32_t)v3 << 5) + *(uint64_u *)&g_14a951628, a1); return;
            }
        }
    }
    return;
}
