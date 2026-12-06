#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442faac0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140087ad0.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/1442faa60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451cabb0.h"

uint64_t class_1465c9f20::vf1(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1401d89d0_1 *v4;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v2 = sub_1451cada0(v1);
    if (v2 != 0) {
        v3 = sub_140087ad0(v2 + 5136, this->f0x8_32);
        if (v3 != 0) {
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                return sub_1401d89d0(v3 + 128, v4);
            }
        }
    }
    return 0;
}
