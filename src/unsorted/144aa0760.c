#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0760.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/142dc8260.h"
#include "unsorted/1451cabb0.h"

uint64_t sub_144aa0760(struct s_144aa0760_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_142dc8260_0 *v2;

    v1 = a1 == NULL;
    if (((a2 > 17) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_142dc8260_0 *)sub_1451cada0(a1->f0x9c_32);
    if (((v2 != NULL) | a3) == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2004b, 1, 1, 1, 1, 5);
        v2 = (struct s_142dc8260_0 *)sub_1451cada0(a1->f0x9c_32);
    }
    if (v2 != NULL) {
        return sub_142dc8260(v2, a2, a3);
    }
    return (uint64_t)v2;
}
