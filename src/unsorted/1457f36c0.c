#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f36c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1414eb7c0.h"
#include "unsorted/14199c040.h"
#include "unsorted/1457f3760.h"

void sub_1457f36c0(struct s_1457f36c0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    struct s_1414eb7c0_0 *v6;

    v1 = a1->f0x184_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((int64_t)v1 << 3) - 8;
    v3 = 1;
    for (;;) {
        v4 = a1->f0x188_64;
        v5 = (void *)(v4 + v2);
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            if ((uint8_t)a2 == 0) {
                sub_1414eb7c0(v6);
            } else {
                sub_1457f3760(v6, v5);
            }
            if (*(uint64_u *)v5 != 0) goto continue_b8;
            v4 = a1->f0x188_64;
        }
        sub_14199c040((void *)a1 + 384, v4 + v2);
    continue_b8:
        if (v1 + v3 - 1 > 1) {
            v2 = v2 - 8;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
