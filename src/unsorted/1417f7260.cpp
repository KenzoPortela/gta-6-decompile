#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f7260.h"
#include "unsorted/140007d70.h"
#include "unsorted/140868540.h"
#include "unsorted/1414c1780.h"
#include "unsorted/144128d30.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/1454d3f80.h"

void class_1465ab260::vf31()
{
    uint32_t v1;

    this->f0x309_8 = 0;
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        this->f0x309_8 = 1;
    }
    sub_1417f72a0(this); return;
}

void sub_1417f72a0(struct class_1465ab260 *a1)
{
    struct s_144128d30_0 *v1;

    v1 = (struct s_144128d30_0 *)sub_1454d3f80(a1->f0x68_64);
    if (v1 == NULL) {
        return;
    }
    sub_144128d30(v1, a1); return;
}
