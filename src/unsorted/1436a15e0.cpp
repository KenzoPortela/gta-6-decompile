#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a15e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406af070.h"
#include "unsorted/143699af0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f200a0.h"

int32_t class_1464e3730::vf106()
{
    struct s_1436a15e0_32 *v1;
    struct s_1436a15e0_33 *v2;
    struct s_1436a15e0_34 *v3;

    v1 = (struct s_1436a15e0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_1436a15e0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1436a15e0_34 *)v2->f0x898_64;
            if (v3 != NULL) {
                return sub_1406af070(v3->f0x9c_32, 0);
            }
        }
    }
    return 0;
}
