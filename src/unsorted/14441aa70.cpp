#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/142fec420.h"
#include "unsorted/14441aa20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450d8ed0.h"

int8_t class_146609c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441aa70_32 *v1;
    struct s_14441aa70_33 *v2;
    uint32_t v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_14441aa70_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14441aa70_33 *)sub_1450da490(v1->f0x9c_32, 28);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        if (v3 == 0) {
            sub_140019da0(v2->f0xfd4_32, &local_18);
            return local_18 != 0;
        }
        sub_140019da0(v2->f0xfd4_32, &local_14);
        return v3 == local_14;
    }
    return 0;
}
