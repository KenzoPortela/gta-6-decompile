#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bab7c0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1457b7400.h"

void sub_145bab7c0(uint32_t a1, uint8_t a2)
{
    struct s_145bab7c0_32 *v1;

    v1 = (struct s_145bab7c0_32 *)sub_1457b7400(a1);
    if (v1 != NULL) {
        v1->f0x14_8 = (v1->f0x14_8 & 0x7f) | (a2 << 7);
    }
    return;
}
