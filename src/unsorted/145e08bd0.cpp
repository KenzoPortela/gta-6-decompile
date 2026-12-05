#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e08bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1407f31c0.h"
#include "unsorted/1416a3280.h"
#include "unsorted/1442f84d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

void class_1465d52c0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145e08bd0_32 *v1;
    struct s_1416a3280_0 *v2;
    uint8_t local_2c[12];

    v1 = (struct s_145e08bd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1416a3280_0 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1407f31c0(((struct s_1407f31c0_0 *)(local_2c)));
            *(uint64_u *)&local_2c[4] = this->f0x14_64;
            sub_1416a3280(v2, ((struct s_14020a340_34 *)(local_2c)));
        }
    }
    return;
}
