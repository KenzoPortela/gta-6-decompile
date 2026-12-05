#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201d4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14079e3b0.h"
#include "unsorted/14080e010.h"
#include "unsorted/14080e040.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/144f91750.h"

void sub_14201d4e0(struct s_14201d4e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v4, v6;
    struct s_14201d4e0_32 *v3;
    struct s_14201d4e0_33 *v5;
    uint32_t local_14;

    v1 = (void *)sub_144f91750(a2);
    if (v1 == NULL) {
        return;
    }
    sub_14080e040(v1, &local_14);
    if ((uint8_t)sub_14080e010(local_14, 0) != 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14201d4e0_32 *)sub_1408a1820(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x11_8 = v3->f0x11_8 | 1;
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_14201d4e0_33 *)sub_14079e3b0(v4);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 8) == 0) {
            v5->f0x10_32 = v6 | 8;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)((void *)v5 + 24, 3);
            }
        }
    }
    return;
}
