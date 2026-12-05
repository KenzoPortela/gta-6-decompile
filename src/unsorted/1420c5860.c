#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c5860.h"
#include "unsorted/140014c60.h"
#include "unsorted/144f96a30.h"

uint64_t sub_1420c5860(uint64_t a1)
{
    struct s_1420c5860_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420c5860_32 *)sub_144f96a30(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}
