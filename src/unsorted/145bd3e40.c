#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd3e40.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141563d50.h"
#include "unsorted/1450bb4a0.h"

void sub_145bd3e40(uint32_t a1)
{
    struct s_145bd3e40_32 *v1;

    v1 = (struct s_145bd3e40_32 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x132_16 != 0) {
        memset(v1->f0x128_64, 0, (uint32_t)v1->f0x130_16 << 2);
    }
    if (v1->f0x142_16 != 0) {
        memset(v1->f0x138_64, 0, (uint32_t)v1->f0x140_16 << 2);
    }
    sub_141563d50(v1->f0x8_64); return;
}
