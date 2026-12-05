#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b5350.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/1436957a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f200a0.h"

void class_1464af460::vf63()
{
    struct s_1436b5350_32 *v1;
    struct s_1436b5350_33 *v2;
    struct s_1436b5350_34 *v3;

    v1 = (struct s_1436b5350_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        v2 = (struct s_1436b5350_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1436b5350_34 *)sub_144eb7510(((struct s_14019bd30_0 *)(v2->f0x650_64)), 82);
            if (v3 != NULL) {
                v3->f0x3ba_8 = v3->f0x3ba_8 | 0x80;
            }
        }
    }
    return;
}
