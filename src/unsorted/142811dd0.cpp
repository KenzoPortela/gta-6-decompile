#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142811dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140313280.h"
#include "unsorted/1404e2670.h"
#include "unsorted/1404ed370.h"
#include "unsorted/140cda9d0.h"
#include "unsorted/1421f8400.h"
#include "unsorted/14290e690.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e737f0.h"
#include "unsorted/144edd090.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450a9db0.h"

void class_1462f8ca0::vf11()
{
    struct s_142811dd0_32 *v1, *v9, *v12;
    bool v2;
    struct s_142811dd0_34 *v3;
    struct s_142811dd0_33 *v4;
    struct s_142811dd0_35 *v5;
    struct s_142811dd0_36 *v6;
    uint8_t v7;
    uint64_t v8, v10, v11, v13, v14;
    void *v15;
    uint8_t local_40[4];
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[4];

    if ((uint8_t)this->vt->vf10(this)   == 0) {
        return;
    }
    v1 = (struct s_142811dd0_32 *)this->f0x108_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v4 = (struct s_142811dd0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_142811dd0_34 *)v4->f0x10a8_64;
        }
    }
    v5 = (struct s_142811dd0_35 *)sub_14504fd40(v1);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_142811dd0_36 *)sub_144e737f0(((struct s_14004a9e0_33 *)(v5->f0x70_64)), ((struct s_14004a9e0_33 *)(v5->f0x78_64)), 9);
    }
    if (v3 == NULL) {
        v7 = 0;
    } else {
        v7 = v3->f0xcb2_8 >> 7;
    }
    if (!v2) {
        v8 = sub_1404e2670(v1, 0);
        v9 = (struct s_142811dd0_32 *)this->f0x108_64;
        if (v9 != NULL) {
            v10 = sub_1450aa1a0(v9->f0x9c_32, 1);
            v11 = sub_144edd090(v9, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
            v12 = (struct s_142811dd0_32 *)this->f0x108_64;
            if (v12 != NULL) {
                v13 = sub_140cda9d0(this, v12);
                if (this->f0x108_64 != 0) {
                    if ((v7 | (uint8_t)v8 | (uint8_t)v13 | (uint8_t)v10) != 0) {
                        if (((uint8_t)v10 | ((uint8_t)v8 | (uint8_t)v11 | (uint8_t)v13)) == 1) {
                            this->vt->vf62(this, &local_38);
                            if (local_38 == 0) {
                                this->f0x5d9_8 = (this->f0x5d9_8 & 0xdb) | 0x20;
                                this->vt->vf15(this);
                                return;
                            }
                        }
                        if (v6 == NULL) {
                            return;
                        }
                        if ((uint32_t)sub_144dc06d0(v6->f0xe4_32, *(uint32_u *)&g_14a943768) < 501) {
                            return;
                        }
                        this->f0x5d9_8 = this->f0x5d9_8 & 0xfb;
                        VCALL(v6, 33)(v6, &local_3c);
                        if ((uint8_t)sub_140313300(local_3c) == 0) {
                            return;
                        }
                        v14 = (uint64_t)local_40;
                        v15 = (void *)v6->f0x0_64;
                        goto L_b24;
                    }
                }
            }
        }
    }
    this->f0x5d9_8 = this->f0x5d9_8 & 0xfb;
    if (v6 == NULL) {
        return;
    }
    v14 = (uint64_t)local_34;
    v15 = (void *)v6->f0x0_64;
L_b24:
    ((fn_t)*(uint64_u *)(((char *)(v15)) + 264))(v6, v14);
    sub_142910600(*(uint32_u *)v14, 8);
    return;
}
