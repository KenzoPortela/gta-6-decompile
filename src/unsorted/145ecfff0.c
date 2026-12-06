#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecfff0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/142f1c5b0.h"

int32_t sub_145ecfff0(struct s_145ecfff0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        a1->f0x15_8 = 1;
    }
    v1 = *(uint32_u *)&g_14ab3cd80;
    a1->f0x8_32 = v1;
    return v1;
}
