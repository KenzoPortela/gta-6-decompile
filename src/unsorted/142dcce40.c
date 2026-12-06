#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcce40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/140d11850.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14591a360.h"

void sub_142dcce40(uint64_t a1, uint8_t a2, struct s_145224ba0_1 *a3)
{
    struct s_140d17a40_0 *v1;
    uint8_t local_58[72];

    if ((a2 & 0x20) != 0) {
        v1 = (struct s_140d17a40_0 *)sub_14591a360(*(uint64_u *)(sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) + 1616));
        if (v1 != NULL) {
            sub_145224aa0(local_58, a3);
            sub_140d17a40(v1, local_58, -1.0f, 0);
        }
    }
    return;
}
