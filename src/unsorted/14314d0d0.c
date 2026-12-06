#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314d0d0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/1454f86a0.h"

int32_t sub_14314d0d0(uint32_t a1, uint32_t a2)
{
    struct s_140e23a00_0 *v1, *v2;
    uint64_t local_20;

    v1 = (struct s_140e23a00_0 *)sub_144eda390(a2);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        sub_1454f86a0(&local_20, a1, 0);
        v2 = (struct s_140e23a00_0 *)sub_140e23a00(v1, local_20, 0);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
