#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144273180.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140070290.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402a18f0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140369980.h"
#include "unsorted/1403d81d0.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/140560460.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/14089cc30.h"
#include "unsorted/1408e9f90.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140da3ba0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141144b90.h"
#include "unsorted/141484d20.h"
#include "unsorted/141484fb0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141d0e580.h"
#include "unsorted/14265ace0.h"
#include "unsorted/143222a00.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145014060.h"
#include "unsorted/14501bf10.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145162240.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451ec740.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145220e30.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526a080.h"
#include "unsorted/145282ce0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453d4780.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1457a21c0.h"
#include "unsorted/1458ed6d0.h"
#include "unsorted/145f05b50.h"

struct class_1465bb280 *class_1465bb280::deleting_dtor(uint32_t a2)
{
    struct s_144273180_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_1465bb280_vtbl *)((void *)&g_1465bb280));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 992)))->dtor();
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 848)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 608)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 576)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 544)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 512)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 480)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 448)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 416)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 384)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 352)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 304)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 240)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bfe60 *)((struct class_1465bfe60 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465bfe60::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1442758a0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bfe60::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if ((uint32_t)this->vt->vf2(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_144273770();
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bfe60::vf9()
{
    sub_144273440(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144273440(struct class_1465bfe60 *a1)
{
    uint32_t v1, v2, v13;
    uint64_t v3, v4, v7, v8, v18, v27;
    struct s_144273440_33 *v5, *v6, *v9, *v10, *v11, *v12, *v14, *v15, *v17, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26;
    void *v16, *v28;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    sub_14422eb50(((struct s_140007f80_0 *)(a1)), a1->f0x48_64 + 16);
    if ((uint8_t)sub_1451ed070() == 0) {
        if ((a1->f0x490_8 & 0x14) == 4) {
            sub_14422eb50(((struct s_140007f80_0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 848)));
            a1->f0x490_8 = a1->f0x490_8 | 0x10;
        }
    }
    v1 = *(uint32_u *)(sub_1402a18f0() + 88);
    if (v1 <= 10) {
        v2 = v1 & 0x1f;
        if (lshr32(386, v2) & 1) {
            v3 = 352;
            v4 = 95;
            v5 = (struct s_144273440_33 *)a1->f0x58_64;
            sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), v4, ((char *)((void *)a1)) + v3);
        } else if (lshr32(1537, v2) & 1) {
            v6 = (struct s_144273440_33 *)a1->f0x58_64;
            sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 81, ((char *)((void *)a1)) + 416);
            v7 = 448;
            v8 = 77;
            v9 = (struct s_144273440_33 *)a1->f0x58_64;
            sub_14548f140(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), v8, ((char *)((void *)a1)) + v7);
        } else if (v1 == 3) {
            v10 = (struct s_144273440_33 *)a1->f0x58_64;
            sub_14548f140(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 73, ((char *)((void *)a1)) + 304);
            goto L_b15;
        }
    }
    if ((v1 & 0xfffffffe) != 2) goto L_b16;
L_b15:
    v11 = (struct s_144273440_33 *)a1->f0x58_64;
    sub_14548f140(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 81, ((char *)((void *)a1)) + 416);
    v12 = (struct s_144273440_33 *)a1->f0x58_64;
    sub_14548f140(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 114, ((char *)((void *)a1)) + 544);
L_b16:
    v13 = v1 - 2;
    if (v13 > 4) {
        v14 = (struct s_144273440_33 *)a1->f0x58_64;
        sub_14548f140(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 88, ((char *)((void *)a1)) + 480);
        v15 = (struct s_144273440_33 *)a1->f0x58_64;
        sub_14548f140(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 69, ((char *)((void *)a1)) + 576); return;
    }
    switch ((uint64_t)v13) {
    case 0:
        v16 = ((char *)((void *)a1)) + 608;
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 109, v16) != 0) {
            v17 = (struct s_144273440_33 *)a1->f0x58_64;
            v18 = 109;
            sub_14548f140(v17->f0x1dc_32, ((void *)(v17->f0x1e0_64)), v18, v16);
        }
        break;
    case 1:
        break;
    case 2: case 4:
        v19 = (struct s_144273440_33 *)a1->f0x58_64;
        sub_14548f140(v19->f0x1dc_32, ((void *)(v19->f0x1e0_64)), 62, ((char *)((void *)a1)) + 240);
        v20 = (struct s_144273440_33 *)a1->f0x58_64;
        sub_14548f140(v20->f0x1dc_32, ((void *)(v20->f0x1e0_64)), 114, ((char *)((void *)a1)) + 544);
        v21 = (struct s_144273440_33 *)a1->f0x58_64;
        sub_14548f140(v21->f0x1dc_32, ((void *)(v21->f0x1e0_64)), 81, ((char *)((void *)a1)) + 416);
        if (v1 == 5) goto L_b22;
        if (v1 == 4) {
            v22 = (struct s_144273440_33 *)a1->f0x58_64;
            sub_14548f140(v22->f0x1dc_32, ((void *)(v22->f0x1e0_64)), 107, ((char *)((void *)a1)) + 512);
            if ((a1->f0x490_8 & 4) != 0) {
                v23 = (struct s_144273440_33 *)a1->f0x58_64;
                sub_14548f140(v23->f0x1dc_32, ((void *)(v23->f0x1e0_64)), 12, ((char *)((void *)a1)) + 96);
                v24 = (struct s_144273440_33 *)a1->f0x58_64;
                sub_14548f140(v24->f0x1dc_32, ((void *)(v24->f0x1e0_64)), 39, ((char *)((void *)a1)) + 192);
                a1->f0x490_8 = a1->f0x490_8 & 0xfb;
            }
        }
        break;
    case 3:
        goto L_b22;
    default:
        __unreachable();
    }
    v14 = (struct s_144273440_33 *)a1->f0x58_64;
    sub_14548f140(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 88, ((char *)((void *)a1)) + 480);
    v15 = (struct s_144273440_33 *)a1->f0x58_64;
    sub_14548f140(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 69, ((char *)((void *)a1)) + 576); return;
L_b22:
    v25 = (struct s_144273440_33 *)a1->f0x58_64;
    sub_14548f140(v25->f0x1dc_32, ((void *)(v25->f0x1e0_64)), 13, ((char *)((void *)a1)) + 384);
    v26 = (struct s_144273440_33 *)a1->f0x58_64;
    v27 = 81;
    v28 = ((char *)((void *)a1)) + 416;
    sub_14548f140(v26->f0x1dc_32, ((void *)(v26->f0x1e0_64)), v27, v28);
    v14 = (struct s_144273440_33 *)a1->f0x58_64;
    sub_14548f140(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 88, ((char *)((void *)a1)) + 480);
    v15 = (struct s_144273440_33 *)a1->f0x58_64;
    sub_14548f140(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 69, ((char *)((void *)a1)) + 576); return;
}

void class_1465bfe60::sub_144273770()
{
    struct s_144273770_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v6, *v8, *v10;
    struct s_144273770_33 *v5, *v7, *v9;
    uint64_t local_40;
    uint128_t local_38;

    this->f0x45_8 = 1;
    if ((uint32_t)this->vt->vf2(this)   == 2) {
        return;
    }
    v1 = (struct s_144273770_32 *)sub_1402a18f0();
    v2 = v1->f0x5c_32;
    local_38 = v2;
    if ((uint8_t)sub_144273ac0(&local_38) == 0) {
        if (((uint8_t)(v2 >> 8) & 0x10) != 0) {
            this->vt->vf9(this);
        } else {
            sub_144273ae0(this, v1);
        }
    } else if (((uint8_t)(v2 >> 8) & 0x40) == 0) {
        sub_144273ae0(this, v1);
    } else if (((uint8_t)(v2 >> 8) & 2) == 0) {
        if (((uint8_t)v2 & 2) != 0) {
            sub_144273ae0(this, v1);
        }
    }
    if (this->f0x30_32 != 1) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 73, ((char *)((void *)this)) + 304) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 95, ((char *)((void *)this)) + 352) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 13, ((char *)((void *)this)) + 384) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 81, ((char *)((void *)this)) + 416) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 77, ((char *)((void *)this)) + 448) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 88, ((char *)((void *)this)) + 480) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 114, ((char *)((void *)this)) + 544) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 109, ((char *)((void *)this)) + 608) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 62, ((char *)((void *)this)) + 240) != 0) {
        return;
    }
    v3 = ((char *)((void *)this)) + 96;
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 12, v3) != 0) {
        return;
    }
    v4 = ((char *)((void *)this)) + 192;
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 39, v4) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 107, ((char *)((void *)this)) + 512) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 69, ((char *)((void *)this)) + 576) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 12, v3) != 0) {
        v5 = (struct s_144273770_33 *)this->f0x58_64;
        sub_141484fb0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), &local_40, 12);
        v6 = (void *)local_40;
        if (v6 != NULL) {
            VCALL(v6, 4)(v6, v3);
        }
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 39, v4) != 0) {
        v7 = (struct s_144273770_33 *)this->f0x58_64;
        sub_141484fb0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), &local_40, 39);
        v8 = (void *)local_40;
        if (v8 != NULL) {
            VCALL(v8, 4)(v8, v4);
        }
    }
    if ((this->f0x490_8 & 8) != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(this)), ((uint64_t)(((char *)((void *)this)) + 992)));
        v9 = (struct s_144273770_33 *)this->f0x58_64;
        sub_141484fb0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), &local_40, 12);
        v10 = (void *)local_40;
        if (v10 != NULL) {
            VCALL(v10, 4)(v10, ((char *)((void *)this)) + 144);
        }
        this->f0x490_8 = this->f0x490_8 & 0xf7;
    }
    this->f0x30_32 = 2;
    return;
}

int8_t sub_144273ac0(void *a1)
{
    return (v_sext8to64x2((uint16_t)v_eq8x16(*(uint128_u *)a1 & u128(0x2002200220022002, 0x2002200220022002), u128(0x2002200220022002, 0x2002200220022002))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
}

void sub_144273ae0(struct class_1465bfe60 *a1, struct s_144273ae0_1 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    sub_144273b60(a1, a2);
    sub_144273bf0(a1, a2);
    sub_1442748e0(a1, a2);
    sub_144274c80(a1, a2);
    sub_144274d70(a1, a2);
    sub_144274e80(a1, a2);
    sub_144275210(a1, a2);
    local_28 = a2->f0x5c_32;
    v1 = sub_144273ac0(&local_28);
    a1->f0x490_8 = (a1->f0x490_8 & 0xfe) | (uint8_t)v1;
    return;
}

void sub_144273b60(struct class_1465bfe60 *a1, struct s_144273b60_1 *a2)
{
    uint8_t v1;
    float v2, v3;
    uint128_t v4;
    uint128_t local_38;

    if (a2->f0x58_32 == 3) {
        local_38 = a2->f0x5c_32;
        v1 = (uint8_t)sub_144273ac0(&local_38);
        v2 = *(float_u *)(a1->f0x48_64 + ((uint64_t)(v1 ^ 1) << 2) + 212);
        v3 = as_f32((uint32_t)sub_1442752f0(a2));
        if (v1 == 0) {
            v3 = 1.0f - v3;
        }
        v4 = (uint128_t)as_u32(f32_fma(v3, v2 + -1.0f, 1.0f));
        *(uint128_t *)(((char *)((void *)a1)) + 336) = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    }
    return;
}

uint64_t sub_144273bf0(struct class_1465bfe60 *a1, struct s_144273bf0_1 *a2)
{
    struct s_144273bf0_32 *v1;
    uint32_t v2, v8, v10, v31, v35, v36, v39, v42, v44, v45, v97, v113;
    struct s_145282ce0_0 *v3, *v53, *v120;
    struct s_144273bf0_33 *v4, *v34, *v121;
    float v5, v15, v22, v23, v25, v27, v28, v30, v38, v40, v41, v43, v52, v54, v55, v56, v58, v86, v98,
        v117, v119, v122, v123, v125;
    uint8_t v6, v7, v11, v32, v33, v84, v85, v126;
    struct s_144273bf0_34 *v9;
    uint128_t v12, v13, v14, v16, v17, v18, v19, v20, v21, v24, v26, v29, v37, v47, v48, v49, v51, v60,
        v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v87, v88, v89, v90, v92, v93, v94, v96, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v124, v127;
    uint64_t v46, v50, v57, v59, v91, v95, v99, v100, v114, v115;
    void *v68;
    bool v116;
    struct class_146648020 *v118;
    uint8_t local_1a8[16];
    uint8_t local_198[128];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144273bf0_32 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
    v2 = a2->f0x58_32;
    if (v2 <= 10) {
        if (((uint32_t)1537 >> (v2 & 0x1f)) & 1) {
            v3 = (struct s_145282ce0_0 *)a2->f0x30_64;
            v4 = (struct s_144273bf0_33 *)a2->f0x38_64;
            if (((v4 == NULL) | (v3 == NULL)) != 0) {
                v5 = 0.0f;
            } else {
                v6 = a2->f0x5c_8;
                v7 = a2->f0x5d_8;
                if ((((v7 & 2) == 0) & ((v6 & 2) >> 1)) == 0) {
                    if ((uint8_t)sub_144275310(v6, (__clobbered_rdx & 0xffffffffffffff00) | v7) == 0) goto L_b20;
                }
                v8 = v1->f0x10_32;
                a1->f0x470_32 = v8;
                a1->f0x474_32 = v1->f0x14_32;
                if ((a2->f0x5d_8 & 2) == 0) {
                    if ((a2->f0x5c_8 & 2) != 0) {
                        v9 = (struct s_144273bf0_34 *)sub_144d9f7c0(v4->f0x9c_32);
                        if (v9 == NULL) {
                            a1->f0x1b8_32 = v8;
                            goto L_b20;
                        }
                        a1->f0x478_32 = v9->f0x12b0_32;
                        a1->f0x490_8 = a1->f0x490_8 | 2;
                        a1->f0x1b8_32 = v8;
                        goto L_b20;
                    }
                }
                if ((a1->f0x490_8 & 2) != 0) {
                    v10 = a1->f0x478_32;
                    a1->f0x470_32 = v10;
                    a1->f0x1b8_32 = v10;
                }
            L_b20:
                local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_98, local_1a8);
                local_a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_a8, local_198);
                local_b8 = a2->f0x5c_32;
                v11 = (uint8_t)sub_144273ac0(&local_b8);
                if (v11 == 0) {
                    v12 = v_fsub32x4(*(uint128_t *)local_1a8, *(uint128_u *)local_198);
                } else {
                    v12 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)local_1a8);
                }
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                if (!(v15 >= 1e-12f)) {
                    v5 = 0.0f;
                } else {
                    v16 = (uint128_t)as_u32(f32_sqrt(v15));
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = rcpps(v17);
                    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
                    v20 = v_fmul32x4(v19, v12);
                    v21 = atan2f(v_fmuladd32x4(v_fneg32x4(v12), v19, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v20, v20, 1, 1, 3, 3));
                    v22 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
                    v23 = a1->f0x470_f32 - as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) + -1.0f) & (uint32_t)v21);
                    v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 3.1415927f), (uint128_t)as_u32(v23), (uint128_t)as_u32(v23 + 6.2831855f)), (uint128_t)as_u32(v23 + -6.2831855f));
                    if (*(uint8_t *)&g_1476d4bc8 != 1 || *(uint8_t *)&g_1476d4bfc != 0) {
                        v25 = 1.0f;
                    } else {
                        v25 = as_f32((uint32_t)as_u128(cosf(v24)));
                    }
                    if (v2 == 9) {
                        v26 = 0xbf800000;
                        v27 = as_f32((uint32_t)v26);
                    } else if (v2 != 10) {
                        v27 = a2->f0x40_f32;
                        v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v24)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                        if (v11 == 0) {
                            v27 = as_f32(as_u32(v27) ^ 0x80000000);
                        }
                    } else {
                        v26 = 0x3f800000;
                        v27 = as_f32((uint32_t)v26);
                    }
                    v28 = as_f32((uint32_t)v26) - v27;
                    v29 = insert128(v26, as_u32(v28), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v30 = *(float_u *)(a1->f0x48_64 + 188);
                    v5 = as_f32((uint32_t)sub_1442752f0(a2)) * v30 * as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v29), v28) <= 1e-6f), 0, 32), insert128(v26, as_u32(as_f32((uint32_t)v26) * v25), 0, 32), v26 ^ u128(0x8000000080000000, 0x8000000080000000)));
                }
            }
            a1->f0x1d8_f32 = v5;
            goto L_b34;
        }
    }
    v31 = v2 - 2;
    if (v31 <= 4) {
        v32 = a2->f0x5d_8;
        v33 = a2->f0x5c_8;
        if ((((v33 & 2) >> 1) & ((v32 & 2) == 0)) != 1) {
            v34 = (struct s_144273bf0_33 *)a2->f0x38_64;
            if ((((v33 & 4) >> 2) & ((v32 & 4) == 0)) != 1) {
                v35 = a2->f0x5c_32;
                local_c8 = v35;
                if ((uint8_t)sub_144273ac0(&local_c8) == 0) {
                    v36 = v35 >> 8;
                    if ((uint8_t)sub_144275310((uint8_t)v35, v36) == 0) {
                        sub_1442754f0(a1, v34, 0, 1);
                        if (v2 == 4) {
                            if ((a2->f0x5c_8 & 4) == 0) {
                                v37 = sub_1442752f0(a2);
                                local_d8 = a2->f0x5c_32;
                                if ((uint8_t)sub_144273ac0(&local_d8) == 0) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_144275330)(a1->f0x48_64, a2,   &v37);
                                }
                                v38 = *(float_u *)&g_1476d4cc4;
                                if (!(6.2831845f > v38)) {
                                    v39 = (uint32_t)sub_1442753a0(a1, v37);
                                    a1->f0x1b8_32 = v39;
                                } else {
                                    v40 = a1->f0x470_f32 - v38;
                                    v41 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40 + 3.1415927f), (uint128_t)as_u32(v40), (uint128_t)as_u32(v40 + 6.2831855f)), (uint128_t)as_u32(v40 + -6.2831855f))), as_f32((uint32_t)v37), v38);
                                    v42 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v41 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41 + 3.1415927f), insert128(v37, as_u32(v41), 0, 32), insert128(v37, as_u32(v41 + 6.2831855f), 0, 32)), insert128(v37, as_u32(v41 + -6.2831855f), 0, 32));
                                    a1->f0x1b8_32 = v42;
                                }
                            }
                        } else {
                            v43 = a1->f0x478_f32 + a1->f0x480_f32;
                            v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43 + 3.1415927f), (uint128_t)as_u32(v43), (uint128_t)as_u32(v43 + 6.2831855f)), (uint128_t)as_u32(v43 + -6.2831855f));
                            a1->f0x470_32 = v44;
                            a1->f0x1b8_32 = v44;
                        }
                        v45 = a2->f0x5c_32;
                        local_e8 = v45;
                        v46 = sub_144273ac0(&local_e8);
                        if (v2 == 4 && (uint8_t)v46 == 0 && ((uint8_t)v45 & 4) == 0) {
                            if ((a1->f0x490_8 & 0x10) == 0) {
                                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 12, ((char *)((void *)a1)) + 96) != 0) {
                                    sub_14422eb50(((struct s_140007f80_0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 848)));
                                    a1->f0x490_8 = a1->f0x490_8 | 0x10;
                                } else {
                                    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 39, ((char *)((void *)a1)) + 192) != 0) {
                                        sub_14422eb50(((struct s_140007f80_0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 848)));
                                    }
                                    a1->f0x490_8 = a1->f0x490_8 | 0x10;
                                }
                            }
                        }
                    } else if (v2 == 4) {
                        if (*(uint8_t *)&g_1476d4c38 == 1 && (*(uint8_t *)&g_1476d4c41 & 1) != 0) {
                            v47 = *(uint128_t *)&g_1476d4c20;
                            v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v49 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48), v47));
                            v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
                            v51 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), ((uint128_t)v50 << 64) | v50, 0, 1, 2, 4);
                            *(uint128_t *)(((char *)((void *)a1)) + 176) = v51;
                        }
                    } else {
                        sub_1442757d0(a1, v34, (uint8_t)v35, v36);
                    }
                } else if (v2 == 4 && (a1->f0x490_8 & 4) != 0) {
                    v52 = a1->f0x484_f32;
                    if (v52 > 1e-6f) {
                        v53 = (struct s_145282ce0_0 *)a2->f0x30_64;
                        if (v53 == NULL) {
                            v54 = v52;
                            v55 = v54 - *(float_u *)(a1->f0x48_64 + 260);
                            a1->f0x484_f32 = v55;
                            v56 = v55;
                        } else {
                            v57 = ((uint64_t)(sub_145282ce0(v53, 1, 0, 0)));
                            v56 = a1->f0x484_f32;
                            if (v57 == 0) {
                                v58 = v56 - *(float_u *)(a1->f0x48_64 + 260);
                                a1->f0x484_f32 = v58;
                                v56 = v58;
                            }
                        }
                        if (v56 > 1e-6f) {
                            v59 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)))));
                            sub_1442754a0(local_1a8);
                            v60 = *(uint128_t *)(v59 + 256);
                            v61 = v_fadd32x4(v60, *(uint128_u *)local_1a8);
                            *(uint128_t *)&local_198[112] = v60;
                            v62 = v_shuffle32x4(v61, *(uint128_u *)&local_198[112], 0, 1, 2, 7);
                            v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v64 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63);
                            v65 = v_fround_rtz32x4(v_fmul32x4(v64, v62));
                            v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                            v67 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v62), 0, 1, 2, 7);
                            v68 = ((char *)((void *)a1)) + 128;
                            v69 = *(uint128_t *)v68;
                            v70 = a1->f0x484_32;
                            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                            *(uint128_t *)&local_198[96] = v_sub16x8(v67, v69);
                            v72 = v_shuffle32x4(v_fsub32x4(v67, v69), *(uint128_u *)&local_198[96], 0, 1, 2, 7);
                            *(uint128_t *)&local_198[80] = v69;
                            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v74 = v_shuffle32x4(v_fmuladd32x4(v71, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v73, v73, 1, 3), v72), v69), *(uint128_u *)&local_198[80], 0, 1, 2, 7);
                            v75 = *(uint128_t *)(((char *)((void *)a1)) + 224);
                            v76 = v_fround_rtz32x4(v_fmul32x4(v74, v64));
                            v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                            *(uint128_t *)&local_198[64] = v_sub16x8(v67, v75);
                            v78 = v_shuffle32x4(v_fsub32x4(v67, v75), *(uint128_u *)&local_198[64], 0, 1, 2, 7);
                            *(uint128_t *)&local_198[48] = v75;
                            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v80 = v_shuffle32x4(v_fmuladd32x4(v71, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v79, v79, 1, 3), v78), v75), *(uint128_u *)&local_198[48], 0, 1, 2, 7);
                            *(uint128_t *)v68 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v74), 0, 1, 2, 7);
                            v81 = v_fround_rtz32x4(v_fmul32x4(v80, v64));
                            v82 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
                            v83 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v80), 0, 1, 2, 7);
                            *(uint128_t *)(((char *)((void *)a1)) + 224) = v83;
                        }
                    }
                }
            } else if (v2 == 4) {
                if ((a1->f0x490_8 & 4) != 0) {
                    v84 = *(uint8_t *)&g_1476d4c38;
                    v85 = v84;
                    if (v84 == 1 && (*(uint8_t *)&g_1476d4c40 & 0x40) != 0) {
                        sub_1442754f0(a1, v34, 0, 0);
                        v86 = a1->f0x478_f32 + a1->f0x480_f32;
                        a1->f0x470_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v86 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v86 + 3.1415927f), (uint128_t)as_u32(v86), (uint128_t)as_u32(v86 + 6.2831855f)), (uint128_t)as_u32(v86 + -6.2831855f));
                        v85 = *(uint8_t *)&g_1476d4c38;
                    }
                    v87 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                    v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v89 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88);
                    v90 = v_fround_rtz32x4(v_fmul32x4(v89, v87));
                    v91 = v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                    v92 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), ((uint128_t)v91 << 64) | v91, 0, 1, 2, 4);
                    *(uint128_t *)(((char *)((void *)a1)) + 128) = v92;
                    *(uint128_t *)(((char *)((void *)a1)) + 224) = v92;
                    a1->f0x1b8_32 = a1->f0x470_32;
                    a1->f0x484_32 = 0x3f800000;
                    if ((v85 & 1) != 0 && (*(uint8_t *)&g_1476d4c41 & 1) != 0) {
                        v93 = *(uint128_t *)&g_1476d4c20;
                        v94 = v_fround_rtz32x4(v_fmul32x4(v93, v89));
                        v95 = v_truncsats32to16x4(v_ftosi_rtz32x4(v94));
                        v96 = v_shuffle32x4(v_shuffle32x4(v93, v_fmuladd32x4(v94, u128(0xc2000000c2000000, 0xc2000000c2000000), v93), 4, 5, 2, 3), ((uint128_t)v95 << 64) | v95, 0, 1, 2, 4);
                        *(uint128_t *)(((char *)((void *)a1)) + 176) = v96;
                    }
                }
            }
        } else {
            v97 = v1->f0x10_32;
            a1->f0x470_32 = v97;
            a1->f0x474_32 = v1->f0x14_32;
            a1->f0x1b8_32 = v97;
            if (v2 == 4) {
                v98 = *(float_u *)&g_1476d4ca8;
                if (3.1415927f >= f32_max_x86(as_f32(as_u32(v98) ^ 0x80000000), v98)) {
                    a1->f0x470_f32 = v98;
                }
                a1->f0x218_32 = 0;
                if ((a1->f0x490_8 & 4) != 0) {
                    sub_1442754a0(local_1a8);
                    v99 = ((uint64_t)(sub_143224d20(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)))));
                    v100 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)))));
                    v101 = *(uint128_t *)(v99 + 80);
                    v102 = *(uint128_t *)local_1a8;
                    *(uint128_t *)&local_198[32] = v101;
                    v103 = v_shuffle32x4(v_fadd32x4(v101, v102), *(uint128_u *)&local_198[32], 0, 1, 2, 7);
                    v104 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v105 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v104, v104);
                    v106 = v_fround_rtz32x4(v_fmul32x4(v105, v103));
                    v107 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
                    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v103), 0, 1, 2, 7);
                    v108 = *(uint128_t *)(v100 + 64);
                    *(uint128_t *)&local_198[16] = v108;
                    v109 = v_shuffle32x4(v_fadd32x4(v108, v102), *(uint128_u *)&local_198[16], 0, 1, 2, 7);
                    v110 = v_fround_rtz32x4(v_fmul32x4(v109, v105));
                    v111 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v110));
                    v112 = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), v109), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v109), 0, 1, 2, 7);
                    *(uint128_t *)(((char *)((void *)a1)) + 224) = v112;
                }
            }
        }
    }
L_b34:
    v113 = a2->f0x5c_32;
    local_f8 = v113;
    v114 = sub_144273ac0(&local_f8);
    v115 = a1->f0x48_64 + 192;
    v116 = (uint8_t)v114 == 0;
    v117 = *(float_u *)(v116 ? v115 : (((uint8_t)(v113 >> 8) & 0x40) == 0 ? v115 : (uint64_t)v1 + 7220));
    v118 = (struct class_146648020 *)sub_144275310((uint8_t)v113, (uint8_t)(v113 >> 8));
    v119 = *(float_u *)&g_1476d4bf8;
    if ((uint8_t)(uint64_t)v118 != 0) {
        v117 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v119 < 1.5707954f), (uint128_t)as_u32(v119), (uint128_t)as_u32(v117)));
    }
    if (v2 == 5) {
        if (((uint8_t)v113 & 4) != 0 || !(v119 >= 1.5707954f)) {
            a1->f0x1f8_f32 = v117;
            return (uint64_t)v118;
        }
        v120 = (struct s_145282ce0_0 *)a2->f0x30_64;
        v121 = (struct s_144273bf0_33 *)a2->f0x38_64;
        if (v120 == NULL) {
            *(uint128_t *)local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        } else {
            local_108 = *(uint128_t *)(((char *)((void *)v120)) + 112);
            sub_144dc3790(&local_108, local_1a8);
        }
        if (v121 == NULL) {
            *(uint128_t *)local_198 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        } else {
            local_118 = *(uint128_t *)(((char *)((void *)v121)) + 112);
            sub_144dc3790(&local_118, local_198);
        }
        v122 = *(float_u *)&local_1a8[8] - *(float_u *)&local_198[8];
        v123 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v122 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v122 == 0.0f) & 0x3f800000));
        if (!v116) {
            v123 = as_f32(as_u32(v123) ^ 0x80000000);
        }
        v124 = sub_1442752f0(a2);
        v118 = (struct class_146648020 *)a1->f0x48_64;
        v117 = f32_fma(v123, as_f32((uint32_t)v124) * v118->f0xc4_f32, v118->f0xc0_f32);
    } else if (v2 == 4) {
        v125 = *(float_u *)&g_1476d4cc8;
        v126 = !(1.5707954f > v125) | (uint8_t)v114;
        if (((((uint8_t)v113 & 4) >> 2) | v126) != 0) {
            v118 = (struct class_146648020 *)(((uint64_t)v118 & 0xffffffffffffff00) | v126);
        } else {
            v118 = (struct class_146648020 *)((uint64_t (*)(FD_ANYARGS))sub_144275330)(a1->f0x48_64, a2,   &v127);
            v117 = f32_fma(as_f32((uint32_t)v127), a1->f0x474_f32 - v125, v125);
        }
    }
    a1->f0x1f8_f32 = v117;
    return (uint64_t)v118;
}

void sub_1442748e0(struct class_1465bfe60 *a1, struct s_1442748e0_1 *a2)
{
    uint32_t v1, v2, v29;
    void *v3, *v4, *v28;
    uint8_t v5, v6, v7, v9;
    struct s_1442748e0_32 *v8;
    uint128_t v10, v11, v12, v15, v16, v17, v18, v19, v21, v25;
    float v13, v14, v20, v22, v23, v24, v26;
    uint64_t v27;
    struct class_146505670 *v30;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x58_32;
    v2 = v1 - 1;
    if (v2 > 7) {
        return;
    }
    if (!(((uint32_t)209 >> (v2 & 0x1f)) & 1)) {
        return;
    }
    v3 = (void *)a2->f0x30_64;
    v4 = (void *)a2->f0x38_64;
    v5 = a2->f0x5d_8;
    v6 = (uint8_t)v2 & 0x1f;
    v7 = a2->f0x5c_8;
    if ((((v5 & 2) == 0) & ((v7 & 2) >> 1)) == 0) {
        if ((uint8_t)sub_144275310(v7, ((uint64_t)a2 & 0xffffffffffffff00) | v5) == 0) goto L_b5;
    }
    v8 = (struct s_1442748e0_32 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
    a1->f0x470_32 = v8->f0x10_32;
    a1->f0x474_32 = v8->f0x14_32;
L_b5:
    if (v3 == NULL) {
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    } else {
        local_a8 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_a8, &local_e8);
    }
    if (v4 == NULL) {
        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    } else {
        local_b8 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_b8, &local_f8);
    }
    local_c8 = a2->f0x5c_32;
    v9 = (uint8_t)sub_144273ac0(&local_c8);
    if (v9 == 0) {
        v10 = v_fsub32x4(local_e8, local_f8);
    } else {
        v10 = v_fsub32x4(local_f8, local_e8);
    }
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (!(v13 >= 1e-12f)) {
        return;
    }
    v14 = f32_sqrt(v13);
    v15 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
    v16 = rcpps(v15);
    v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v18 = v_fmul32x4(v10, v17);
    v19 = atan2f(v_fmuladd32x4(v_fneg32x4(v10), v17, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v18, v18, 1, 1, 3, 3));
    if ((lshr8(239, v6) & 1) != 0) {
        v20 = f32_min_x86(v14 * 0.5f, *(float_u *)(a1->f0x48_64 + 180));
        v21 = sub_1442752f0(a2);
        if (v1 != 1) {
            if ((uint8_t)(v1 == 7) != v9) {
                v22 = 1.0f;
            } else {
                v22 = -1.0f;
            }
        } else {
            v23 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
            v24 = a1->f0x470_f32 - as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23) + -1.0f) & (uint32_t)v19);
            v22 = as_f32((uint32_t)as_u128(sinf(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24 + 3.1415927f), (uint128_t)as_u32(v24), (uint128_t)as_u32(v24 + 6.2831855f)), (uint128_t)as_u32(v24 + -6.2831855f)))));
        }
        a1->f0x178_f32 = v20 * as_f32((uint32_t)v21) * v22;
    }
    if ((lshr8(16, v6) & 1) == 0) {
        return;
    }
    v25 = v_shuffle64x2(v10, v10, 1, 2);
    v26 = f32_min_x86(v14 * 0.5f, *(float_u *)(a1->f0x48_64 + 184));
    local_d8 = a2->f0x5c_32;
    v27 = sub_144273ac0(&local_d8);
    if (0.0f > as_f32((uint32_t)v25) && (uint8_t)v27 != 0) {
        v28 = (void *)a1->f0x58_64;
        if ((uint8_t)VCALL(v28, 1)(v28, 0x1f13c983, 1.0f, u128(0xbf800000bf800000, 0xbf800000bf800000))   != 0) {
            v29 = *(uint32_u *)(a1->f0x48_64 + 248);
            v30 = (struct class_146505670 *)sub_145f05b50(((struct s_140003fc0_0 *)(a1->f0x58_64 + 0x6728)));
            v30->f0x8_32 = v29;
            v30->f0xc_8 = 0;
            v30->vt = ((struct class_146505670_vtbl *)((void *)&g_146505670));
            v30->f0x10_32 = 0x3f800000;
        }
    }
    a1->f0x198_f32 = v26 * as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) == 0.0f), 0, 32) & 0x3f800000)) * as_f32((uint32_t)sub_1442752f0(a2));
    return;
}

void sub_144274c80(struct class_1465bfe60 *a1, struct s_144274c80_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint64_t v4;
    struct class_146648020 *v5;
    float v6;
    uint128_t local_38;

    v1 = a2->f0x58_32;
    if (v1 > 6) {
        return;
    }
    if (!(((uint32_t)92 >> (v1 & 0x1f)) & 1)) {
        return;
    }
    v2 = sub_1442752f0(a2);
    v3 = a2->f0x5c_32;
    local_38 = v3;
    v4 = sub_144273ac0(&local_38);
    v5 = (struct class_146648020 *)a1->f0x48_64;
    if ((uint8_t)v4 == 0) {
        if (v1 == 2) {
            v6 = 0.0f;
            goto L_b6;
        }
        v6 = v5->f0xd0_f32 + -1.0f;
    } else {
        if (v1 == 2) {
            v6 = v5->f0xc8_f32 + -1.0f;
            goto L_b6;
        }
        v6 = v5->f0xcc_f32 + -1.0f;
        if (v1 == 3) goto L_b12;
    }
    if ((v1 | 2) != 6) {
        v2 = 0;
        a1->f0x238_f32 = as_f32((uint32_t)v2) * v6;
        return;
    }
L_b12:
    if (((uint8_t)v3 & 4) != 0) {
        v2 = 0x3f800000;
    }
    a1->f0x238_f32 = as_f32((uint32_t)v2) * v6;
    return;
L_b6:
    if ((uint8_t)v4 != 0) {
        a1->f0x238_f32 = as_f32((uint32_t)v2) * v6;
        return;
    }
    v2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v2)), 0, 32);
    a1->f0x238_f32 = as_f32((uint32_t)v2) * v6;
    return;
}

void sub_144274d70(struct class_1465bfe60 *a1, struct s_144274d70_1 *a2)
{
    uint128_t xmm7;
    void *v1;
    uint128_t v2;
    struct s_144274d70_32 *v3;
    struct s_144274d70_33 *v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2->f0x58_32 != 2) {
        return;
    }
    a1->f0x344_8 = a1->f0x344_8 & 0xef;
    v1 = ((char *)((void *)a1)) + 608;
    v2 = a2->f0x5c_32;
    local_58 = v2;
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)((uint8_t)sub_144273ac0(&local_58) ^ 1) << 3) + 48)));
    if (v3 == NULL) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 109, v1) != 0) {
            v4 = (struct s_144274d70_33 *)a1->f0x58_64;
            sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 109, v1); return;
        }
        v2 = a2->f0x5c_32;
    } else {
        sub_145225ca0(((void *)(sub_144fa1020(v3->f0x9c_32))), &local_48, 0);
        xmm7 = local_48;
    }
    local_68 = v2;
    if ((uint8_t)sub_144273ac0(&local_68) == 0) {
        if ((a1->f0x490_8 & 1) != 0) {
            a1->f0x344_8 = a1->f0x344_8 | 0x10;
            *(uint128_t *)(((char *)((void *)a1)) + 640) = xmm7;
            v4 = (struct s_144274d70_33 *)a1->f0x58_64;
            sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 109, v1); return;
        }
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 640) = xmm7;
    }
    return;
}

void sub_144274e80(struct class_1465bfe60 *a1, struct s_144274e80_1 *a2)
{
    void *v1;
    uint32_t v2, v14, v25;
    struct s_144274e80_32 *v3;
    uint128_t v4, v11, v12, v20, v23, v24, v26, v29, v33, v34, v35, v37;
    float v5, v10, v15, v21, v22, v27, v28, v30, v31, v32, v36;
    uint8_t v6, v7, v16;
    uint64_t v8, v9, v18, v19;
    struct class_146648020 *v13;
    bool v17;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint8_t local_98[12];

    v1 = (void *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x58_32;
    if ((v2 | 2) != 6) {
        return;
    }
    if ((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(((char *)(v1)) + 408))) == 0) {
        return;
    }
    v3 = (struct s_144274e80_32 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
    v4 = v3->f0x10_32;
    v5 = v3->f0x14_f32;
    v6 = a2->f0x5d_8;
    v7 = a2->f0x5c_8;
    v8 = a2->f0x30_64;
    v9 = a2->f0x38_64;
    if ((((v6 & 2) == 0) & ((v7 & 2) >> 1)) == 0) {
        if ((uint8_t)sub_144275310(v7, (__clobbered_rdx & 0xffffffffffffff00) | v6) == 0) {
            v10 = a1->f0x47c_f32;
            if (v2 != 6) {
                v11 = (uint128_t)as_u32(v10);
                goto L_b10;
            }
            v12 = sub_1442752f0(a2);
            v11 = insert128(v12, as_u32(f32_fma(v10 - v5, as_f32((uint32_t)v12), v5)), 0, 32);
            goto L_b18;
        }
    }
    v13 = (struct class_146648020 *)a1->f0x48_64;
    v14 = v13->f0xfc_32;
    a1->f0x47c_32 = v14;
    if (v2 == 6) {
        v15 = v13->f0xf4_f32;
        a1->f0x47c_f32 = v15;
        local_c8 = a2->f0x5c_32;
        v16 = (uint8_t)sub_144273ac0(&local_c8);
        v17 = v16 != 0;
        v18 = v17 ? v8 : v9;
        v19 = v17 ? v9 : v8;
        if (((v19 == 0) | (v18 == 0)) != 0) {
            if (!(*(float_u *)(((char *)((void *)a2)) + ((uint32_t)(v16 ^ 1) << 4) + 24) > *(float_u *)(((char *)((void *)a2)) + ((uint32_t)v16 << 4) + 24))) {
                v20 = sub_1442752f0(a2);
                v11 = insert128(v20, as_u32(f32_fma(v15 - v5, as_f32((uint32_t)v20), v5)), 0, 32);
                goto L_b18;
            }
            v15 = as_f32(as_u32(v15) ^ 0x80000000);
            a1->f0x47c_f32 = v15;
        } else {
            local_d8 = *(uint128_t *)(v19 + 112);
            sub_144dc3790(&local_d8, local_98);
            v21 = *(float_u *)&local_98[8];
            local_e8 = *(uint128_t *)(v18 + 112);
            sub_144dc3790(&local_e8, local_a8);
            if (*(float_u *)&local_a8[8] > v21) {
                v22 = as_f32(as_u32(v15) ^ 0x80000000);
                a1->f0x47c_f32 = v22;
                v23 = sub_1442752f0(a2);
                v11 = insert128(v23, as_u32(f32_fma(v22 - v5, as_f32((uint32_t)v23), v5)), 0, 32);
                goto L_b18;
            }
        }
        v24 = sub_1442752f0(a2);
        v11 = insert128(v24, as_u32(f32_fma(v15 - v5, as_f32((uint32_t)v24), v5)), 0, 32);
        goto L_b18;
    }
    v11 = v14;
L_b10:
    if (v2 == 4) {
        v25 = a2->f0x5c_32;
        local_b8 = v25;
        if ((uint8_t)sub_144273ac0(&local_b8) == 0) {
            if (((uint8_t)v25 & 4) != 0) {
                v4 = a1->f0x470_32;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144275330)(a1->f0x48_64, a2,   &v26);
                v27 = *(float_u *)&g_1476d4cc8;
                v28 = *(float_u *)(a1->f0x48_64 + 192);
                v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < 1.5707954f), (uint128_t)as_u32(v27), (uint128_t)as_u32(v28));
                v30 = *(float_u *)&g_1476d4cc4;
                v11 = insert128(v29, as_u32(f32_fma(as_f32((uint32_t)v26), as_f32((uint32_t)v11) - v28, as_f32((uint32_t)v29))), 0, 32);
                if (!(6.2831845f > v30)) {
                    v4 = sub_1442753a0(a1, v26);
                } else {
                    v31 = a1->f0x470_f32 - v30;
                    v32 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v31), (uint128_t)as_u32(v31), (uint128_t)as_u32(v31 + 6.2831855f)), (uint128_t)as_u32(v31 + -6.2831855f))), as_f32((uint32_t)v26), v30);
                    v4 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v32 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v32), insert128(v26, as_u32(v32), 0, 32), insert128(v26, as_u32(v32 + 6.2831855f), 0, 32)), insert128(v26, as_u32(v32 + -6.2831855f), 0, 32));
                }
            }
        }
    }
L_b18:
    v33 = sinf(v4);
    v34 = cosf(v4);
    v35 = sinf(v11);
    v36 = as_f32((uint32_t)as_u128(cosf(v11)));
    v37 = insert128(v33, as_u32(as_f32((uint32_t)v33) * as_f32(as_u32(v36) ^ 0x80000000)), 0, 32);
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v37, insert128(v34, as_u32(as_f32((uint32_t)v34) * v36), 0, 32), 0, 4, 2, 3), v35, 0, 1, 4, 3), v37, 0, 1, 2, 4);
    a1->f0x120_8 = 1;
    return;
}

int8_t sub_144275210(struct class_1465bfe60 *a1, struct s_144275210_1 *a2)
{
    uint32_t v1;
    float v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_48;

    v1 = a2->f0x58_32;
    if (v1 > 10) {
        v2 = 1.0f;
    } else {
        switch ((uint64_t)v1) {
        case 0: case 4: case 9: case 10:
            v2 = *(float_u *)(a1->f0x48_64 + 220);
            break;
        case 1: case 7: case 8:
            v2 = *(float_u *)(a1->f0x48_64 + 224);
            break;
        case 2:
            v2 = *(float_u *)(a1->f0x48_64 + 228);
            break;
        case 3:
            v2 = *(float_u *)(a1->f0x48_64 + 232);
            break;
        case 5:
            v2 = *(float_u *)(a1->f0x48_64 + 236);
            break;
        case 6:
            v2 = *(float_u *)(a1->f0x48_64 + 240);
            break;
        default:
            __unreachable();
        }
    }
    local_48 = a2->f0x5c_32;
    v3 = sub_144273ac0(&local_48);
    v4 = sub_1442752f0(a2);
    if ((uint8_t)v3 == 0) {
        v4 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v4)), 0, 32);
    }
    a1->f0x258_f32 = as_f32((uint32_t)v4) * v2;
    return v3;
}

float sub_1442752f0(struct s_1442752f0_0 *a1)
{
    if ((a1->f0x5c_8 & 6) != 0 || (a1->f0x5d_8 & 0x20) == 0) {
        return as_f32(a1->f0x4c_32);
    }
    return 1.0f;
}

int8_t sub_144275310(uint8_t a1, uint8_t a2)
{
    if (((a1 & 6) | (a2 & 8)) != 0) {
        return 0;
    }
    return (a2 & 0x20) == 0;
}

uint64_t sub_144275330(struct class_146648020 *a1, struct s_144275480_0 *a2)
{
    float v1, v3;
    uint128_t v2, v4;

    v1 = a1->f0x100_f32;
    v2 = sub_144275480(a2);
    if (v1 >= 1e-6f) {
        v3 = as_f32((uint32_t)v2) / v1;
        v4 = ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    } else {
        v4 = (uint128_t)(uint32_t)-(int32_t)(v1 <= as_f32((uint32_t)v2)) & 0x3f800000;
    }
    return sub_14526a080(a1->f0x118_32, v4);
}

float sub_1442753a0(struct class_1465bfe60 *a1, float a2)
{
    float v1, v2, v3, v5;
    uint128_t v4;

    v1 = a1->f0x478_f32 + a1->f0x480_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 3.1415927f), (uint128_t)as_u32(v1), (uint128_t)as_u32(v1 + 6.2831855f)), (uint128_t)as_u32(v1 + -6.2831855f)));
    v3 = a1->f0x470_f32 - v2;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 3.1415927f), (uint128_t)as_u32(v3), (uint128_t)as_u32(v3 + 6.2831855f)), (uint128_t)as_u32(v3 + -6.2831855f));
    v5 = f32_fma(a2, as_f32((uint32_t)v4), v2);
    return as_f64(v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), insert128(v4, as_u32(v5), 0, 32), insert128(v4, as_u32(v5 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v5 + -6.2831855f), 0, 32)));
}

float sub_144275480(struct s_144275480_0 *a1)
{
    if ((a1->f0x5c_8 & 6) != 0 || (a1->f0x5d_8 & 0x20) == 0) {
        return as_f32(a1->f0x50_32);
    }
    return 1.0f;
}

struct s_1442754a0_16 *sub_1442754a0(void *a1)
{
    uint64_t v1;
    struct s_1442754a0_16 *v2;
    uint128_t v3, v4;

    v1 = sub_145220e30();
    v2 = (struct s_1442754a0_16 *)sub_14510c5f0();
    v3 = *(uint128_t *)(v1 + 112);
    if (v2->f0x28_64 != 0) {
        v3 = v_fadd32x4(v3, *(uint128_u *)(v1 + 144));
    }
    v4 = *(uint32_u *)&g_14abbef4c;
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3);
    return v2;
}

void sub_1442754f0(struct class_1465bfe60 *a1, struct s_1442754f0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v17, v23;
    struct s_1442754f0_32 *v2;
    struct s_1442754f0_33 *v3;
    uint8_t v4, v6, v13, v15, v21;
    uint64_t v5, v9;
    struct s_1442754f0_34 *v7;
    struct s_1442754f0_35 *v8;
    uint128_t v10, v11, v18, v20, v24, v27, v29;
    float v12, v25, v26, v28, v30;
    bool v14;
    struct s_1442754f0_38 *v16;
    void *v19;
    struct s_1442754f0_37 *v22;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1442754f0_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442754f0_33 *)sub_144dd7540(v1);
    if (v3 == NULL || (v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0) {
        v4 = 0;
    } else {
        v5 = sub_14501bf10(v3);
        v4 = (uint8_t)v5 ^ 1;
    }
    v6 = a1->f0x490_8;
    a1->f0x490_8 = v6 | 2;
    if (a4 != 0) {
        v7 = (struct s_1442754f0_34 *)sub_144ea4d00();
        v8 = (struct s_1442754f0_35 *)v7->f0xc8_64;
        if (v8 != NULL && ((int32_t)v7->f0x88_32 > -1 || (int32_t)v7->f0x98_32 >= 0)) {
            v9 = *(uint64_u *)atan2f;
            v10 = ((fn_t)v9)((uint128_t)v8->f0x50_32 ^ u128(0x8000000080000000, 0x8000000080000000), v8->f0x54_32);
            v11 = ((fn_t)v9)(v8->f0x60_32, v8->f0x40_32);
            v12 = v8->f0x58_f32;
            a1->f0x478_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) + -1.0f), v11, v10);
        }
    }
    if ((v6 & 0x20) == 0) {
        v13 = *(uint8_t *)(sub_1458ed6d0() + 52);
        v14 = a3 == 0;
        if (v14) {
            v15 = v13;
        } else {
            v15 = (uint8_t)sub_14089cc30(local_98);
        }
        if (v4 == 0) {
            v16 = (struct s_1442754f0_38 *)sub_144ecfea0(v2);
            v17 = v16->f0x10_32;
            local_78 = *(uint128_t *)v16;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v17, 1,   &v18);
            a1->f0x478_32 = v18;
            v19 = ((char *)((void *)a1)) + 1144;
        } else {
            ((void (*)(FD_ANYARGS))sub_140070290)(v2,   &v20);
            a1->f0x478_32 = v20;
            if ((uint8_t)sub_140da3ba0(a2, 1) != 0) {
                v21 = a1->f0x490_8;
                a1->f0x490_8 = (v21 & 0xdf) | (uint8_t)(v14 ? (uint32_t)(v21 & 0x20) : 32);
                v22 = (struct s_1442754f0_37 *)sub_144ecfea0(v2);
                v23 = v22->f0x10_32;
                local_88 = *(uint128_t *)v22;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v23, 1,   &v24);
                v25 = as_f32((uint32_t)v24) + v2->f0x1330_f32;
                v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v27 = fmodf(v26 + v25, 6.2831855f);
                v28 = as_f32((uint32_t)v27) - v26;
                v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
                a1->f0x478_32 = v29;
                a1->f0x488_32 = v29;
                return;
            }
            v19 = ((char *)((void *)a1)) + 1144;
        }
        if (((v13 | a3) & v15 & 1) == 0) {
            return;
        }
        if (v14) {
            v29 = *(uint32_u *)v19;
        } else {
            v30 = *(float_u *)&local_98[8];
            v29 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30) + -1.0f) & as_u128(atan2f((uint128_t)*(uint32_u *)local_98 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_98[4]));
            *(uint32_u *)v19 = v29;
        }
        a1->f0x490_8 = a1->f0x490_8 | 0x20;
        a1->f0x488_32 = v29;
    } else {
        a1->f0x478_32 = a1->f0x488_32;
    }
    return;
}

float sub_1442757d0(struct class_1465bfe60 *a1, struct s_1442754f0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;
    float v2, v3, v6;
    uint32_t v4, v5;

    v1 = sub_144275310(a3, a4);
    sub_1442754f0(a1, a2, (uint8_t)v1, 1);
    v2 = *(float_u *)&g_1476d4bf4;
    if (!(6.2831845f > v2)) {
        if ((a1->f0x490_8 & 2) == 0) {
            return v2;
        }
    }
    v3 = a1->f0x478_f32;
    if (!(6.2831845f > v2)) {
        v4 = 0;
        v5 = as_u32(v3);
    } else {
        v6 = v2 - v3;
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 3.1415927f), (uint128_t)as_u32(v6), (uint128_t)as_u32(v6 + 6.2831855f)), (uint128_t)as_u32(v6 + -6.2831855f));
        v5 = as_u32(v2);
    }
    a1->f0x480_32 = v4;
    a1->f0x470_32 = v5;
    a1->f0x1b8_32 = v5;
    return as_f32(v5);
}

int8_t sub_1442758a0(struct class_1465bfe60 *a1)
{
    void *v1, *v2, *v3, *v10, *v21, *v22, *v24, *v26, *v27, *v30;
    uint32_t v4, v6, v7, v15;
    struct s_1442758a0_32 *v5;
    struct s_1442758a0_33 *v8, *v11, *v12, *v13, *v14, *v16, *v18, *v19, *v20, *v23, *v25, *v28, *v31,
        *v32, *v33, *v34, *v35, *v36;
    uint64_t v9, v17;
    struct class_146648020 *v29;
    uint8_t v37, v38;
    uint64_t local_50;
    uint128_t local_48;

    a1->f0x30_32 = 0;
    v1 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((void *)(a1->f0x48_64 + 16)));
    v2 = ((char *)((void *)a1)) + 416;
    v3 = ((char *)((void *)a1)) + 544;
    v4 = *(uint32_u *)(a1->f0x48_64 + 176);
    a1->f0x168_32 = v4;
    a1->f0x188_32 = v4;
    a1->f0x138_32 = v4;
    a1->f0x1a8_32 = v4;
    a1->f0x1c8_32 = v4;
    a1->f0x1e8_32 = v4;
    a1->f0x228_32 = v4;
    a1->f0x268_32 = v4;
    a1->f0x248_32 = v4;
    a1->f0xf8_32 = v4;
    a1->f0x68_32 = v4;
    a1->f0x98_32 = v4 == 0 ? 0 : v4 - 1;
    a1->f0xc8_32 = v4;
    v5 = (struct s_1442758a0_32 *)sub_1402a18f0();
    v6 = v5->f0x58_32;
    if (v6 <= 10) {
        v7 = v6 & 0x1f;
        if (lshr32(386, v7) & 1) {
            v8 = (struct s_1442758a0_33 *)a1->f0x58_64;
            v9 = 95;
            v10 = ((char *)((void *)a1)) + 352;
        } else {
            if (!(lshr32(1537, v7) & 1)) {
                if (v6 != 3) goto L_b6;
                v11 = (struct s_1442758a0_33 *)a1->f0x58_64;
                sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 73, ((char *)((void *)a1)) + 304, ((uint64_t)(v1)));
                goto L_b10;
            }
            v12 = (struct s_1442758a0_33 *)a1->f0x58_64;
            sub_140bd14b0(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 81, v2, ((uint64_t)(v1)));
            v8 = (struct s_1442758a0_33 *)a1->f0x58_64;
            v9 = 77;
            v10 = ((char *)((void *)a1)) + 448;
        }
        sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), v9, v10, ((uint64_t)(v1)));
    }
L_b6:
    if ((v6 & 0xfffffffe) != 2) goto L_b11;
L_b10:
    v13 = (struct s_1442758a0_33 *)a1->f0x58_64;
    sub_140bd14b0(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 81, v2, ((uint64_t)(v1)));
    v14 = (struct s_1442758a0_33 *)a1->f0x58_64;
    sub_140bd14b0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 114, v3, ((uint64_t)(v1)));
L_b11:
    v15 = v6 - 2;
    if (v15 <= 4) {
        switch ((uint64_t)v15) {
        case 0:
            sub_144274d70(a1, v5);
            *(uint64_u *)(((char *)((void *)a1)) + 656) = 0x3f0000003f000000;
            *(uint64_u *)(((char *)((void *)a1)) + 664) = 0x3f0000003f000000;
            *(uint128_t *)(((char *)((void *)a1)) + 672) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 688) = 0x3f0000003f000000;
            *(uint64_u *)(((char *)((void *)a1)) + 696) = 0x3f0000003f000000;
            *(uint128_t *)(((char *)((void *)a1)) + 704) = 0;
            a1->f0x344_8 = a1->f0x344_8 | 4;
            *(uint128_u *)(((char *)((void *)a1)) + 772) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 784) = 0;
            v16 = (struct s_1442758a0_33 *)a1->f0x58_64;
            v2 = ((char *)((void *)a1)) + 608;
            v17 = 109;
            goto L_b27;
        case 1:
            goto L_b28;
        case 2: case 4:
            v18 = (struct s_1442758a0_33 *)a1->f0x58_64;
            sub_140bd14b0(v18->f0x1dc_32, ((void *)(v18->f0x1e0_64)), 62, ((char *)((void *)a1)) + 240, ((uint64_t)(v1)));
            v19 = (struct s_1442758a0_33 *)a1->f0x58_64;
            sub_140bd14b0(v19->f0x1dc_32, ((void *)(v19->f0x1e0_64)), 114, v3, ((uint64_t)(v1)));
            v20 = (struct s_1442758a0_33 *)a1->f0x58_64;
            sub_140bd14b0(v20->f0x1dc_32, ((void *)(v20->f0x1e0_64)), 81, v2, ((uint64_t)(v1)));
            if (v6 != 5) {
                if (v6 != 4) goto L_b28;
                v21 = ((char *)((void *)a1)) + 96;
                v22 = ((char *)((void *)a1)) + 192;
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 12, v21) != 0) {
                    v23 = (struct s_1442758a0_33 *)a1->f0x58_64;
                    sub_141484fb0(v23->f0x1dc_32, ((void *)(v23->f0x1e0_64)), &local_50, 12);
                    v24 = (void *)local_50;
                    if (v24 != NULL) {
                        VCALL(v24, 4)(v24, v21);
                    }
                }
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 39, v22) != 0) {
                    v25 = (struct s_1442758a0_33 *)a1->f0x58_64;
                    sub_141484fb0(v25->f0x1dc_32, ((void *)(v25->f0x1e0_64)), &local_50, 39);
                    v26 = (void *)local_50;
                    if (v26 != NULL) {
                        VCALL(v26, 4)(v26, v22);
                    }
                }
                a1->f0x490_8 = a1->f0x490_8 & 0xf7;
                if (*(uint8_t *)&g_1476d4c38 == 1 && (*(uint8_t *)&g_1476d4c41 & 1) != 0) {
                    a1->f0x3e8_32 = 0xcf8b068;
                    a1->f0x410_32 = 1;
                    *(uint64_u *)(((char *)((void *)a1)) + 1056) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)((void *)a1)) + 1064) = 0x3f8000003f800000;
                    *(v256_u *)(((char *)((void *)a1)) + 1072) = v256(0, 0, 0, 0);
                    a1->f0x450_64 = 0;
                    a1->f0x414_64 = 0;
                    a1->f0x41c_32 = *(uint32_u *)(a1->f0x48_64 + 276);
                    v27 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 992);
                    v28 = (struct s_1442758a0_33 *)a1->f0x58_64;
                    sub_140bd14b0(v28->f0x1dc_32, ((void *)(v28->f0x1e0_64)), 12, ((char *)((void *)a1)) + 144, ((uint64_t)(v27)));
                    a1->f0x490_8 = a1->f0x490_8 | 8;
                }
                a1->f0x358_32 = 0xf0daf676;
                a1->f0x380_64 = 1;
                *(uint64_u *)(((char *)((void *)a1)) + 912) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)a1)) + 920) = 0x3f8000003f800000;
                *(v256_u *)(((char *)((void *)a1)) + 928) = v256(0, 0, 0, 0);
                a1->f0x3c0_64 = 0;
                v29 = (struct class_146648020 *)a1->f0x48_64;
                a1->f0x388_32 = v29->f0x110_32;
                a1->f0x38c_32 = v29->f0x114_32;
                v30 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 848);
                v31 = (struct s_1442758a0_33 *)a1->f0x58_64;
                sub_140bd14b0(v31->f0x1dc_32, ((void *)(v31->f0x1e0_64)), 12, v21, ((uint64_t)(v30)));
                v32 = (struct s_1442758a0_33 *)a1->f0x58_64;
                sub_140bd14b0(v32->f0x1dc_32, ((void *)(v32->f0x1e0_64)), 39, v22, ((uint64_t)(v30)));
                v33 = (struct s_1442758a0_33 *)a1->f0x58_64;
                sub_140bd14b0(v33->f0x1dc_32, ((void *)(v33->f0x1e0_64)), 107, ((char *)((void *)a1)) + 512, ((uint64_t)(v1)));
                a1->f0x490_8 = (a1->f0x490_8 & 0xeb) | 4;
                goto L_b28;
            }
            break;
        case 3:
            break;
        default:
            __unreachable();
        }
        v34 = (struct s_1442758a0_33 *)a1->f0x58_64;
        sub_140bd14b0(v34->f0x1dc_32, ((void *)(v34->f0x1e0_64)), 13, ((char *)((void *)a1)) + 384, ((uint64_t)(v1)));
        v16 = (struct s_1442758a0_33 *)a1->f0x58_64;
        v17 = 81;
    L_b27:
        sub_140bd14b0(v16->f0x1dc_32, ((void *)(v16->f0x1e0_64)), v17, v2, ((uint64_t)(v1)));
    }
L_b28:
    v35 = (struct s_1442758a0_33 *)a1->f0x58_64;
    sub_140bd14b0(v35->f0x1dc_32, ((void *)(v35->f0x1e0_64)), 88, ((char *)((void *)a1)) + 480, ((uint64_t)(v1)));
    v36 = (struct s_1442758a0_33 *)a1->f0x58_64;
    sub_140bd14b0(v36->f0x1dc_32, ((void *)(v36->f0x1e0_64)), 69, ((char *)((void *)a1)) + 576, ((uint64_t)(v1)));
    a1->f0x48c_32 = *(uint32_u *)&g_14a958358;
    v37 = a1->f0x490_8;
    a1->f0x490_8 = v37 & 0xfe;
    local_48 = v5->f0x5c_32;
    v38 = ~(uint8_t)sub_144273ac0(&local_48);
    a1->f0x490_8 = (v37 & 0xdc) | ((((v37 & 2) >> 1) & v38) << 1);
    a1->f0x488_32 = 0;
    return v38;
}

void class_1465bfe60::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bfe60_vtbl *)((void *)&g_1465bfe60));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bfe60 *class_1465bfe60::deleting_dtor_2(uint32_t a2)
{
    struct s_144276020_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
