#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142069660.h"
#include "unsorted/140031d50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140ddcff0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144fb8980.h"
#include "unsorted/1450f80c0.h"

int32_t sub_142069660(struct s_142069660_0 *a1)
{
    uint32_t v1;
    struct s_144fb8980_0 *v2;
    struct s_142069660_32 *v3;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v2 = (struct s_144fb8980_0 *)sub_1450f80c0(a1->f0x264_32);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v3 = (struct s_142069660_32 *)sub_144fb8980(v2, 0xffffffff, 0);
            v1 = (uint64_t)((uint32_t)*(uint8_t *)(sub_144db6300(v3->f0x20_64, v3->f0x28_64) + 25) ^ 1) * 5 + 1;
        }
    }
    return v1;
}
