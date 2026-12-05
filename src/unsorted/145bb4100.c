#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb4100.h"
#include "unsorted/140001000.h"
#include "unsorted/140327520.h"
#include "unsorted/141416f80.h"
#include "unsorted/144ef6280.h"

uint64_t sub_145bb4100(struct s_145bb4100_0 *a1, float a2, uint32_t a3, uint8_t a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_145bb4100_32 *v2;

    v1 = !(a2 > 0.0f);
    v2 = (struct s_145bb4100_32 *)((rax & 0xffffffffffffff00) | v1);
    if (((a3 == 0) | v1) == 0) {
        a1->f0xac_32 = a3 + *(uint32_u *)&g_14abbef40;
        a1->f0xa8_f32 = a2;
        if (a4 != 0) {
            v2 = (struct s_145bb4100_32 *)sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            v2->f0x4b_8 = v2->f0x4b_8 | 2;
        }
    }
    return (uint64_t)v2;
}
