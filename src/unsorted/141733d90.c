#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141733d90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140013e80.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400f0100.h"
#include "unsorted/140388080.h"
#include "unsorted/140d35050.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144f7c510.h"

void sub_141733d90(struct s_141733d90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_141733d90_32 *v3;
    struct s_1400f0100_0 *v4;
    struct s_141733d90_33 *v5;
    void *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141733d90_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = (struct s_1400f0100_0 *)sub_144db7b80(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_141733d90_33 *)sub_140389ab0(v3);
                v6 = (void *)v5->f0x30_64;
                sub_144f7c510(v4, v6 + (uint64_t)(uint32_t)sub_140389a50(v5->f0x2c_32, v6, a2) * 24, 1000); return;
            }
        }
    }
    return;
}
