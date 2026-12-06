#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c2740.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_1465c9d60::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1420c2740_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6;

    v1 = (struct s_1420c2740_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420c2740_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = -(uint32_t)this->f0x1c_8;
    v3 = 0;
    do {
        v4 = (uint64_t)(v3 >> 5) << 2;
        if ((*(uint32_u *)((void *)this + v4 + 16) >> (v3 & 0x1f)) & 1) {
            v5 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
            v6 = (uint64_t)v1 + v4 + 1356;
            *(uint32_u *)v6 = (v5 & v2) | (~v5 & *(uint32_u *)v6);
        }
        v3 = v3 + 1;
    } while (v3 != 95);
    return (uint64_t)v1;
}
