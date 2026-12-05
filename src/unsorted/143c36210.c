#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c36210.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/145854d40.h"

void sub_143c36210(struct s_143c36210_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143c36210_32 *v3;
    uint8_t local_18[16];

    if (a2 <= 3) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_143c36210_32 *)sub_1407ba630(local_18);
            if (v3 != NULL) {
                sub_145854d40(v3->f0x9c_32, a2); return;
            }
        }
    }
    return;
}
