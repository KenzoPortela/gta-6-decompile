#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c10ca0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140989c90.h"
#include "unsorted/144f61e80.h"
#include "unsorted/145a507b0.h"

void sub_144c10ca0(uint8_t a1, uint64_t a2, uint64_t a3)
{
    struct s_145a507b0_0 *v1;
    uint64_t v2;
    uint32_t local_24;

    v1 = *(ptr_u *)&g_14ab739c0;
    if (a1 == 0) {
        v2 = 0;
    } else {
        sub_144f61e80(&local_24);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        v2 = local_24;
    }
    sub_145a507b0(v1, a2, a3, v2); return;
}
