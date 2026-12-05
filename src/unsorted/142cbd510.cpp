#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbd510.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/142cbd4a0.h"
#include "unsorted/142dfc200.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

void class_146369540::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbd510_32 *v1;
    struct s_142cbd510_33 *v2;
    struct s_142dfe180_0 *v3;
    struct s_142cbd510_34 *v4;

    v1 = (struct s_142cbd510_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cbd510_33 *)sub_14100fa50(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142dfe180_0 *)sub_140083360(v2->f0x20_32);
        if (v3 != NULL) {
            sub_142dfe180(v3); return;
        }
    }
    v4 = (struct s_142cbd510_34 *)sub_144e6ea00(a2, this->f0xc_32);
    if (v4 != NULL) {
        v3 = (struct s_142dfe180_0 *)sub_144efb210(v4->f0x9c_32);
        if (v3 != NULL) {
            sub_142dfe180(v3); return;
        }
    }
    return;
}
