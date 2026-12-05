#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14286ebd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140060340.h"
#include "unsorted/1403097b0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14080a870.h"
#include "unsorted/14246cd00.h"

void sub_14286ebd0(struct s_14286ebd0_0 *a1, struct s_14286ebd0_1 *a2)
{
    uint8_t v1;
    struct s_14286ebd0_32 *v2;

    v1 = a1->f0x129_8;
    a1->f0x129_8 = v1 & 0xfe;
    if (a2->f0x144_32 == 0) {
        a2->f0x144_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x129_8 = v1 | 1;
        v2 = *(ptr_u *)&g_14aac19e0;
        if (v2 != NULL) {
            sub_14246cd90(v2->f0x38_32); return;
        }
    }
    return;
}
