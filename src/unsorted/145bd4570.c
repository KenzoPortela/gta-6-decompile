#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd4570.h"
#include "unsorted/141b6b810.h"
#include "unsorted/141dcfdd0.h"
#include "unsorted/141dcfe50.h"

int32_t sub_145bd4570(struct s_145bd4570_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    a1->f0x78_32 = a1->f0x7c_32;
    v1 = sub_141b6ba70(a1->f0x64_32, a1->f0x60_32);
    a1->f0x68_64 = v1;
    if (v1 == 0) {
        v2 = 9;
    } else if ((uint8_t)sub_141dcfdd0(a1) == 0) {
        v2 = 8;
    } else {
        sub_141dcfe50();
        v2 = 1;
    }
    a1->f0x7c_32 = v2;
    return v2;
}
