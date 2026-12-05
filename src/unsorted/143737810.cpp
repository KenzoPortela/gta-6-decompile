#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143737810.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1437377b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb7510.h"

int32_t class_1464ed990::vf6(struct s_14004dc20_0 *a2)
{
    struct s_143737810_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_14[4];

    v1 = (struct s_143737810_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 114);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            VCALL(v3, 6)(v3, this->f0x10_8, 0, local_14);
            v2 = 1;
        }
    }
    return v2;
}
