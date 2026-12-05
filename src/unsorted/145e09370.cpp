#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e09370.h"
#include "unsorted/140001000.h"
#include "unsorted/140560450.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/143854460.h"
#include "unsorted/144301200.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1452cbb00.h"

void class_1465c8660::vf4()
{
    struct s_145e09370_32 *v1;
    uint32_t v2;
    struct s_145e09370_33 *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_145e09370_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v2) != 0) {
        v3 = (struct s_145e09370_33 *)sub_144dd7510(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_143858e80(v1, ((struct s_14014da20_52 *)(v3->f0x20_64)), v3->f0x9c_32) != 0) {
                local_20 = 0;
                local_28 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_20)));
                sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_28);
            }
        }
    }
    return;
}
