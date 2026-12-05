#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aaae20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/143d45710.h"
#include "unsorted/144e68150.h"

int32_t sub_144aaae20(struct s_144aaae20_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aaae20_32 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aaae20_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (void *)sub_144e68150(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_143d45710(v4, a2);
            }
        }
    }
    return 0;
}
