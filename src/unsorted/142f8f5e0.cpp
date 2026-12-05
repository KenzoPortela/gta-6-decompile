#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f8f5e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140901c60.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/141363d90.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e74840.h"
#include "unsorted/144f9fd70.h"

void class_1463b4f30::vf27(void *a2)
{
    uint64_t v1, v2;
    struct s_142f8f5e0_32 *v3;
    uint8_t v4;
    void *v5, *v7, *v10;
    struct s_142f8f5e0_34 *v6;
    struct s_142f8f5e0_35 *v8;
    struct s_142f8f5e0_36 *v9;

    *(uint8_t *)a2 = 0;
    v1 = this->f0x27e0_64;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x18_64;
    v3 = (struct s_142f8f5e0_32 *)sub_144e74840();
    v4 = (v3->f0x258_32 == 3) | v3->f0x25e_8;
    if ((v2 >> 33) & 1) {
        if (v4 != 0) {
            *(uint64_u *)(((char *)(sub_144e74840())) + 688) = v1;
            v5 = (void *)sub_144e74840();
            VCALL(v5, 4)(v5, 0, 0);
            this->f0x1f_8 = this->f0x1f_8 | 1;
            this->vt->vf28(this, 1, a2);
        }
        if ((this->f0x10_8 & 1) != 0) {
            v6 = (struct s_142f8f5e0_34 *)this->f0x28_64;
        } else {
            v6 = (struct s_142f8f5e0_34 *)sub_14134d000(this);
        }
        if (v6 != NULL && v6->f0x30_8 == 3) {
            v7 = (void *)sub_144da10f0(v6->f0x9c_32);
            if (v7 != NULL) {
                sub_141363d90(v7, 1);
                this->f0x1c_8 = this->f0x1c_8 | 4;
            }
        }
        v8 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v8 != NULL) {
            v9 = (struct s_142f8f5e0_36 *)sub_144fa1860(v8->f0x9c_32);
            if (v9 != NULL) {
                v9->f0xe65_8 = v9->f0xe65_8 | 4;
            }
        }
        this->f0x1c_8 = this->f0x1c_8 & 0xfd;
    } else if (v4 == 0) {
        v10 = (void *)sub_144e74840();
        VCALL(v10, 5)(v10, 0, 0);
        this->vt->vf28(this, 0, a2); return;
    }
    return;
}
