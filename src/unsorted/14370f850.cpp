#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14370f850.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140421850.h"
#include "unsorted/140f59580.h"
#include "unsorted/14370f7e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6380.h"

int8_t class_1464fd310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370f850_32 *v1;
    struct s_14370f850_33 *v2, *v3;
    uint8_t v4;

    v1 = (struct s_14370f850_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14370f850_33 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v2 != NULL) {
            v3 = (struct s_14370f850_33 *)sub_144ef6380(v1->f0x9c_32);
            if (v3 != NULL) {
                v2 = (struct s_14370f850_33 *)sub_140f59580(((struct s_140f59580_0 *)(v3->f0x40_64)), v2);
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
            v2 = v3;
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}
