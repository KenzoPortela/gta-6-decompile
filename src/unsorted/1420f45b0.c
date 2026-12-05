#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f45b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140312470.h"
#include "unsorted/1407ba630.h"

int32_t sub_1420f45b0(struct s_1420f45b0_0 *a1)
{
    uint64_t v1, v2;
    struct s_140312470_1 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140312470_1 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            sub_140312470(local_18, v3, 0, 1);
            return *(uint32_u *)local_18;
        }
    }
    return 0;
}
