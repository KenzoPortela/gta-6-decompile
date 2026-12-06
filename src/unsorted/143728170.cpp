#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143728170.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404732d0.h"
#include "unsorted/142f56620.h"
#include "unsorted/1437280e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144fce000.h"

int8_t class_1464f1eb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143728170_32 *v1;
    struct s_143728170_33 *v2;
    struct s_143728170_34 *v3;
    uint64_t v4;

    v1 = (struct s_143728170_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143728170_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143728170_34 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   == 2) {
                v4 = sub_142f56620(v3->f0x100_32);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
