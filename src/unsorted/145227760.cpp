#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145227760.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140005420.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400be6b0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140229980.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402ba4c0.h"
#include "unsorted/1402ba4e0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14038e180.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140486630.h"
#include "unsorted/1404f3710.h"
#include "unsorted/14051ab40.h"
#include "unsorted/1405e5f00.h"
#include "unsorted/140607770.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1406dd5e0.h"
#include "unsorted/140754e80.h"
#include "unsorted/14084ab70.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/141113940.h"
#include "unsorted/141120aa0.h"
#include "unsorted/1413ef620.h"
#include "unsorted/14143b0f0.h"
#include "unsorted/1416f8130.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/14196e660.h"
#include "unsorted/141be4850.h"
#include "unsorted/1427504f0.h"
#include "unsorted/142966e50.h"
#include "unsorted/143c84160.h"
#include "unsorted/143c84170.h"
#include "unsorted/144c4a480.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f20ff0.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fde700.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145145d00.h"
#include "unsorted/145228fb0.h"
#include "unsorted/1452290f0.h"
#include "unsorted/145229410.h"
#include "unsorted/14522c450.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/1453587f0.h"
#include "unsorted/145359720.h"
#include "unsorted/145386cc0.h"
#include "unsorted/145759fc0.h"

void class_146705a30::vf41(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_145227760_32 *v1;
    struct s_145227760_33 *v2;
    uint64_t v3, v10, v29, v32, v33, v34, v35, v36;
    uint32_t v4, v6, v7, v8, v11, v12, v16, v17, v19, v21, v22, v31;
    uint8_t v5, v28;
    struct s_145227760_36 *v9;
    struct s_145227760_41 *v13;
    struct s_145227760_37 *v14;
    struct s_145227760_38 *v15;
    struct s_14143b0f0_0 *v18;
    struct s_142966f10_0 *v20;
    void *v23;
    struct s_145227760_39 *v24;
    struct s_145227760_40 *v25;
    struct s_145359720_0 *v26;
    struct s_145359720_1 *v27;
    uint128_t v30;
    uint8_t local_90[21];
    uint128_t local_78;
    uint128_t local_68;

    if (a3 <= 8) {
        switch ((uint64_t)a3) {
        case 0:
            if (a2->f0x50_8 == 1) {
                this->f0x151_8 = this->f0x151_8 | 8;
            }
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_90);
            v1 = ((struct s_145227760_32 *)(*(ptr_u *)local_90));
            v2 = (struct s_145227760_33 *)sub_144dd0bd0(v1->f0x110_32);
            v3 = this->f0x8_64 + 136;
            if ((*(uint32_u *)v3 >> 10) & 1) {
                v4 = 16;
                v5 = 1;
            } else {
                sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), local_90);
                v6 = (uint32_t)*(uint64_u *)(*(uint64_u *)local_90 + 104) & 0x8000;
                v4 = v6 >> 11;
                v5 = v6 >> 15;
            }
            v7 = this->f0x150_32;
            v8 = (v7 & 0xffffffef) | v4;
            this->f0x150_32 = v8;
            this->f0x150_32 = (((*(uint32_u *)v3 >> 6) ^ v7) & 0x20) ^ v8;
            if ((this->f0x89_8 & 8) != 0) {
                if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(((char *)((void *)this)) + 256))) != 0) {
                    this->f0x151_8 = this->f0x151_8 | 1;
                }
            }
            v9 = (struct s_145227760_36 *)v1->f0x128_64;
            if ((uint8_t)sub_145227d20(((struct s_140210970_34 *)(v9))) != 0) {
                this->f0x150_32 = (this->f0x150_32 & 0xffffff7f) | ((v9->f0x0_32 >> 1) & 0x80);
            }
            v10 = sub_145227fa0(((struct class_1463cd890 *)(this)));
            v11 = this->f0x150_32;
            if ((uint8_t)v10 != 0) {
                v12 = v11 & 0xffffffbf;
            } else {
                v12 = (v11 & 0xffffffbf) | ((v11 >> 1) & 0x40);
            }
            this->f0x150_32 = v12;
            if (((v5 ^ 1) | (v2 == NULL)) == 0 && v2->f0x30_8 == 3) {
                v13 = (struct s_145227760_41 *)sub_144f12500(v2->f0x9c_32);
                if (v13 != NULL) {
                    v13->f0x21b_8 = v13->f0x21b_8 | 0x10;
                    v12 = this->f0x150_32;
                }
            }
            if (((uint8_t)v12 & 8) == 0) {
                if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(((char *)((void *)this)) + 256))) == 0) {
                    *(uint32_u *)local_90 = 0xbf800000;
                    *(uint16_u *)&local_90[4] = 0;
                    *(uint64_u *)&local_90[8] = 0x3f80000000000000;
                    *(uint32_u *)&local_90[16] = 0;
                    *(uint8_t *)&local_90[20] = 0;
                    if ((uint8_t)this->vt->vf60(this, local_90)   != 0) {
                        this->vt->vf50(this, local_90);
                    }
                }
            }
            break;
        case 1:
            this->f0x151_8 = this->f0x151_8 & 0xfb;
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_90);
            v14 = ((struct s_145227760_37 *)(*(ptr_u *)local_90));
            v15 = (struct s_145227760_38 *)sub_144dd0bd0(v14->f0x110_32);
            if (v15 != NULL) {
                v16 = this->f0x150_32;
                if (v15->f0x30_8 != 3) {
                    v17 = v16;
                } else {
                    if ((v16 >> 11) & 1) {
                        if (0.0f >= as_f32((uint32_t)this->vt->vf52(this))) {
                            if ((uint8_t)sub_145228eb0(((struct s_14023d040_32 *)(this->f0x8_64)), this->f0x150_32) != 0) {
                                v18 = (struct s_14143b0f0_0 *)sub_14531ddb0(v15->f0x9c_32);
                                if (v18 != NULL) {
                                    sub_14143b0f0(v18, 15, 1, 1);
                                    if ((*(uint8_t *)(this->f0x8_64 + 144) & 8) != 0) {
                                        sub_14143b0f0(v18, 0, 1, 1);
                                    }
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_144da28f0(v15->f0x9c_32) != 0) {
                        *(uint8_t *)&g_14ab43370 = 1;
                    }
                    v19 = this->f0x150_32;
                    if ((v19 >> 23) & 1 && (this->f0x88_8 & 8) == 0) {
                        v20 = (struct s_142966f10_0 *)sub_144f20ff0(v15->f0x9c_32);
                        if (v20 == NULL) {
                            v21 = v19;
                        } else {
                            sub_142966f10(v20);
                            v21 = this->f0x150_32;
                        }
                        v22 = v21 & 0xff7fffff;
                        this->f0x150_32 = v22;
                        v17 = v22;
                    } else {
                        v17 = v19;
                    }
                }
                this->f0x150_32 = (v17 & 0xfffffdff) | ((uint32_t)(uint8_t)sub_145227d30(((struct s_14065dcf0_32 *)(v14->f0x128_64))) << 9);
            }
            break;
        case 2: case 4: case 5: case 6: case 7:
            break;
        case 3:
            v23 = ((char *)((void *)this)) + 80;
            v24 = (struct s_145227760_39 *)sub_145228e00(((struct s_1403805c0_0 *)(v23)));
            if (v24 != NULL && v24->f0x30_8 == 2) {
                if ((uint8_t)sub_14084ae80(this) != 0) {
                    sub_145227d00(((struct s_1403805c0_0 *)(v23)), local_90);
                    v25 = ((struct s_141be4850_34 *)(*(ptr_u *)local_90));
                    local_68 = 0;
                    local_78 = u128(0x3f80000000000000, 0x0);
                    v26 = (struct s_145359720_0 *)v25->f0x8_64;
                    v27 = (struct s_145359720_1 *)v25->f0x48_64;
                    if ((uint8_t)sub_145359720(v26, v27, 13) != 0 || (*(uint8_t *)(this->f0x8_64 + 137) & 1) != 0) {
                        if ((uint8_t)sub_145359720(v26, v27, 12) != 0) {
                            v28 = 0;
                        } else {
                            v28 = *(int8_t *)(this->f0x8_64 + 136) > -1;
                        }
                    } else {
                        v28 = 0;
                    }
                    v29 = sub_1413efe20(this);
                    sub_140383690(this, ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), __noarg);
                    v30 = this->vt->vf53(this);
                    v31 = (uint32_t)this->vt->vf52(this);
                    sub_1403837e0(v25->f0x110_32, v25->f0x430_32, ((struct s_1400044d0_32 *)(&local_68)), &local_78, v31, (uint32_t)v30, v28, (uint8_t)v29);
                }
            }
            break;
        case 8:
            if (*(uint64_u *)(this->f0x8_64 + 280) != 0) {
                v32 = (uint64_t)this->vt->vf58;
                if (v32 != (uint64_t)class_146705a30__vf58) {
                    v33 = ((fn_t)v32)(this);
                } else {
                    v33 = class_146705a30__vf58(this);
                }
                if ((uint8_t)v33 != 0) {
                    v34 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v35 = (uint64_t)this->vt->vf59;
                    if (v35 != (uint64_t)class_146705a30__vf59) {
                        v36 = ((fn_t)v35)(this);
                    } else {
                        v36 = class_146705a30__vf59(this);
                    }
                    v34 = (uint32_t)v36;
                }
                sub_145228000(((struct s_140014c20_0 *)(*(uint64_u *)(this->f0x8_64 + 280))), a2, v34);
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((this->f0x151_8 & 0x20) != 0) {
        sub_144c51b40(this, a2, a3);
    } else {
        this->sub_145228230(a2, a3);
    }
    return;
}

uint64_t sub_145227d00(struct s_145100600_0 *a1, void *a2)
{
    return sub_145227d10(a1, a2);
}

uint64_t sub_145227d10(struct s_145100600_0 *a1, void *a2)
{
    return ((uint64_t)(sub_145100600(a1, a2)));
}

int8_t sub_145227d20(struct s_145227d20_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2d_8;
}

int8_t sub_145227d30(struct s_145227d30_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2c_8;
}

uint64_t sub_145227d40(struct s_145100c20_0 *a1, void *a2)
{
    struct s_145227d40_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_145100c20(a1, &local_18);
    v1 = (struct s_145227d40_32 *)local_18;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    *(uint64_u *)a2 = v2;
    return v2;
}

int8_t sub_145227d70(struct s_145227d70_0 *a1)
{
    uint8_t v1;
    uint8_t local_30[24];

    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    v1 = (uint8_t)sub_145227dc0(a1->f0x20_64, a1->f0x30_64, *(uint64_u *)local_30, *(uint64_u *)&local_30[16]) ^ 1;
    return v1;
}

int8_t sub_145227dc0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return ((a1 ^ a3) | (a2 ^ a4)) == 0;
}

int32_t class_146705a30__vf58(struct class_146705a30 *self)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145227dd0_32 *v3;
    struct s_1400be6b0_0 *v4;

    v1 = ((struct class_146712b10 *)((struct class_146712b10 *)self))->vf58();
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_145227dd0_32 *)self->f0x158_64;
        if (v3 != NULL) {
            v4 = (struct s_1400be6b0_0 *)v3->f0x50_64;
            if (v4 != NULL) {
                return sub_1400be6b0(v4, 0xa73ac439);
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_146705a30__vf59(struct class_146705a30 *self)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145227e20_32 *v3;
    struct s_1400be6b0_0 *v4;

    v1 = ((struct class_146712b10 *)((struct class_146712b10 *)self))->vf59();
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_145227e20_32 *)self->f0x158_64;
        if (v3 != NULL) {
            v4 = (struct s_1400be6b0_0 *)v3->f0x50_64;
            if (v4 != NULL) {
                return sub_1400be6b0(v4, 0x9acf9318);
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_146712b10::vf58()
{
    uint64_t v1, v2, v3;

    v1 = (uint64_t)this->vt->vf57;
    if (v1 != (uint64_t)class_146705a30__vf57) {
        v2 = ((fn_t)v1)(this, class_146705a30__vf57);
    } else {
        v2 = ((uint64_t)(class_146705a30__vf57((struct class_146705a30 *)this)));
    }
    if (v2 == 0) {
        v3 = v2;
    } else {
        v3 = sub_145227f10(((struct s_1402018a0_1 *)(*(uint64_u *)v2)));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != 0) & (uint8_t)v3);
}

void *class_146705a30__vf57(struct class_146705a30 *self)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145227ef0(((struct class_1466cb1e0 *)(self->f0x160_64)))));
    return (void *)(v1 != 0 ? v1 + 2496 : v1);
}

void *sub_145227ef0(struct s_145227ef0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (a1->f0xd0_32 & 0x7ff) == 1 ? (void *)a1 : NULL;
}

int32_t sub_145227f10(struct s_145227f10_0 *a1)
{
    struct s_1400be6b0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1400be6b0_0 *)a1->f0x50_64;
        if (v1 != NULL) {
            return sub_1400be6b0(v1, 0xc2f17434);
        }
    }
    return 0;
}

int32_t class_146712b10::vf59()
{
    uint64_t v1, v2, v3;

    v1 = (uint64_t)this->vt->vf57;
    if (v1 != (uint64_t)class_146705a30__vf57) {
        v2 = ((fn_t)v1)(this, class_146705a30__vf57);
    } else {
        v2 = ((uint64_t)(class_146705a30__vf57((struct class_146705a30 *)this)));
    }
    if (v2 == 0) {
        v3 = v2;
    } else {
        v3 = sub_145227f80(((struct s_1402018a0_1 *)(*(uint64_u *)v2)));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != 0) & (uint8_t)v3);
}

int32_t sub_145227f80(struct s_145227f80_0 *a1)
{
    struct s_1400be6b0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1400be6b0_0 *)a1->f0x50_64;
        if (v1 != NULL) {
            return sub_1400be6b0(v1, 0x1cffc0f6);
        }
    }
    return 0;
}

int8_t sub_145227fa0(struct class_1463cd890 *a1)
{
    struct s_145100c20_0 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_145100c20_0 *)a1->f0x48_64;
    sub_145100c20(v1, &local_28);
    sub_1453588a0(v1, &local_30);
    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_38);
    return sub_145228140(((struct s_14023f840_35 *)(local_38)), ((struct s_1404f3b40_0 *)(local_30)), ((struct s_1400010f0_32 *)(local_28)));
}

void sub_145228000(struct s_145228000_0 *a1, struct s_145228000_1 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_145228000_32 *v2;
    uint64_t v3;
    uint64_t local_28;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    sub_140240750(((struct class_1463cd830 *)(a2)), &local_28, v1, 1, 0);
    v2 = (struct s_145228000_32 *)local_28;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 48);
    if (v3 != (uint64_t)sub_145386cc0) {
        if ((uint32_t)((fn_t)v3)(v2)   != 5) {
            return;
        }
    }
    if ((uint8_t)a3 == 0) {
        v4 = v2->f0x110_32;
        if (v4 == (uint32_t)sub_145228e90(a2->f0x497_8)) {
            return;
        }
    }
    sub_145228090(v2, a3, 1); return;
}

void sub_145228090(struct s_145228090_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    struct s_145228090_32 *v2;

    if (a1->f0x10a_8 != 0) {
        return;
    }
    v1 = a1->f0x108_8;
    a1->f0x108_8 = a2;
    a1->f0x109_8 = 1;
    v2 = (struct s_145228090_32 *)a1->f0x48_64;
    a1->f0x10b_8 = (v2->f0x494_8 >> 3) & 1;
    a1->f0x110_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
    if (v1 == a2) {
        return;
    }
    if (v2->f0x78_32 == 1) {
        sub_140385840(((struct s_140385840_0 *)(a1)), a2);
        v2 = (struct s_145228090_32 *)a1->f0x48_64;
    }
    v2->f0xe60_8 = 1;
    if (a3 != 0) {
        sub_140381130(a1, a2, ((struct class_1463cd830 *)(v2))); return;
    }
    return;
}

int8_t sub_145228140(struct s_145228140_0 *a1, struct s_145228140_1 *a2, struct s_145228e40_1 *a3)
{
    uint64_t v1, v3, v8, v9, v10;
    uint32_t v2, v6, v7;
    uint8_t v4;
    struct s_145228140_32 *v5;

    if (a2 == NULL || a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 144);
    if (v1 != (uint64_t)sub_144f6f700) {
        if ((uint8_t)((fn_t)v1)(a1, a2, a3, sub_144f6f700)   == 0) {
            return 0;
        }
    }
    v2 = a1->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
                v4 = 0;
            } else {
                v8 = v5->f0x0_64;
                if (v8 == 0) {
                    v4 = 0;
                } else {
                    v9 = v8 + (uint32_t)v3 * v5->f0x8_32;
                    v10 = ((uint64_t)(sub_145228e40(a2->f0xa60_32, a3)));
                    v4 = v9 == v10;
                }
            }
        }
    }
    return v4;
}

void class_146705a30::sub_145228230(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint64_t r13;
    uint64_t r12;
    uint32_t v1, v13, v18, v20, v22, v25, v26, v28, v35, v39, v40, v42, v44, v48, v49, v53, v57, v59,
        v77, v78, v94, v97, v98;
    uint8_t v2, v6, v58, v60, v61, v62, v67, v68, v69, v70, v71, v72, v73, v80, v81, v82, v84;
    void *v3, *v16, *v66, *v87;
    struct s_145228230_36 *v4, *v5;
    struct s_145228230_37 *v7;
    struct s_145228230_52 *v8;
    struct s_145228230_47 *v9;
    struct s_145228230_34 *v10, *v55, *v92;
    uint64_t v11, v12, v23, v27, v34, v36, v38, v43, v45, v64, v65, v79, v83, v85, v86, v93, v95;
    bool v14, v56;
    struct s_145228230_49 *v15;
    struct s_145228230_50 *v17;
    struct s_145228230_39 *v19;
    struct s_145228230_40 *v21;
    struct s_145228230_46 *v24;
    struct s_145228230_43 *v29;
    struct s_145228230_44 *v30;
    struct s_145228230_41 *v31;
    struct class_14633ab50 *v32;
    uint128_t v33, v75, v88, v89, v90;
    struct s_145228230_42 *v37;
    struct s_1403831d0_1 *v41;
    struct s_145228230_51 *v46;
    struct s_1452290f0_2 *v47, *v50, *v51;
    struct s_145228230_32 *v52;
    struct s_145228230_33 *v54, *v63;
    struct s_1451470c0_0 *v74;
    struct s_145228230_35 *v76;
    float v91;
    struct s_145228230_45 *v96;
    struct s_1452290f0_2 *v99;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[79];

    v1 = (r12 & 0xffffffffffffff00) | (uint8_t)((int16_t)this->f0x150_32 < 0);
    if (a3 == 0) {
        v2 = this->f0x88_8;
        v3 = ((char *)((void *)this)) + 80;
        local_100 = (uint64_t)v3;
        v4 = (struct s_145228230_36 *)sub_145228e00(((struct s_1403805c0_0 *)(v3)));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v4->f0xe8_8 = v4->f0xe8_8 | 8;
            v6 = v4->f0x30_8;
            v7 = (struct s_145228230_37 *)a2->f0x8_64;
            v5 = v6 == 3 ? v4 : NULL;
            if ((uint8_t)sub_145228e20(v7, a2->f0x48_32) != 0 || (v7 != NULL && (v7->f0x158_8 & 0x20) != 0) || (a2->f0x80_8 & 8) != 0) {
                if (v5 == NULL) {
                    if (v6 != 4) {
                        v5 = NULL;
                    } else {
                        v8 = (struct s_145228230_52 *)sub_1405e5f00(v4->f0x9c_32);
                        if (v8 == NULL) {
                            v5 = NULL;
                        } else {
                            v8->f0x1da_8 = v8->f0x1da_8 | 0x10;
                            v5 = NULL;
                        }
                    }
                } else {
                    v9 = (struct s_145228230_47 *)sub_144f12500(v5->f0x9c_32);
                    if (v9 == NULL) {
                        v5 = v4;
                    } else {
                        v9->f0x21b_8 = v9->f0x21b_8 | 4;
                        v5 = v4;
                    }
                }
            }
        }
        v10 = (struct s_145228230_34 *)this->f0x160_64;
        if (v10 == NULL) {
            return;
        }
        v11 = sub_145228eb0(((struct s_14023d040_32 *)(this->f0x8_64)), this->f0x150_32);
        v12 = (uint32_t)v11;
        v13 = v10->f0x500_32;
        v14 = (uint8_t)v11 == 0;
        if (v14) {
            if ((v13 >> 8) & 1) {
                v10->f0x500_32 = v13 & 0xfffffeff;
                goto L_145228aba;
            }
        } else if (!((v13 >> 8) & 1)) {
            v10->f0x500_32 = v13 | 0x100;
            v15 = (struct s_145228230_49 *)v10->f0x588_64;
            if (v15 == NULL) goto L_145228aba;
            v15->f0x1a5_8 = v15->f0x1a5_8 | 1;
            goto L_145228aba;
        }
        if (v5 == NULL) goto L_b46;
        goto L_b37;
    L_145228aba:
        if ((v10->f0x510_8 & 1) == 0) {
            v16 = (void *)v10->f0xa10_64;
            if (v16 != NULL) {
                VCALL(v16, 5)(v16, v12);
            }
        }
        if (v5 != NULL) {
            v17 = (struct s_145228230_50 *)sub_144e63d10(v5->f0x9c_32);
            if (v17 != NULL) {
                v17->f0x234_32 = (v17->f0x234_32 & 0xefffffff) | ((uint32_t)(uint8_t)v11 << 28);
            }
        L_b37:
            if (!v14) {
                v1 = v1;
                v18 = v5->f0x9c_32;
                v19 = (struct s_145228230_39 *)sub_1450ed6c0(v18);
                if (v19 == NULL) {
                    v20 = v18;
                } else {
                    *(uint8_t *)local_108 = v11;
                    v21 = (struct s_145228230_40 *)v19->f0x10_64;
                    if (v21 != NULL) {
                        if (v21->f0x30_8 != 2) {
                            v20 = v18;
                            v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                        } else {
                            v22 = v10->f0x8a0_32;
                            v23 = (uint64_t)v22 & 0x1ffff;
                            if (v23 != 0x1ffff) {
                                v24 = ((struct s_145228230_46 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                                if (v24 != NULL) {
                                    v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                                    if (((v25 >> 17) & 0x3ff) == v22 >> 22 && (v26 = v24->f0x30_32, (v25 & v26) == v26) && v24->f0x0_64 != 0) {
                                        v20 = v18;
                                        v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                                        goto L_b41;
                                    }
                                }
                            }
                            v27 = ((uint64_t)(sub_144f12500(v18)));
                            v28 = v21->f0x9c_32;
                            local_f8 = v27;
                            v29 = (struct s_145228230_43 *)sub_14522c450(v28);
                            v30 = (struct s_145228230_44 *)local_f8;
                            if (v30 == NULL) {
                                v20 = v18;
                                v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                            } else {
                                v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                                if (v29 == NULL || v29->f0x10_64 == 0) {
                                    v20 = v18;
                                } else {
                                    v30->f0x21b_8 = v30->f0x21b_8 | 4;
                                    v20 = v5->f0x9c_32;
                                }
                            }
                        }
                    } else {
                        v20 = v18;
                        v12 = ((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)local_108;
                    }
                }
            L_b41:
                v31 = (struct s_145228230_41 *)sub_144fa1860(v20);
                if (v31 != NULL && (v5->f0x31_8 & 1) != 0) {
                    v31->f0xe69_8 = v31->f0xe69_8 | 8;
                    sub_1427504f0(((struct s_1400016d0_33 *)(v5)), 0);
                }
            }
            if (v10->f0xaf0_16 != 0) {
                sub_140380750(v10);
            } else if (v10->f0xad8_8 != 0) {
                sub_140380750(v10);
            }
        }
    L_b46:
        v32 = (struct class_14633ab50 *)sub_145228df0((struct class_1466cb1e0 *)v10);
        if (v32 != NULL && v32->f0x50_64 != 0) {
            sub_1403805c0(((struct s_1403805c0_0 *)(local_100)), &local_ec);
            sub_140380600(v10, local_ec, ((struct class_1463cd830 *)(a2)));
        }
        sub_145228e10(v10, a2->f0x470_f32 * *(float_u *)(this->f0x8_64 + 92) * a2->f0x474_f32);
        if ((int32_t)(v10->f0xd0_32 << 7) < 33554432 || (v10->f0xc0_8 & 4) != 0) {
            return;
        }
        if (((uint8_t)sub_145228e70(a2->f0x497_8, a2->f0xaac_32) & (((v2 & 0x20) >> 5) | (uint8_t)v1)) == 1) {
            ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v33);
            this->f0xf8_32 = v33;
        } else {
            if ((uint8_t)v12 == 0) {
                return;
            }
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_e0);
            v34 = ((uint64_t)(sub_145228e40(a2->f0xa60_32, ((struct s_1400010f0_32 *)(local_e0)))));
            v35 = v10->f0x8a0_32;
            v36 = (uint64_t)v35 & 0x1ffff;
            if (v36 != 0x1ffff) {
                v37 = ((struct s_145228230_42 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                if (v37 == NULL) {
                    v38 = 0;
                } else {
                    v39 = v37->f0x30_32;
                    v40 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                    v38 = (((v35 >> 22) ^ ((v40 >> 17) & 0x3ff)) | ((v40 & v39) ^ v39)) == 0 ? v37->f0x8_32 * (uint32_t)v36 + v37->f0x0_64 : 0;
                }
            } else {
                v38 = 0;
            }
            if (v34 != v38) {
                v41 = (struct s_1403831d0_1 *)sub_145228fb0(v10);
            } else {
                v42 = a2->f0x48_32;
                v41 = (struct s_1403831d0_1 *)sub_145228fb0(v10);
                if (!((v42 >> 23) & 1)) goto L_b57;
            }
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
            *(uint128_t *)&local_d8[16] = 0;
            *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
            *(uint128_t *)&local_d8[48] = 0;
            *(uint32_u *)&local_d8[64] = 0x1ffff;
            *(uint64_u *)&local_d8[68] = 0;
            *(uint16_u *)&local_d8[76] = 255;
            *(uint8_t *)&local_d8[78] = 0;
            if ((uint8_t)sub_1403814f0(this, a2, ((struct s_1403814f0_2 *)(local_d8))) != 0) {
                v43 = sub_144fde700(((struct s_144fde700_0 *)(local_d8)));
                v44 = *(uint32_u *)&local_d8[64];
                v45 = (uint64_t)v44 & 0x1ffff;
                if (v45 != 0x1ffff) {
                    v46 = ((struct s_145228230_51 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                    if (v46 == NULL) {
                        v47 = NULL;
                        sub_140380fd0(((struct s_140380fd0_0 *)(v10)), local_d8, v47, (uint32_t)v43);
                    } else {
                        v48 = v46->f0x30_32;
                        v49 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                        v50 = (struct s_1452290f0_2 *)((((v44 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v48) ^ v48)) == 0 ? v46->f0x8_32 * (uint32_t)v45 + v46->f0x0_64 : 0);
                        sub_140380fd0(((struct s_140380fd0_0 *)(v10)), local_d8, v50, (uint32_t)v43);
                    }
                } else {
                    v51 = NULL;
                    sub_140380fd0(((struct s_140380fd0_0 *)(v10)), local_d8, v51, (uint32_t)v43);
                }
            }
            sub_140380920(((struct s_140380920_0 *)(((char *)((void *)v41)) + 320)), sub_141120f90(this, a2));
        L_b57:
            if (*(uint64_u *)(this->f0x8_64 + 184) != 0) {
                sub_1403831d0(this, v41, __noarg, __noarg);
            }
        }
    } else {
        if (a3 == 1) {
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_d8);
            v52 = ((struct s_14003d350_40 *)(*(ptr_u *)local_d8));
            v53 = v52->f0x110_32;
            *(ptr_u *)local_108 = v52;
            v54 = (struct s_145228230_33 *)sub_144dd0bd0(v53);
            v55 = (struct s_145228230_34 *)this->f0x160_64;
            local_100 = (uint64_t)v54;
            v56 = v55 == NULL;
            if (v56) {
                v57 = 0;
                v58 = 0;
                v59 = 0;
                v60 = 0;
            } else {
                if (v54 == NULL) {
                    v61 = 0;
                    v57 = 0;
                    v58 = 0;
                    v59 = 0;
                    v60 = 0;
                } else {
                    v62 = v54->f0x30_8;
                    v61 = v62 == 3;
                    if (v62 != 3) {
                        v57 = 0;
                        v59 = 0;
                        v58 = 0;
                        v60 = 0;
                        sub_140380930(this);
                    } else {
                        if (!(a2->f0x468_f32 > 0.0f)) {
                            if (!(a2->f0x474_f32 * a2->f0x470_f32 > 0.0f)) {
                                v63 = v54;
                                goto L_b14;
                            }
                        }
                        v64 = sub_144d9fa40(v54->f0x9c_32);
                        if (v64 != 0) {
                            v65 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
                            v66 = (void *)(v64 + v65);
                            v67 = *(uint8_t *)(((char *)(v66)) + 24);
                            if (v67 == 30) {
                                v68 = *(uint8_t *)(((char *)(v66)) + 25);
                                if (v68 != 30) {
                                    v69 = v68;
                                } else {
                                    v70 = *(uint8_t *)(((char *)(v66)) + 26);
                                    if (v70 != 30) {
                                        v69 = v70;
                                    } else {
                                        v71 = *(uint8_t *)(((char *)(v66)) + 27);
                                        if (v71 != 30) {
                                            v69 = v71;
                                        } else {
                                            v72 = *(uint8_t *)(((char *)(v66)) + 28);
                                            if (v72 != 30) {
                                                v69 = v72;
                                            } else {
                                                v73 = *(uint8_t *)(((char *)(v66)) + 29);
                                                if (v73 == 30) goto L_14522836a;
                                                v69 = v73;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v69 = v67;
                            }
                            v74 = ((struct s_140003730_35 *)(*(ptr_u *)(v64 + ((uint64_t)v69 << 3) + 160)));
                            if (v74 != NULL) {
                                *(uint64_u *)local_d8 = 0;
                                if ((uint8_t)sub_1451470c0(v74, 0xe8703510, local_d8) != 0) {
                                    v63 = ((struct s_140521680_34 *)(*(ptr_u *)local_d8));
                                    if (v63 != NULL) goto L_b125;
                                }
                            }
                        }
                    L_14522836a:
                        v63 = (struct s_145228230_33 *)sub_145228df0((struct class_1466cb1e0 *)v55);
                        if (v63 != NULL && v63->f0x50_64 != 0) {
                            v63 = (struct s_145228230_33 *)sub_140380580(((struct s_1400199d0_0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)v55) + 80))), 0xe8703510);
                            if (v63 == NULL) goto L_b14;
                        L_b125:
                            ((void (*)(FD_ANYARGS))sub_1403bdf80)(v63,   &v75);
                            sub_140e28390(v55, v75, 8);
                            v63 = (struct s_145228230_33 *)sub_1413f1060(v55, 0, 0, 0);
                        }
                    L_b14:
                        v76 = (struct s_145228230_35 *)v55->f0x18_64;
                        if (v76 != NULL) {
                            v77 = v76->f0xd0_32;
                            if ((v77 & 0x7ff) != 348) {
                                v78 = (int32_t)(v77 << 21) >> 21;
                                if (v78 != 7) {
                                    v63 = (struct s_145228230_33 *)(uint64_t)v78;
                                    v76 = NULL;
                                    goto L_b18;
                                }
                                if ((v55->f0xb2d_8 & 4) != 0) {
                                    v79 = v76->f0x130_64;
                                    if ((int8_t)v79 < 0) {
                                        v63 = (struct s_145228230_33 *)(v79 >> 33);
                                        goto L_b133;
                                    }
                                }
                                v80 = 0;
                                goto L_b19;
                            }
                            if ((v55->f0xb2d_8 & 4) == 0) {
                                v63 = (struct s_145228230_33 *)(uint64_t)v77;
                                v76 = NULL;
                                goto L_b18;
                            }
                            v63 = (struct s_145228230_33 *)sub_140754e80(((struct s_140754e20_0 *)(v76->f0x150_64)));
                            if ((uint8_t)(uint64_t)v63 == 0) {
                                v76 = NULL;
                                goto L_b18;
                            }
                            v63 = (struct s_145228230_33 *)(v76->f0x7f0_64 >> 46);
                            v76 = NULL;
                        L_b133:
                            if (((uint8_t)(uint64_t)v63 & 1) != 0) {
                                v57 = (r13 & 0xffffffffffffff00) | 1;
                                v59 = 0;
                                v58 = 0;
                                v60 = 0;
                                sub_140380930(this);
                                goto L_b23;
                            }
                        }
                    L_b18:
                        v81 = v55->f0xb2d_8;
                        v82 = v76 == NULL;
                        if ((v82 & v81) == 1) {
                            v83 = (r13 & 0xffffffffffffff00) | (uint8_t)((int8_t)v55->f0xb2c_8 > -1);
                            v59 = ((uint64_t)v54 & 0xffffffffffffff00) | 1;
                            v58 = (v81 & 2) >> 1;
                            v57 = (v83 & 0xffffffffffffff00) | (((uint8_t)v83 ^ 1) | (uint8_t)v59);
                            v60 = v57;
                            sub_140380930(this);
                            goto L_b23;
                        }
                        v80 = v82;
                    L_b19:
                        v84 = (int8_t)v55->f0xb2c_8 > -1;
                        if ((v80 | v84) == 0) {
                            v85 = (uint32_t)sub_1417dee00(((struct class_1462e6510 *)(v76->f0x10_64)), v76->f0x130_64);
                            v59 = 0;
                            v58 = 0;
                            v57 = (v85 & 0xffffffffffffff00) | (((uint8_t)v85 ^ 1) | (uint8_t)v59);
                            v60 = v57;
                        } else {
                            v86 = (r13 & 0xffffffffffffff00) | v84;
                            v59 = 0;
                            v58 = 0;
                            v57 = (v86 & 0xffffffffffffff00) | (((uint8_t)v86 ^ 1) | (uint8_t)v59);
                            v60 = v57;
                        }
                        sub_140380930(this);
                    }
                }
            L_b23:
                if ((uint8_t)sub_140380670(this, a2, v61) != 0) {
                    sub_145759fc0(v55, 1);
                }
            }
            if (local_100 == 0) {
                sub_145228ee0(this, ((struct s_145228ee0_1 *)(this->f0x160_64))); return;
            }
            if ((((this->f0x151_8 >> 1) | (uint8_t)v57) & 1) == 0) {
                sub_145228ee0(this, ((struct s_145228ee0_1 *)(this->f0x160_64))); return;
            }
            v87 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
            if (v87 == NULL) {
                sub_145228ee0(this, ((struct s_145228ee0_1 *)(this->f0x160_64))); return;
            }
            this->vt->vf64(this);
            if (!v56) {
                v55->f0xb2b_8 = v55->f0xb2b_8 | 0x10;
            }
            v88 = this->vt->vf53(this);
            if ((uint8_t)v57 != 0) {
                v89 = 0;
            } else {
                v89 = sub_1402ba4c0(((struct s_140040480_32 *)(*(uint64_u *)(*(uint64_u *)local_108 + 296))));
            }
            v90 = ((struct class_146712b10 *)(this))->sub_144c4bff0(this->f0xf8_32);
            v91 = as_f32((uint32_t)VCALL(v87, 4)(v87));
            this->sub_1413ef620(a2, ((struct s_1400016d0_33 *)(local_100)), (uint128_t)(uint32_t)-(int32_t)(0.0f < v91) & insert128(v90, as_u32(as_f32((uint32_t)v90) / v91), 0, 32), (uint32_t)v89, (uint32_t)v88, (uint8_t)v57 ^ 1);
            this->sub_141120aa0(v60, (__clobbered_r8 & 0xffffffffffffff00) | 1, v59, v58);
            if ((this->f0x151_8 & 2) != 0) {
                sub_14065dcf0(((struct s_14065dcf0_0 *)(*(uint64_u *)local_108)), 0);
                this->f0x151_8 = this->f0x151_8 | 4;
            }
            sub_14065dd50(this, ((struct s_1400016d0_33 *)(local_100)));
            sub_145228ee0(this, ((struct s_145228ee0_1 *)(this->f0x160_64))); return;
        }
        if (a3 != 5) {
            return;
        }
        v92 = (struct s_145228230_34 *)this->f0x160_64;
        if (v92 == NULL) {
            return;
        }
        if ((*(uint8_t *)(this->f0x8_64 + 137) & 0x10) == 0) {
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_e8);
            if (sub_145228e40(a2->f0xa60_32, ((struct s_1400010f0_32 *)(local_e8))) == 0) {
                return;
            }
        }
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_d8[48] = 0;
        *(uint32_u *)&local_d8[64] = 0x1ffff;
        *(uint64_u *)&local_d8[68] = 0;
        *(uint16_u *)&local_d8[76] = 255;
        *(uint8_t *)&local_d8[78] = 0;
        if ((uint8_t)sub_1403814f0(this, a2, ((struct s_1403814f0_2 *)(local_d8))) == 0) {
            return;
        }
        v93 = sub_144fde700(((struct s_144fde700_0 *)(local_d8)));
        v94 = *(uint32_u *)&local_d8[64];
        v95 = (uint64_t)v94 & 0x1ffff;
        if (v95 != 0x1ffff) {
            v96 = ((struct s_145228230_45 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3))));
            if (v96 != NULL) {
                v97 = v96->f0x30_32;
                v98 = *(uint32_u *)(v96->f0x28_64 + (v95 << 2));
                v99 = (struct s_1452290f0_2 *)((((v94 >> 22) ^ ((v98 >> 17) & 0x3ff)) | ((v98 & v97) ^ v97)) == 0 ? v96->f0x8_32 * (uint32_t)v95 + v96->f0x0_64 : 0);
                sub_140380fd0(((struct s_140380fd0_0 *)(v92)), local_d8, v99, (uint32_t)v93);
                return;
            }
        }
        v99 = NULL;
        sub_140380fd0(((struct s_140380fd0_0 *)(v92)), local_d8, v99, (uint32_t)v93);
    }
    return;
}

struct class_14633ab50 *sub_145228df0(struct class_1466cb1e0 *self)
{
    return (struct class_14633ab50 *)self->f0x1f8_64;
}

uint64_t sub_145228e00(struct s_145100600_0 *a1)
{
    return ((uint64_t)(sub_14503fab0(a1)));
}

void sub_145228e10(struct s_145228e10_0 *a1, float a2)
{
    a1->f0xa90_32 = as_u32(a2);
    return;
}

int32_t sub_145228e20(struct s_145228e20_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (a1 == NULL || (a1->f0x158_8 & 8) == 0) {
        v1 = (a2 >> 21) & 1;
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void *sub_145228e40(uint32_t a1, struct s_145228e40_1 *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)sub_144de7c70(a2->f0x130_32);
        if (v1 != NULL) {
            return v1;
        }
    }
    return ((void *)(sub_144de7c70(a1)));
}

int8_t sub_145228e70(uint8_t a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_145228e90(a1) - 1 == a2;
    return v1;
}

int32_t sub_145228e90(uint8_t a1)
{
    return *(uint32_u *)((a1 & 0x40) != 0 ? (uint64_t)&g_1492d7d78 : (uint64_t)&g_148002ef4);
}

int8_t sub_145228eb0(struct s_145228eb0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((a1->f0x88_8 & 1) == 0 || (a2 & 0x40) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x98_32;
        if (((uint8_t)v2 & 1) != 0) {
            v1 = 0;
        } else {
            v1 = !((v2 >> 20) & 1);
        }
    }
    return v1;
}

__regs_t sub_145228ee0(struct class_146705a30 *a1, struct s_145228ee0_1 *a2)
{
    uint128_t xmm0;
    struct s_145228ee0_32 *rax;
    void *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = ((char *)((void *)a1)) + 80;
    rax = (struct s_145228ee0_32 *)((int8_t (*)(FD_ANYARGS))sub_14503fa60)(v1, 2,   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    ((void * (*)(FD_ANYARGS))sub_145100600)(v1, &local_20,   &xmm0);
    rax = (struct s_145228ee0_32 *)local_20;
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (rax->f0x460_32 == 0) {
        v2 = rax->f0x45c_32;
        if (v2 != 0 && (rax->f0x561_8 & 2) == 0) {
            return __tailcall(sub_143c84160(((struct s_1402ba4e0_33 *)(((char *)((void *)a2)) + 2304)), v2));
        }
        return __tailcall(sub_145228fa0(((struct s_1402ba4e0_33 *)(((char *)((void *)a2)) + 2304))));
    }
    if (a2->f0x940_32 == 0) {
        return __tailcall(sub_143c84170(((struct s_1402ba4e0_33 *)(((char *)((void *)a2)) + 2304)), rax->f0x464_32));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_145228fa0(struct s_145228fa0_0 *a1)
{
    a1->f0x38_32 = 0;
    return;
}
