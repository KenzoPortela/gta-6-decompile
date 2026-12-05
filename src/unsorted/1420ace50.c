#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ace50.h"
#include "unsorted/140006c10.h"
#include "unsorted/14044ed30.h"
#include "unsorted/14044ed60.h"

int32_t sub_1420ace50(struct s_1420ace50_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1420ace50_32 *v2;

    v1 = a5;
    v2 = (struct s_1420ace50_32 *)sub_14044edf0(a1, a2, a3);
    v2->f0xc_32 = a4;
    sub_14044ed60(a1, v2, v1);
    return (uint32_t)a1->f0x30_16 - 1;
}
