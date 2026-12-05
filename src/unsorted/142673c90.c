#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142673c90.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400f3720.h"

uint64_t sub_142673c90(void)
{
    struct s_142673c90_32 *v1;

    v1 = *(ptr_u *)&g_14ab760c8;
    if (v1 == NULL) {
        return 0;
    }
    return (uint8_t)(v1->f0xfa_8 - 12) < 3 ? (uint64_t)v1 : 0;
}
