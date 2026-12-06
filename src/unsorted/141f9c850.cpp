#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9c850.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c02e0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1408866d0.h"
#include "unsorted/141f9c7e0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/1451e6420.h"

struct s_1400c02e0_32 *class_14626fc80::vf122()
{
    struct s_141f9c850_32 *v1;
    uint32_t v2;
    struct s_141f9c850_16 *v3;

    v1 = (struct s_141f9c850_32 *)sub_1408866d0(this);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_1451e64e0(v2) != 0) {
            v3 = (struct s_141f9c850_16 *)sub_144db7b80(v2);
            if ((v3->f0x17_8 & 8) != 0) {
                return v3;
            }
        }
    }
    return sub_14060d540(this);
}
