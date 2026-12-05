#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145103ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/140040870.h"
#include "unsorted/1402507b0.h"
#include "unsorted/140250850.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144eaf250.h"
#include "unsorted/1450bb4a0.h"

void class_146535930::vf96()
{
    struct s_145103ef0_32 *v1, *v9, *v10;
    struct s_1402507b0_0 *v2;
    struct s_145103ef0_33 *v3;
    struct s_145103ef0_34 *v4;
    struct s_145103ef0_35 *v5;
    struct s_145103ef0_36 *v6;
    uint32_t v7;
    uint8_t v8;
    struct s_1402507b0_0 *v11;

    ((struct class_146208640 *)((struct class_146208640 *)this))->vf96();
    if ((uint32_t)this->f0x155_8 - 3 >= 2 && (this->f0x154_8 & 1) != 0) {
        v1 = (struct s_145103ef0_32 *)this->f0x48_64;
        if (v1 != NULL) {
            v2 = (struct s_1402507b0_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1402507b0(v2, ((struct class_14651ccc0 *)(this)));
            }
        }
    }
    v3 = (struct s_145103ef0_33 *)this->f0x170_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x518_8 & 1) != 0) {
        return;
    }
    v4 = (struct s_145103ef0_34 *)v3->f0x468_64;
    if (v4 != NULL) {
        v5 = (struct s_145103ef0_35 *)v4->f0x100_64;
        if (v5 == NULL || (v5->f0x154_8 & 1) == 0) {
            return;
        }
        v6 = (struct s_145103ef0_36 *)v5->f0x48_64;
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x30_32;
        if (!(((uint32_t)28 >> (v7 & 0x1f)) & 1) || (v6->f0x37_8 & 1) != 0) {
            return;
        }
        if (v5->f0x10_32 == 0) {
            v8 = v7;
        } else {
            sub_144eb01a0(v5);
            v8 = v6->f0x30_8;
        }
        if (v8 == 4) {
            sub_1402508a0(v6, ((struct s_1402508a0_1 *)(v3))); return;
        }
    } else {
        if ((this->f0x1bb_8 & 0x20) != 0 || (this->f0x1b9_8 & 0x10) != 0) {
            if ((uint8_t)sub_144e34620(v3) != 0 && (this->f0x154_8 & 1) != 0) {
                v9 = (struct s_145103ef0_32 *)this->f0x48_64;
                if (v9 != NULL && v9->f0x30_8 == 4) {
                    sub_1402508a0(v9, ((struct s_1402508a0_1 *)(v3)));
                }
            }
        }
        if ((v3->f0x51b_8 & 1) != 0) {
            v10 = (struct s_145103ef0_32 *)this->f0x48_64;
            if (((v10 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
                v11 = (struct s_1402507b0_0 *)sub_144dd11e0(v10->f0x9c_32);
                if (v11 != NULL) {
                    sub_1402507b0(v11, ((struct class_14651ccc0 *)(this))); return;
                }
            }
        }
    }
    return;
}

void class_146208640::vf96()
{
    struct s_145104040_32 *v1;
    struct s_145104040_33 *v2;

    v1 = (struct s_145104040_32 *)this->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x518_8 & 1) != 0) {
        return;
    }
    if ((this->f0x1b8_8 & 2) == 0 && v1->f0x468_64 == 0 && v1->f0x4a0_64 == 0) {
        sub_144e34670(v1);
    }
    if (v1->f0x460_64 != 0) {
        if (this->f0x156_8 == 1) {
            sub_140250850(v1); return;
        }
    } else {
        v2 = (struct s_145104040_33 *)v1->f0x468_64;
        if (v2 != NULL) {
            if (*(uint8_t *)(v2->f0x100_64 + 342) != 1) {
                sub_140250970(v1); return;
            }
        }
    }
    return;
}
