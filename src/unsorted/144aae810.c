#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aae810.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/142c8c080.h"
#include "unsorted/144313540.h"
#include "unsorted/14526e340.h"

int32_t sub_144aae810(struct s_144aae810_0 *a1)
{
    uint64_t v1, v2;
    struct s_142c8c080_1 *v3;
    struct s_144aae810_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142c8c080_1 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144aae810_32 *)sub_144313540(v3, 0, 0, 1);
            if (v4 == NULL) {
                return 0;
            }
            return v4->f0x10_32;
        }
    }
    return 0;
}
