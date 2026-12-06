#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143740e20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1406ecf60.h"
#include "unsorted/1406ecfd0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450e1520.h"

int32_t class_1465eed20::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740e20_32 *v1;
    uint16_t v2;
    void *v3, *v4;
    uint64_t v5, v6, v7;
    uint32_t local_34;

    v1 = (struct s_143740e20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x20_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)sub_1450e1520(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)this->f0x18_64;
    v5 = ((uint64_t)v2 << 2) - 4;
    v6 = 0;
    for (;;) {
        sub_1406ecfd0(&local_34, v3, *(uint32_u *)(v4 + v6));
        v7 = sub_1406ecf60(local_34, this->f0x14_32);
        if ((uint8_t)v7 != 0) {
            return v7;
        }
        if (v5 != v6) {
            v6 = v6 + 4;
        } else {
            break;
        }
    }
    return v7;
}
