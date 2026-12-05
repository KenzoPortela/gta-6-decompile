#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437228b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140114120.h"
#include "unsorted/1409559f0.h"
#include "unsorted/143722840.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fe0120.h"

int32_t class_1464f4190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437228b0_32 *v1;
    struct s_1437228b0_33 *v2;

    v1 = (struct s_1437228b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1437228b0_33 *)sub_144fe0500(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1409559f0(v2, this->f0x14_8, 1, 0) == 0) {
                return 0;
            }
            return (uint32_t)(v2->f0x4c_32 == 1);
        }
    }
    return 0;
}
