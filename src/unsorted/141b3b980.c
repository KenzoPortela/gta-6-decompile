#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3b980.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14006a130.h"
#include "unsorted/140c79e00.h"
#include "unsorted/140cb90e0.h"

void sub_141b3b980(void *a1, uint32_t a2)
{
    struct s_141b3b980_32 *v1;
    uint32_t v2;
    struct s_141b3b980_33 *v3;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_141b3b980_32 *)sub_140cb9720(a2);
    if (v1 != NULL) {
        v2 = v1->f0xd0_32;
        *(uint32_u *)a1 = v2;
        if (v2 != 0) {
            return;
        }
    }
    v3 = (struct s_141b3b980_33 *)sub_140c7a060(a2);
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)a1 = v3->f0x34_32;
    return;
}
