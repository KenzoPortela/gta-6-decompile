#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b64a60.h"
#include "unsorted/140031a00.h"
#include "unsorted/145869a50.h"

int32_t sub_141b64a60(struct s_141b64a60_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x1_8;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = (void *)a1 + v2;
            v4 = sub_145869a50(*(uint64_u *)(v3 + 240), *(uint32_u *)(v3 + 388));
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            if ((uint64_t)((uint32_t)v1 << 7) * 3 - 384 == v2) {
                return v4;
            }
            v2 = v2 + 384;
        }
    }
    return 0;
}
