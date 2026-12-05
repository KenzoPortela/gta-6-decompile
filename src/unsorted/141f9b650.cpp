#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9b650.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1408866d0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144faa920.h"

int32_t class_146281cb0::vf3()
{
    struct s_141f9b650_32 *v1;
    uint32_t v2, v4;
    struct s_141f9b650_33 *v3;

    v1 = (struct s_141f9b650_32 *)sub_1408866d0(this);
    if (v1 == NULL) {
        return 334;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v2) != 0) {
        v3 = (struct s_141f9b650_33 *)sub_144fab120(v2);
        if (v3 != NULL) {
            if (v3->f0xec_32 == 1) {
                return 327;
            }
        }
        v4 = 334;
    } else {
        v4 = 334;
    }
    return v4;
}
