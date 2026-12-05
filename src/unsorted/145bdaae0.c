#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bdaae0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14257fc20.h"
#include "unsorted/1456a9260.h"

struct s_145bdaae0_0 *sub_145bdaae0(struct s_145bdaae0_0 *a1, struct s_145bdaae0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_1456a9260(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (v5 != NULL) {
            v6 = v2 + v4;
            *(uint16_u *)v5 = *(uint16_u *)v6;
            *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
        }
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    a1->f0x4_32 = v1;
    return a1;
}
