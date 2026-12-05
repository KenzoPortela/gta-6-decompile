#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa9530.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140253860.h"
#include "unsorted/140d35050.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144e9d8c0.h"

int32_t sub_144aa9530(struct s_144aa9530_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa9530_32 *v3;
    struct s_144aa9530_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa9530_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144aa9530_33 *)sub_144e9dbe0(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_143d1ddc0(v4->f0x6c_32, v4->f0x70_64, a2);
            }
        }
    }
    return 0;
}
