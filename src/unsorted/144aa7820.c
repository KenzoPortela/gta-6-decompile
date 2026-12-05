#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa7820.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/144fe3840.h"

int32_t sub_144aa7820(struct s_144aa7820_0 *a1)
{
    uint64_t v1, v2;
    struct s_144fe3840_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144fe3840_0 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            return sub_144fe3840(v3, 0);
        }
    }
    return 0;
}
