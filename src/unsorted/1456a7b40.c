#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a7b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140127220.h"
#include "unsorted/140d01e10.h"
#include "unsorted/1451ad2b0.h"

void sub_1456a7b40(uint32_t a1, uint8_t a2)
{
    struct s_1456a7b40_32 *v1;
    struct s_1456a7b40_33 *v2;

    v1 = (struct s_1456a7b40_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1456a7b40_33 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x5f20_32 = v2->f0x5f20_32 | ((uint32_t)1 << (a2 & 0x1f));
        }
    }
    return;
}
