#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b4d0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140dcdec0.h"

void sub_142b4d0c0(struct s_142b4d0c0_0 *a1)
{
    struct s_142b4d0c0_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_142b4d0c0_32 *)a1->f0x8c8_64;
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            sub_140dcf0a0(&local_1c, a1->f0x238_64, a1->f0x10_64);
            if (local_1c != v1->f0x4_32) {
                return;
            }
        }
        a1->f0x234_8 = a1->f0x234_8 | 8;
    }
    return;
}
