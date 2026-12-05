#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa8940.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140074070.h"
#include "unsorted/144edcc30.h"
#include "unsorted/14526e340.h"

int8_t sub_144aa8940(struct s_144aa8940_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_140074070_0 *v3;
    struct s_144aa8940_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140074070_0 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144aa8940_32 *)sub_144edcc30(v3, 0);
            if (v4 != NULL) {
                if (*(uint32_u *)(v4->f0x10_64 + 44) == a2) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
