#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9b6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1408866d0.h"
#include "unsorted/140b68330.h"
#include "unsorted/140b68710.h"
#include "unsorted/144fe0120.h"

int32_t class_146281cb0::vf53(struct s_1400016d0_33 *a2)
{
    struct s_144fe0120_1 *v1;
    uint32_t v2;

    if ((uint8_t)sub_140b68330(a2, ((struct class_14626b050 *)(this)), 0) == 0) {
        v1 = (struct s_144fe0120_1 *)sub_1408866d0(this);
        if (v1 != NULL) {
            if ((uint8_t)sub_140b68710(a2, v1, 0, __noarg) != 0) {
                return 2;
            }
        }
        v2 = 0;
    } else {
        v2 = 3;
    }
    return v2;
}
