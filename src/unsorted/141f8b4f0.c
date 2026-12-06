#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8b4f0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140668840.h"
#include "unsorted/144db6ef0.h"

void sub_141f8b4f0(struct s_141f8b4f0_0 *a1, void *a2)
{
    struct s_141f8b4f0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_147bc5d90;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = ((uint64_t)a2 - v1->f0x18_64) / v1->f0x20_32;
    a1->f0xe_16 = (uint16_t)sub_144db6ef0(v2, __noarg);
    return;
}
