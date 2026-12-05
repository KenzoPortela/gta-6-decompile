#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144628ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140048260.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216b30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404b24e0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1411ba140.h"
#include "unsorted/141223540.h"
#include "unsorted/1416fe7c0.h"
#include "unsorted/1418eb270.h"
#include "unsorted/1418eb520.h"
#include "unsorted/141941d10.h"
#include "unsorted/14199f1e0.h"
#include "unsorted/142106690.h"
#include "unsorted/1421077d0.h"
#include "unsorted/142107820.h"
#include "unsorted/142107850.h"
#include "unsorted/142107900.h"
#include "unsorted/142107b90.h"
#include "unsorted/142e35410.h"
#include "unsorted/14461b510.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145afe1e0.h"

int8_t class_146655fc0::vf21()
{
    struct s_144628ad0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    struct s_144628ad0_35 *v6;
    struct s_144628ad0_36 *v7;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_144628ad0_32 *)this->f0x10_64;
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v2 == 0 || v2 == 3) {
        v3 = 0;
    } else {
        v3 = sub_1416fe8c0(v1->f0x9c_32, this->f0x5de_8);
    }
    if ((uint8_t)v3 != 0 || this->f0x4e8_8 != 0) {
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    }
    v4 = *(uint32_u *)(v1->f0x20_64 + 556);
    if (v4 == 0) {
        sub_144ecf9b0();
        return 1;
    }
    v5 = *(uint32_u *)&g_14a9e88f8;
    if (v5 == 0) {
        sub_144ecf9b0();
        return 1;
    }
    v6 = ((struct s_144628ad0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v4 % v5) << 3))));
    for (; v6 != NULL; v6 = ((struct s_144628ad0_35 *)(v6->f0x10_64))) {
        if (v6->f0x0_32 != v4) continue;
        v7 = (struct s_144628ad0_36 *)v6->f0x8_64;
        if (v7 == NULL || v7->f0xc_8 != 4) break;
        sub_142107b90(v1->f0x9c_32);
        break;
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_146655fc0::vf27(uint32_t a2, uint32_t a3)
{
    bool v1;
    float v2, v3;
    uint32_t v4;

    v1 = a3 == 0;
    if (v1) {
        if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
            v2 = this->f0xd8_f32;
            if (v2 != 0.0f) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v3 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                if (v2 == v3) {
                    this->vf21();
                }
            } else {
                this->vf21();
            }
        }
        sub_1451ba480(((struct s_1401774e0_36 *)(this)), 4);
        sub_1451ba480(((struct s_1401774e0_36 *)(this)), 2);
    } else if (a3 == 1) {
        if (a2 == 0) {
            return sub_144628fe0(this);
        }
        if ((uint8_t)sub_144628ee0(this) != 0) {
            if ((uint8_t)sub_141941d10(this) != 0) {
                this->f0xc4_8 = this->f0xc4_8 | 0x80;
            }
            if (a2 != 2) {
                sub_14546c910(((struct s_1401774e0_36 *)(this)), 2);
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 1;
            return 0;
        }
    }
    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v4 = 0;
    } else {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (v1) {
                sub_1421077d0(this);
                return 0;
            }
            if (a3 != 2) {
                if (a3 != 1) {
                    return 0;
                }
                return sub_144628fe0(this);
            }
            v4 = 0;
            break;
        case 1:
            if (v1) {
                sub_145afe1e0(this);
                return 0;
            }
            if (a3 != 2) {
                if (a3 != 1) {
                    return 0;
                }
                return sub_142107850(this);
            }
            v4 = 0;
            break;
        case 2:
            if (v1) {
                sub_1446290c0(this);
                return 0;
            }
            if (a3 == 2) {
                sub_142107820(this);
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_1416fe7c0(this);
        case 3:
            if (v1) {
                sub_142107900(this);
                return 0;
            }
            if (a3 != 2) {
                if (a3 != 1) {
                    return 0;
                }
                return sub_1418eb270(this);
            }
            v4 = 0;
            break;
        case 4:
            if (a3 != 2) {
                if (a3 == 1) {
                    return a3;
                }
                if (a3 != 0) {
                    return 0;
                }
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v4;
}

void class_146655fc0::vf94()
{
    struct class_1462e6510 *v1;
    uint8_t v2;
    uint128_t v3;
    uint8_t local_11[1];

    sub_14461ba10(this);
    v1 = (struct class_1462e6510 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (uint8_t)sub_1411b4280(v1);
        if (this->f0x5f8_8 != v2) {
            this->f0x5f8_8 = v2;
        }
        ((void (*)(FD_ANYARGS))sub_142106690)(v1, local_11,   &v3);
        this->f0x614_32 = v3;
    }
    return;
}

void class_146655fc0::vf95()
{
    sub_14461ba90(this); return;
}

void class_146655fc0::vf117()
{
    this->f0x5dd_8 = 1;
    this->f0x5d4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t class_146655fc0::vf118(uint64_t a2, uint64_t a3)
{
    return this->vf27(a2, a3);
}

void class_146655fc0::vf126()
{
    struct s_144628e70_32 *v1;
    struct s_144628ec0_0 *v2;

    v1 = (struct s_144628e70_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144628ec0_0 *)sub_141223540(v1->f0x9c_32, 1);
        if (v2 != NULL) {
            sub_144628ec0(v2);
        }
    }
    this->f0x5dd_8 = 0;
    this->f0x5d4_32 = 0;
    return;
}

void sub_144628ec0(struct s_144628ec0_0 *a1)
{
    a1->f0x1c8_8 = 0;
    a1->f0x1cc_32 = 0xbf800000;
    return;
}

int32_t sub_144628ee0(struct class_146655fc0 *a1)
{
    struct s_144628ee0_33 *v1;
    struct s_144628ee0_34 *v2;
    bool v3;
    uint8_t v4;
    int32_t v5;
    uint32_t v6;

    v1 = (struct s_144628ee0_33 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a1->f0x68_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_144628ee0_34 *)a1->f0x20_64;
    }
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else if ((uint8_t)VCALL(v2, 162)(v2)   == 0) {
        v4 = 0;
    } else {
        if ((v2->f0xc0_8 & 2) != 0) {
            v4 = 1;
        } else if ((uint8_t)VCALL(v2, 165)(v2)   != 0) {
            v4 = 1;
        } else {
            if ((v2->f0x658_8 & 2) == 0) {
                v4 = 0;
                goto L_b11;
            }
            v4 = 0;
        }
        if (a1->f0x5de_8 == v1->f0x1f6c_8) {
            sub_14199f1e0(((struct s_14199f1e0_0 *)(v1)));
        }
    }
L_b11:
    sub_1404804e0(v1);
    v5 = v1->f0x1f40_32;
    if (v5 > 17 || a1->f0x5de_8 != v1->f0x1f6c_8) {
        return 0;
    }
    if (!v3) {
        if ((uint8_t)VCALL(v2, 78)(v2, (uint32_t)v5)   != 0) {
            return 0;
        }
    }
    v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v4 == 0) {
        return v6;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return v6;
    }
    if ((uint8_t)sub_1411ba250((uint32_t)v5) == 0) {
        return v6;
    }
    return 0;
}

int32_t sub_144628fe0(struct class_146655fc0 *a1)
{
    struct s_144628fe0_32 *v1;
    void *v2;
    struct s_144628fe0_33 *v3;
    struct s_144628fe0_34 *v4;
    uint32_t v5;
    uint64_t v6;
    int32_t v7;

    v1 = (struct s_144628fe0_32 *)a1->f0x298_64;
    v2 = ((char *)((void *)a1)) + 584;
    if (v1 == NULL) {
        v3 = (struct s_144628fe0_33 *)a1->f0x10_64;
        if ((uint8_t)sub_1402130b0(v2) != 0) {
            sub_1404b27c0(((struct class_146657060 *)(v2)), v3, 0);
        }
        v1 = (struct s_144628fe0_32 *)a1->f0x298_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((v1->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v2)));
    }
    v4 = (struct s_144628fe0_34 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v4->f0x1f6e_8 = 0;
    v5 = v4->f0x16f0_32;
    if (v5 == 0x1d9ac84f) {
        v6 = 3;
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    } else if (v5 == 0xcb033dbf) {
        v6 = 1;
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    } else {
        v7 = v4->f0x1f40_32;
        if (v7 == 0) {
            v6 = 1;
        } else {
            if (v7 > 17) {
                return 1;
            }
            if ((uint8_t)sub_141941d10(a1) == 0) {
                v6 = 2;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v6);
                return 0;
            }
            v6 = 2;
        }
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v6);
    return 0;
}

void sub_1446290c0(struct class_146655fc0 *a1)
{
    struct s_1418eb520_1 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1418eb520_1 *)sub_141942300(a1);
    sub_1418eb520(a1, v1, *(uint32_u *)(sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 8036));
    sub_144ecf9b0(); return;
}
