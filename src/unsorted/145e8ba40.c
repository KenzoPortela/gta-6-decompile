#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8ba40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140d35050.h"

void sub_145e8ba40(struct s_145e8ba40_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145e8ba40_32 *v3;
    struct s_145e8ba40_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145e8ba40_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (struct s_145e8ba40_33 *)sub_1408a1820(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x10_32 = (v4->f0x10_32 & 0xfffeffff) | ((uint32_t)a2 << 16);
            }
        }
    }
    return;
}
