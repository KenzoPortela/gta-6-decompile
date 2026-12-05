#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f8820.h"
#include "unsorted/14139f5f0.h"
#include "unsorted/14151d600.h"

int8_t sub_1417f8820(struct s_1417f8820_0 *a1)
{
    void *v1;
    uint64_t v2;

    if ((a1->f0x821_8 & 4) != 0) {
        v1 = (void *)sub_14151de00(a1);
        if (v1 != NULL) {
            v2 = VCALL(v1, 12)(v1);
            if ((uint8_t)v2 == 0) {
                return 1;
            }
        }
    }
    return 0;
}
