#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e53ec0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14581f030.h"

uint64_t sub_145e53ec0(uint32_t a1, uint32_t a2)
{
    struct s_145e53ec0_32 *v1;
    uint64_t v2;
    uint64_t local_10;

    v1 = (struct s_145e53ec0_32 *)sub_14581f030(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1400bf7d0((uint64_t)a2 * 72 + v1->f0x10_64, &local_10);
        v2 = local_10;
    }
    return v2;
}
