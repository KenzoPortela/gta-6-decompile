#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce9db0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14154f340.h"

uint64_t sub_143ce9db0(uint32_t a1)
{
    struct s_143ce9db0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143ce9db0_32 *)sub_14154f340(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}
