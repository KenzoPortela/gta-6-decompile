#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145540e50.h"
#include "unsorted/140001000.h"
#include "unsorted/14025f410.h"
#include "unsorted/140549cd0.h"
#include "unsorted/144f855e0.h"

void sub_145540e50(struct s_145540e50_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_145540e50_32 *v3;
    int32_t v4;
    uint64_t v5, v6;

    v1 = a1->f0xfa_8;
    if (v1 != 1) {
        if ((uint32_t)v1 - 5 >= 2) {
            return;
        }
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_145540e50_32 *)sub_144f855e0(v2);
    if (v3 == NULL || v3->f0x1e0_8 != 31) {
        return;
    }
    v4 = *(uint32_u *)&g_14a01f2f4;
    v5 = (int64_t)v4 << 2;
    if (v4 != 0) {
        v6 = 0;
        do {
            if (*(uint32_u *)(g_14a01f1f4 + v6) == v2) {
                return;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
        if (v4 > 63) {
            return;
        }
    }
    *(uint32_u *)&g_14a01f2f4 = v4 + 1;
    *(uint32_u *)(g_14a01f1f4 + v5) = a1->f0x9c_32;
    return;
}
