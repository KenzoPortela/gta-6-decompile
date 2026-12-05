#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d13e0.h"
#include "unsorted/14006a130.h"
#include "unsorted/141254790.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1458d1460.h"

void class_1466652d0::vf33(uint64_t a2, struct s_1458d13e0_2 *a3)
{
    struct s_1458d13e0_33 *v1;
    uint64_t v2;

    if ((this->f0x1be_8 & 2) != 0) {
        if (a3 != NULL) {
            if ((int32_t)(this->f0xd0_32 << 7) >= 771751936 && a3->f0x10_32 == 125) {
                v1 = (struct s_1458d13e0_33 *)a3->f0xa8_64;
                if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 348) {
                    this->f0x32e_8 = 1;
                }
            }
        }
    }
    v2 = sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 == 0) {
        return;
    }
    sub_1458d1460(((struct s_1403c4850_0 *)(v2 + 1232))); return;
}
