#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f1be0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140445590.h"
#include "unsorted/141aaa5a0.h"
#include "unsorted/1443f1b40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fdec90.h"
#include "unsorted/145168730.h"

int8_t class_1465fe100::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1443f1be0_32 *v3;
    uint32_t local_1c;

    if (this->f0x18_32 == 0) {
        return 0;
    }
    if (this->f0x14_32 == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = this->f0x14_32;
        v3 = (struct s_1443f1be0_32 *)sub_145168730(v2);
        if (v3 != NULL) {
            if (v1 == ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v3->f0x38_64)))))) {
                sub_141aaa7a0(&local_1c, v2, 0);
                v4 = local_1c;
                return v4 == this->f0x18_32;
            }
        }
    }
    return 0;
}
