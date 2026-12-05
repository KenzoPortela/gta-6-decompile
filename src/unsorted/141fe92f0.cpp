#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe92f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404933f0.h"
#include "unsorted/14128ddb0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1463a93e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140493a30_0 *v1;
    void *v2;
    struct s_141fe92f0_32 *v3;

    v1 = (struct s_140493a30_0 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 != NULL) {
        v2 = (void *)sub_140493a30(v1, 0, 1);
        if (v2 == NULL) {
            return 0;
        }
        if (VCALL(v2, 39)(v2)   != 0) {
            v3 = (struct s_141fe92f0_32 *)VCALL(v2, 39)(v2);
            return (uint32_t)((this->f0x18_16 & v3->f0x15b0_16) != 0);
        }
    }
    return 0;
}
