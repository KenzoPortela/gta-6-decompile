#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143653130.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140295220.h"
#include "unsorted/140315750.h"
#include "unsorted/140315760.h"
#include "unsorted/140315990.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14089a6e0.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/140a00460.h"
#include "unsorted/140bd3520.h"
#include "unsorted/140bdc940.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/1419b9e50.h"
#include "unsorted/141a674b0.h"
#include "unsorted/14203c3e0.h"
#include "unsorted/142240da0.h"
#include "unsorted/143632e50.h"
#include "unsorted/1436530c0.h"
#include "unsorted/144326f00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144f96a30.h"

void class_14647de40::vf4()
{
    struct s_143653130_32 *v1;
    struct s_143653130_33 *v2;
    struct s_143653130_34 *v3;
    struct s_143653130_35 *v4;
    uint32_t v5, v6, v7;
    void *v8;
    uint64_t v9;
    uint8_t v10;

    sub_140bdc940(this);
    v1 = (struct s_143653130_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143653130_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_143653640(this); return;
    }
    v3 = (struct s_143653130_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        sub_143653640(this); return;
    }
    v4 = (struct s_143653130_35 *)this->f0x30_64;
    v5 = v4->f0x10_32;
    if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, v5) == 0) {
        if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, v5) == 0) {
            v6 = v4->f0x14_32;
            v7 = v3->f0x44_32;
            v8 = (void *)v3->f0x48_64;
            v9 = sub_1409c4860(v7, v8, v6);
            v10 = 1;
            if ((uint8_t)v9 != 0) {
                this->f0x38_8 = v10;
                sub_143653640(this); return;
            }
            if ((uint8_t)sub_140315760(v7, v8, v6) != 0) {
                this->f0x38_8 = v10;
            }
            sub_143653640(this); return;
        }
    }
    v10 = 0;
    this->f0x38_8 = v10;
    sub_143653640(this); return;
}

void class_14647de40::vf8()
{
    struct s_1436531f0_32 *v1;

    v1 = (struct s_1436531f0_32 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0x9166ac98)   != 0) {
            v1->f0x38_8 = this->f0x38_8;
            v1->f0x39_8 = this->f0x39_8;
            sub_143653640(v1);
        }
    }
    return;
}

int8_t class_14647de40::vf18(uint32_t a2)
{
    struct s_143653240_32 *v1;
    struct s_143653240_33 *v2;
    struct s_143653240_34 *v3;
    struct s_143653240_35 *v4;
    uint32_t v5, v6, v7, v8, v10;
    void *v9, *v11;

    v1 = (struct s_143653240_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143653240_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143653240_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143653240_35 *)this->f0x30_64;
    if ((uint8_t)a2 == 0) {
        v5 = v4->f0x10_32;
        if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, v5) == 0) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, v5) == 0) {
                sub_140315750(v3, v5, 0);
                v6 = *(uint32_u *)(this->f0x30_64 + 20);
                if ((uint8_t)sub_1409c4860(v3->f0x44_32, ((void *)(v3->f0x48_64)), v6) == 0) {
                    sub_141a67730(v3, v6);
                } else {
                    this->f0x39_8 = 1;
                }
            }
        }
    } else {
        v7 = v4->f0x14_32;
        v8 = v3->f0x44_32;
        v9 = (void *)v3->f0x48_64;
        if ((uint8_t)sub_1409c4860(v8, v9, v7) == 0) {
            if ((uint8_t)sub_140315760(v8, v9, v7) == 0) {
                sub_140315990(v3, v7, 0);
                v10 = *(uint32_u *)(this->f0x30_64 + 16);
                if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, v10) == 0) {
                    sub_1419b9e50(v3, v10);
                } else {
                    this->f0x39_8 = 1;
                }
                v11 = ((char *)((void *)v2)) + 8144;
                sub_140a00d80(((struct s_140030170_0 *)(v11)), 0);
                sub_140a00ca0(((struct s_140030170_0 *)(v11)));
                sub_140bd3520(((struct s_140030170_0 *)(v11)));
            }
        }
    }
    this->f0x38_8 = a2;
    this->vt->vf19(this, a2);
    return 1;
}

void class_14647de40__vf19(struct class_14647de40 *self, uint8_t a2)
{
    struct s_1436533a0_32 *v1, *v9;
    bool v2;
    struct s_1436533a0_33 *v3;
    struct s_1436533a0_34 *v4;
    uint32_t v5, v22, v27;
    void *v6, *v11, *v13, *v15, *v17, *v23, *v28;
    uint64_t v7, v12, v16, v24, v29;
    struct s_1436533a0_35 *v8;
    uint16_t v10, v14;
    struct s_1436533a0_36 *v18, *v19;
    struct s_1436533a0_39 *v20;
    struct s_1436533a0_40 *v21;
    struct s_1436533a0_38 *v25;
    struct s_1436533a0_37 *v26;
    struct s_1436533a0_41 *v30;
    struct s_1436533a0_42 *v31;
    uint8_t local_148[136];

    v1 = (struct s_1436533a0_32 *)self->f0x30_64;
    v2 = a2 == 0;
    if (v2) {
        if (v1->f0x20_16 == 0) {
            return;
        }
    } else if (v1->f0x30_16 == 0) {
        return;
    }
    v3 = (struct s_1436533a0_33 *)self->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1436533a0_34 *)v3->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b11;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 == NULL) goto continue_b10;
            if ((uint8_t)VCALL(v8, 0)(v8, 0x24e7293a)   == 0) goto continue_b10;
            memcpy(local_148, ((void *)(v8->f0x20_64)), 264);
            v9 = (struct s_1436533a0_32 *)self->f0x30_64;
            if (v2) {
                v10 = v9->f0x20_16;
                if (v10 != 0) {
                    v11 = (void *)v9->f0x18_64;
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)(((char *)(v11)) + v12);
                        if (v13 != NULL) {
                            VCALL(v13, 1)(v13, local_148);
                        }
                        v12 = v12 + 8;
                    } while ((uint32_t)v10 << 3 != v12);
                }
            } else {
                v14 = v9->f0x30_16;
                if (v14 != 0) {
                    v15 = (void *)v9->f0x28_64;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(((char *)(v15)) + v16);
                        if (v17 != NULL) {
                            VCALL(v17, 1)(v17, local_148);
                        }
                        v16 = v16 + 8;
                    } while ((uint32_t)v14 << 3 != v16);
                }
            }
            v18 = (struct s_1436533a0_36 *)sub_144f96a30(*(uint64_u *)&local_148[128]);
            if (v18 == NULL) {
                return;
            }
            v19 = (struct s_1436533a0_36 *)v18->f0x18_64;
            if (v19 == NULL) {
                v20 = (struct s_1436533a0_39 *)v18->f0x10_64;
                if (v20 == NULL) {
                    return;
                }
                v21 = (struct s_1436533a0_40 *)v20->f0x20_64;
                for (;;) {
                    v22 = v21->f0xc_32;
                    if (v22 == 0) goto continue_b42;
                    v23 = (void *)v21->f0x10_64;
                    v24 = 0;
                    do {
                        v25 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v23)) + v24)));
                        if (v25 != NULL) {
                            if ((uint8_t)VCALL(v25, 0)(v25, 0x2b7323f8)   != 0) goto break_b48;
                        }
                        v24 = v24 + 8;
                    } while ((uint64_t)v22 << 3 != v24);
                continue_b42:
                    v21 = (struct s_1436533a0_40 *)v21->f0x28_64;
                    if (v21 == NULL) {
                        return;
                    }
                }
            } else {
                v26 = (struct s_1436533a0_37 *)v19->f0x20_64;
                for (;;) {
                    v27 = v26->f0xc_32;
                    if (v27 == 0) goto continue_b33;
                    v28 = (void *)v26->f0x10_64;
                    v29 = 0;
                    do {
                        v25 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v28)) + v29)));
                        if (v25 != NULL) {
                            if ((uint8_t)VCALL(v25, 0)(v25, 0x2b7323f8)   != 0) goto break_b48;
                        }
                        v29 = v29 + 8;
                    } while ((uint64_t)v27 << 3 != v29);
                continue_b33:
                    v26 = (struct s_1436533a0_37 *)v26->f0x28_64;
                    if (v26 == NULL) {
                        return;
                    }
                }
            }
            for (;;) {
            break_b48:
                v18 = (struct s_1436533a0_36 *)v18->f0x18_64;
                if (v18 == NULL) {
                    return;
                }
                if ((uint8_t)VCALL(v18, 0)(v18, 0xa2e57123)   == 0) {
                    return;
                }
                v30 = (struct s_1436533a0_41 *)VCALL(v18, 16)(v18);
                if ((uint8_t)VCALL(v30, 5)(v30, 0xacbda95a)   == 0) continue;
                v31 = (struct s_1436533a0_42 *)v30->f0xb0_64;
                if (v31 == NULL || v31->f0x10_8 != 1) continue;
                if ((uint8_t)sub_143653600(((struct s_143653600_0 *)(self->f0x10_64))) == a2) {
                    return;
                }
                sub_143636ed0(v25->f0x20_32, ((void *)(v25->f0x28_64)), ((struct class_146482c70 *)(v18)));
                return;
            }
        continue_b10:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b11:
        v4 = (struct s_1436533a0_34 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

int32_t sub_143653600(struct s_143653600_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144329880(((struct s_143653600_0 *)((uint8_t)VCALL(a1, 0)(a1, 0xa2e57123)   != 0 ? (uint64_t)a1 : 0)));
}

void sub_143653640(struct s_143653640_0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_143653690)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_20);
    VCALL(a1, 13)(a1); return;
}

int8_t sub_143653690(struct s_143653690_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)VCALL(a1, 17)(a1)   != 0) {
        v1 = VCALL(a1, 14)(a1);
        if ((uint8_t)v1 != (uint8_t)VCALL(a1, 15)(a1)) {
            VCALL(a1, 18)(a1, (uint8_t)v1 ^ 1);
        }
    }
    sub_1436536e0(a1);
    return 1;
}

void sub_1436536e0(struct s_1436536e0_0 *a1)
{
    uint8_t v1;
    struct s_1436536e0_32 *v2;
    struct s_1436536e0_33 *v3;
    struct s_14049c360_0 *v4;
    struct s_1436536e0_34 *v5;

    if (a1->f0x39_8 != 1) {
        return;
    }
    v1 = a1->f0x38_8;
    if (v1 != (uint8_t)sub_143653600(((struct s_143653600_0 *)(a1->f0x10_64)))) {
        return;
    }
    if ((uint8_t)VCALL(a1, 16)(a1, a1->f0x38_8 ^ 1)   != 0) {
        if ((uint8_t)VCALL(a1, 20)(a1, a1->f0x38_8)   == 0) {
            return;
        }
    }
    v2 = (struct s_1436536e0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1436536e0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14049c360_0 *)v3->f0x6e68_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1436536e0_34 *)a1->f0x30_64;
    if (a1->f0x38_8 != 1) {
        sub_14089ac80(v4, v5->f0x14_32);
    } else {
        sub_14049c360(v4, v5->f0x10_32);
    }
    a1->f0x39_8 = 0;
    return;
}
