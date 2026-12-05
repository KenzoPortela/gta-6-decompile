#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c2bcc0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/1417cb6d0.h"
#include "unsorted/1417cba00.h"
#include "unsorted/141cc3d10.h"
#include "unsorted/141d54c70.h"
#include "unsorted/14210f400.h"
#include "unsorted/144765d00.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/145307e30.h"
#include "unsorted/14546c910.h"
#include "unsorted/145919050.h"
#include "unsorted/145919130.h"
#include "unsorted/145919210.h"

uint64_t class_1466736f0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                this->sub_141c2bd90();
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->sub_145919210();
            return 0;
        }
        if (a2 == 0) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return this->vt->vf146(this);
            }
            if (a3 != 0) {
                return 0;
            }
            this->vt->vf145(this);
            return 0;
        }
        if (a2 == 3) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_145919050(this);
            }
            if (a3 != 0) {
                return 0;
            }
            this->sub_145919130();
            return 0;
        }
        if (a2 != 1) {
            return 1;
        }
        if (a3 == 1) {
            this->sub_144766ec0();
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_1466736f0::sub_141c2bd90()
{
    uint16_t v1, v4, v5;
    void *v2;
    struct s_1452dfc40_1 *v3;
    uint8_t v6;
    uint32_t v7;
    uint8_t local_11;

    v1 = this->f0x130_16;
    if (((uint8_t)v1 & 0x40) != 0) {
        return;
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        if (!((v1 >> 8) & 1)) {
            if ((uint8_t)this->vt->vf144(this)   == 0) {
                if (!(2.0f > this->f0xd4_f32)) {
                    sub_14546c910(((struct s_1401774e0_36 *)(this)), 3); return;
                }
                return;
            }
            this->vt->vf136__purecall(this, this->f0x10_64);
        }
        v2 = ((char *)((void *)this)) + 816;
        sub_1453085a0(((struct s_14012eab0_0 *)(v2)));
        if ((this->f0x130_8 & 8) == 0) {
            v3 = (struct s_1452dfc40_1 *)sub_140d90cc0(((struct class_1461f5dd0 *)(v2)));
            if (v3 != NULL) {
                sub_14020d670(((struct s_1401774e0_36 *)(this)), v3, 0);
                v4 = this->f0x130_16;
                if (((uint8_t)v4 & 8) == 0) {
                    this->f0x130_16 = v4 | 8;
                }
            }
        }
        if ((uint8_t)this->vt->vf134(this)   != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(this)), 3); return;
        }
        if ((uint8_t)sub_14210f400(((struct s_1401774e0_36 *)(this)), 1) != 0) {
            sub_141d54c70(((struct s_1401774e0_36 *)(this)), 0, 0, 0);
        }
    } else if (((uint8_t)v1 & 1) != 0) {
        if ((uint8_t)sub_1417cba00(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(this)), 3); return;
        }
    }
    if ((uint8_t)this->sub_141cc3d10() == 0) {
        return;
    }
    local_11 = 0;
    this->vt->vf133(this, &local_11);
    v5 = this->f0x130_16;
    v6 = local_11;
    if ((uint8_t)(((uint32_t)v5 & 2) >> 1) == v6) {
        v7 = v5;
    } else {
        v7 = ((uint32_t)v5 & 0xfffffffd) + ((uint64_t)v6 << 1);
        this->f0x130_16 = v7;
    }
    if (((uint8_t)v7 & 1) == 0) {
        this->f0x130_16 = v7 | 1;
    }
    return;
}
