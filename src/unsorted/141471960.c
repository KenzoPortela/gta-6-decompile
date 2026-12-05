#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141471960.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402ee070.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f01370.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1452340d0.h"

int32_t class_146355e40__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_141471960_32 *v1;

    v1 = (struct s_141471960_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141471990(v1->f0x68_32);
}

int32_t sub_141471990(uint32_t a1)
{
    struct s_141471990_32 *v1;
    struct s_145234ca0_0 *v2;

    v1 = (struct s_141471990_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_145234ca0_0 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_145234ca0(v2, 0);
        }
    }
    return 0;
}
