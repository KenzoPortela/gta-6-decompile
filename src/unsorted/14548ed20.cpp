#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548ed20.h"
#include "unsorted/140bcfdd0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1451cd970.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1456e7ce0.h"

void class_1465bf4c0::vf8()
{
    uint64_t v1, v2, v4, v6, v7;
    void *v3;
    uint8_t v5;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else {
        v1 = (uint64_t)this->vt->vf2;
        if (v1 != (uint64_t)sub_1451cd970) {
            v2 = ((fn_t)v1)(this);
        } else {
            v2 = sub_1451cd970(((struct class_1465be180 *)(this)));
        }
        if ((uint32_t)v2 == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    }
    v3 = (void *)(uint64_t)this->vt;
    v4 = *(uint64_u *)(((char *)(v3)) + 96);
    if (v4 != (uint64_t)sub_1456e7ce0) {
        v5 = (uint8_t)((fn_t)v4)(this);
        v3 = (void *)(uint64_t)this->vt;
    } else {
        v5 = 1;
    }
    v6 = this->f0x58_64;
    v7 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 16))();
    if (v5 == 0 || v6 != 0) {
        if ((uint32_t)v7 != 2) {
            this->sub_140bcfdd0();
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v7 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}
