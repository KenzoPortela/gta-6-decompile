#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc3610.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140312600.h"
#include "unsorted/1416265c0.h"

int32_t sub_145dc3610(uint32_t a1)
{
    struct s_145dc3610_32 *v1;
    uint32_t v2;

    v1 = (struct s_145dc3610_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_16;
    }
    return v2;
}
