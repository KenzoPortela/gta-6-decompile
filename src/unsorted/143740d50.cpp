#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143740d50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1406ecf60.h"
#include "unsorted/1406ecfd0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450e1520.h"

int8_t class_1465eec60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740d50_32 *v1;
    uint16_t v2, v7;
    void *v3, *v4, *v5, *v8;
    uint32_t v6;
    uint64_t v9, v10;
    uint32_t local_44;

    v1 = (struct s_143740d50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x30_16;
    if (v2 == 0) {
        return 0;
    }
    if (this->f0x20_16 == 0) {
        return 0;
    }
    v3 = (void *)sub_1450e1520(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)this->f0x28_64;
    v5 = v4;
    do {
        sub_1406ecfd0(&local_44, v3, *(uint32_u *)v5);
        v6 = local_44;
        if ((~v6 & 0x3fffff) == 0) goto continue_b10;
        v7 = this->f0x20_16;
        if (v7 == 0) goto continue_b10;
        v8 = (void *)this->f0x18_64;
        v9 = 0;
        do {
            v10 = sub_1406ecf60(v6, *(uint32_u *)(((char *)(v8)) + v9));
            if ((uint8_t)v10 != 0) {
                return 1;
            }
            v9 = v9 + 4;
        } while ((uint32_t)v7 << 2 != v9);
    continue_b10:
        v5 = ((char *)(v5)) + 4;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v2 << 2));
    return 0;
}
