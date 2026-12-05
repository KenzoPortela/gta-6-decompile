#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9ed50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14006d010.h"
#include "unsorted/140d35050.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144ec11e0.h"

void sub_144a9ed50(struct s_144a9ed50_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9ed50_32 *v3;
    struct s_143d1f540_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9ed50_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (struct s_143d1f540_0 *)sub_144ec2d10(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143d1f540(v4, a2); return;
            }
        }
    }
    return;
}
