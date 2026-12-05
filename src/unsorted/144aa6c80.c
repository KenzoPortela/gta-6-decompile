#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa6c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd0c40.h"

int32_t sub_144aa6c80(struct s_144aa6c80_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_144aa6c80_32 *v3;
    void *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa6c80_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            v4 = sub_144db7a10(v3->f0x9c_32);
            if (v4 != 0) {
                v5 = (void *)(v4 + 784);
                return sub_144dd0c40(v5, a2, (uint16_t)(a3 < 65535 ? a3 : 65535), 0);
            }
        }
    }
    return 0;
}
