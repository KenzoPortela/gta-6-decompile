#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba5f20.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14129ffd0.h"

uint64_t sub_142ba5f20(uint64_t a1, struct s_142ba5f20_1 *a2)
{
    struct s_142ba5f20_32 *v1;
    struct s_1412a0060_0 *v2;

    v1 = (struct s_142ba5f20_32 *)a2->f0x40_64;
    v2 = (struct s_1412a0060_0 *)v1->f0x128_64;
    if (v2 != NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1412a0060)(v2);
    }
    return   (uint64_t)v1;
}
