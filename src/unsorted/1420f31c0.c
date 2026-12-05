#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f31c0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14014ede0.h"

int32_t sub_1420f31c0(uint64_t a1)
{
    struct s_1420f31c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1420f31c0_32 *)sub_1400bf810(a1, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x99_8 & 7) == 6;
    }
    return v2;
}
