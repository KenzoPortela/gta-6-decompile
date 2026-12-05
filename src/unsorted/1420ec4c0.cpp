#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ec4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140a36880.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6280.h"

int8_t class_146603530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec4c0_32 *v1;
    struct s_1420ec4c0_33 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_1420ec4c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420ec4c0_33 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x1c_32;
            v4 = 1;
            if ((v3 >> 25) & 1 || ((v3 & 0x1000000) | (v2->f0xa8_32 & 0x3000000)) != 0) {
                return v4;
            }
        }
    }
    return 0;
}
