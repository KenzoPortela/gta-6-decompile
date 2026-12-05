#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be9430.h"
#include "unsorted/140014c60.h"
#include "unsorted/144fcd1c0.h"

uint64_t sub_144be9430(uint32_t a1)
{
    struct s_144be9430_32 *v1;
    uint64_t v2;

    v1 = (struct s_144be9430_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xb0_64;
    }
    return v2;
}
