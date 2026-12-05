#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdcbf0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/143c78e30.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"

void sub_143cdcbf0(uint8_t a1)
{
    uint32_t v1, v3;
    struct s_143cdcbf0_32 *v2;
    uint32_t local_14;

    sub_144f61e80(&local_14);
    v1 = local_14;
    if (v1 != 0) {
        v2 = (struct s_143cdcbf0_32 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = *(uint32_u *)(sub_144f61f30(local_14) + 840);
                sub_143c78e30(a1, v3); return;
            }
        }
    }
    return;
}
