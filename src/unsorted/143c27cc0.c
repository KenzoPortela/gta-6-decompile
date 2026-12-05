#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c27cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/14157b710.h"
#include "unsorted/143211990.h"

void sub_143c27cc0(struct s_143c27cc0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_14157b710_0 *v3;
    struct s_143c27cc0_32 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14157b710_0 *)sub_1407ba630(local_20);
    if (v3 != NULL) {
        v4 = (struct s_143c27cc0_32 *)sub_14157b710(v3);
        if (v4->f0x18_32 != 2) {
            v4->f0x18_64 = 0;
            if (a2 == 0) {
                v4->f0x1c_32 = a3;
                v4->f0x18_32 = 1;
            }
        }
    }
    return;
}
