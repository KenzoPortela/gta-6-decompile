#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c04290.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1416cf400.h"
#include "unsorted/142aa4150.h"
#include "unsorted/142aa4720.h"

void sub_144c04290(uint32_t a1)
{
    struct s_144c04290_32 *v1;
    struct s_144c04290_33 *v2;
    uint16_t v3;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c04290_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 != NULL && (int32_t)v1->f0x19c_32 >= 3) {
        v2 = (struct s_144c04290_33 *)v1->f0x108_64;
        if (v2 != NULL) {
            v3 = v2->f0x54_16;
            if (v3 < v2->f0x28_16) {
                sub_142aa4160(v1, v3); return;
            }
        }
    }
    return;
}
