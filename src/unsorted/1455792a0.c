#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455792a0.h"
#include "unsorted/140090e10.h"
#include "unsorted/145098050.h"

int32_t sub_1455792a0(struct s_1455792a0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145098050(a1);
    if ((uint32_t)v1 != 0) {
        v2 = a1->f0x7c_32;
        a1->f0x7c_32 = 0;
        a1->f0x73_8 = a1->f0x73_8 & 0xbf;
        v1 = v2;
    }
    return v1;
}
