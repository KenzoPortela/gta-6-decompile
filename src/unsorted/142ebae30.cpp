#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ebae30.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140103600.h"
#include "unsorted/140103740.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020a340.h"
#include "unsorted/140301860.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/14078bc30.h"
#include "unsorted/14078bd10.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14095c970.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140c00c20.h"
#include "unsorted/140c202e0.h"
#include "unsorted/140c20410.h"
#include "unsorted/140cee0b0.h"
#include "unsorted/140cefe40.h"
#include "unsorted/141fe5340.h"
#include "unsorted/141fe5370.h"
#include "unsorted/141fe5390.h"
#include "unsorted/141fe54c0.h"
#include "unsorted/141fe55a0.h"
#include "unsorted/141fe6050.h"
#include "unsorted/142887500.h"
#include "unsorted/14288d2a0.h"
#include "unsorted/14288d390.h"
#include "unsorted/14288d450.h"
#include "unsorted/14288d560.h"
#include "unsorted/14288d6b0.h"
#include "unsorted/142eb0990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144f2a060.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145d17c90.h"

void *sub_142ebae30(struct s_142ebae30_0 *a1)
{
    struct s_142ebae30_32 *v1, *v2;
    uint64_t v3, v6, v7, v8, v9, v11, v16, v17, v18, v20, v24, v25, v26, v28, v32, v33, v34, v36, v40,
        v41, v42, v44, v47, v48, v49, v51, v55, v56, v57, v59;
    int32_t v4;
    struct s_142ebae30_36 *v5;
    bool v10, v14, v19, v22, v27, v30, v35, v38, v43, v50, v53, v58, v61;
    void *v12, *v21, *v29, *v37, *v45, *v52, *v60, *v62;
    struct class_1463968e0 *v13;
    struct s_142ebae30_39 *v15;
    struct s_142ebae30_34 *v23;
    struct s_142ebae30_35 *v31;
    struct s_142ebae30_38 *v39;
    struct s_142ebae30_33 *v46;
    struct s_142ebae30_37 *v54;
    uint32_t local_1c;

    v1 = (struct s_142ebae30_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_142ebae30_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a1->f0x38_32);
        if (v2 == NULL) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 11;
            sub_140cee280(a1, v3);
            return NULL;
        }
    }
    sub_142ebb360(&local_1c, v2->f0x8_32, v2->f0x10_32);
    v4 = local_1c;
    if (v4 > 648587266) {
        if (v4 == 648587267) {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55d0));
            v6 = v5->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if ((uint32_t)v6 == 0x1fffe) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v6;
                v8 = v7 << 2;
                v9 = v5->f0x20_64;
                v10 = v6 == v9;
                v5->f0x20_64 = v10 ? (*(uint32_u *)(v5->f0x28_64 + v8) & 0x1ffff) | (v6 & 0xffffffff00000000) : v9;
                if (v6 != v9) {
                    v6 = v10 ? v6 : v9;
                } else {
                    break;
                }
            }
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v11 = v5->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v5->f0x30_32;
            v12 = (void *)v5->f0x0_64;
            v13 = ((struct class_1463968e0 *)(((char *)(v12)) + v5->f0x8_32 * (uint32_t)v6));
            v14 = v12 == NULL;
            if (v14 || v5->f0x18_64 == 0) {
                if (v14) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v5, v13);
            }
            ((struct class_1463966c0 *)((struct class_1463966c0 *)v13))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
        if (v4 == 1337524302) {
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55e0));
            v16 = v15->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if ((uint32_t)v16 == 0x1fffe) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v16;
                v17 = v7 << 2;
                v18 = v15->f0x20_64;
                v19 = v16 == v18;
                v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
                if (v16 != v18) {
                    v16 = v19 ? v16 : v18;
                } else {
                    break;
                }
            }
            v15->f0x10_32 = v15->f0x10_32 + 1;
            v20 = v15->f0x28_64 + v17;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
            v21 = (void *)v15->f0x0_64;
            v13 = ((struct class_1463968e0 *)(((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16));
            v22 = v21 == NULL;
            if (v22 || v15->f0x18_64 == 0) {
                if (v22) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v15, v13);
            }
            ((struct class_146396840 *)((struct class_146396840 *)v13))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
        if (v4 == 1305675731) {
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5618));
            v24 = v23->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if ((uint32_t)v24 == 0x1fffe) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v24;
                v25 = v7 << 2;
                v26 = v23->f0x20_64;
                v27 = v24 == v26;
                v23->f0x20_64 = v27 ? (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000) : v26;
                if (v24 != v26) {
                    v24 = v27 ? v24 : v26;
                } else {
                    break;
                }
            }
            v23->f0x10_32 = v23->f0x10_32 + 1;
            v28 = v23->f0x28_64 + v25;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v23->f0x30_32;
            v29 = (void *)v23->f0x0_64;
            v13 = ((struct class_1463968e0 *)(((char *)(v29)) + v23->f0x8_32 * (uint32_t)v24));
            v30 = v29 == NULL;
            if (v30 || v23->f0x18_64 == 0) {
                if (v30) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v23, v13);
            }
            ((struct class_146396a60 *)((struct class_146396a60 *)v13))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
    } else {
        if (v4 == -1541232945) {
            v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55d8));
            v32 = v31->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if ((uint32_t)v32 == 0x1fffe) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v32;
                v33 = v7 << 2;
                v34 = v31->f0x20_64;
                v35 = v32 == v34;
                v31->f0x20_64 = v35 ? (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000) : v34;
                if (v32 != v34) {
                    v32 = v35 ? v32 : v34;
                } else {
                    break;
                }
            }
            v31->f0x10_32 = v31->f0x10_32 + 1;
            v36 = v31->f0x28_64 + v33;
            *(uint32_u *)v36 = *(uint32_u *)v36 | v31->f0x30_32;
            v37 = (void *)v31->f0x0_64;
            v13 = ((struct class_1463968e0 *)(((char *)(v37)) + v31->f0x8_32 * (uint32_t)v32));
            v38 = v37 == NULL;
            if (v38 || v31->f0x18_64 == 0) {
                if (v38) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v31, v13);
            }
            ((struct class_146396760 *)((struct class_146396760 *)v13))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
        if (v4 == -976553172) {
            v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5610));
            v40 = v39->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if ((uint32_t)v40 == 0x1fffe) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v40;
                v41 = v7 << 2;
                v42 = v39->f0x20_64;
                v43 = v40 == v42;
                v39->f0x20_64 = v43 ? (*(uint32_u *)(v39->f0x28_64 + v41) & 0x1ffff) | (v40 & 0xffffffff00000000) : v42;
                if (v40 != v42) {
                    v40 = v43 ? v40 : v42;
                } else {
                    break;
                }
            }
            v39->f0x10_32 = v39->f0x10_32 + 1;
            v44 = v39->f0x28_64 + v41;
            *(uint32_u *)v44 = *(uint32_u *)v44 | v39->f0x30_32;
            v45 = (void *)v39->f0x0_64;
            v13 = ((struct class_1463968e0 *)(((char *)(v45)) + v39->f0x8_32 * (uint32_t)v40));
            if (v45 == NULL || v39->f0x18_64 == 0) {
                if (v45 == NULL) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v39, v13);
            }
            ((struct class_146396980 *)((struct class_146396980 *)v13))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
        if (v4 == 28092174) {
            v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5620));
            v47 = v46->f0x20_64;
            v7 = __clobbered_rdx;
            for (;;) {
                if ((uint32_t)v47 == 0x1fffe) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
                v7 = (uint32_t)v47;
                v48 = v7 << 2;
                v49 = v46->f0x20_64;
                v50 = v47 == v49;
                v46->f0x20_64 = v50 ? (*(uint32_u *)(v46->f0x28_64 + v48) & 0x1ffff) | (v47 & 0xffffffff00000000) : v49;
                if (v47 != v49) {
                    v47 = v50 ? v47 : v49;
                } else {
                    break;
                }
            }
            v46->f0x10_32 = v46->f0x10_32 + 1;
            v51 = v46->f0x28_64 + v48;
            *(uint32_u *)v51 = *(uint32_u *)v51 | v46->f0x30_32;
            v52 = (void *)v46->f0x0_64;
            v13 = ((struct class_1463968e0 *)(((char *)(v52)) + v46->f0x8_32 * (uint32_t)v47));
            v53 = v52 == NULL;
            if (v53 || v46->f0x18_64 == 0) {
                if (v53) {
                    v3 = (v7 & 0xffffffffffffff00) | 9;
                    sub_140cee280(a1, v3);
                    return NULL;
                }
            } else {
                sub_14004c030(v46, v13);
            }
            ((struct class_146396b00 *)((struct class_146396b00 *)v13))->ctor(a1, a1->f0x38_32, v1);
            goto L_b66;
        }
    }
    v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55e8));
    v55 = v54->f0x20_64;
    v7 = __clobbered_rdx;
    for (;;) {
        if ((uint32_t)v55 == 0x1fffe) {
            v3 = (v7 & 0xffffffffffffff00) | 9;
            sub_140cee280(a1, v3);
            return NULL;
        }
        v7 = (uint32_t)v55;
        v56 = v7 << 2;
        v57 = v54->f0x20_64;
        v58 = v55 == v57;
        v54->f0x20_64 = v58 ? (*(uint32_u *)(v54->f0x28_64 + v56) & 0x1ffff) | (v55 & 0xffffffff00000000) : v57;
        if (v55 != v57) {
            v55 = v58 ? v55 : v57;
        } else {
            break;
        }
    }
    v54->f0x10_32 = v54->f0x10_32 + 1;
    v59 = v54->f0x28_64 + v56;
    *(uint32_u *)v59 = *(uint32_u *)v59 | v54->f0x30_32;
    v60 = (void *)v54->f0x0_64;
    v13 = ((struct class_1463968e0 *)(((char *)(v60)) + v54->f0x8_32 * (uint32_t)v55));
    v61 = v60 == NULL;
    if (v61 || v54->f0x18_64 == 0) {
        if (v61) {
            v3 = (v7 & 0xffffffffffffff00) | 9;
            sub_140cee280(a1, v3);
            return NULL;
        }
    } else {
        sub_14004c030(v54, v13);
    }
    ((struct class_1463968e0 *)(v13))->ctor_2(a1, a1->f0x38_32, v1);
L_b66:
    v62 = (void *)v13->f0x38_64;
    if (*(uint32_u *)(v62 != NULL ? (uint64_t)v62 + 8 : (uint64_t)&g_14671a1d0) != 0) {
        return (void *)v13;
    }
    v13->vt->vf3(v13, 1);
    return NULL;
}

int32_t sub_142ebb360(void *a1, uint32_t a2, int32_t a3)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    bool v3;

    if (a3 > 307971638) {
        if (a3 == 307971639) {
            v1 = (void *)&g_1466ceaa0;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if (a3 == 658570475) {
            v1 = (void *)&g_1463f5080;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if (a3 == 1328661203) {
            v1 = (void *)&g_146396758;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
    } else {
        if (a3 == -1037537535) {
            v1 = (void *)&g_14655d040;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if (a3 == -1013984273) {
            v1 = (void *)&g_1463f5080;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
        if (a3 == -427144552) {
            v3 = sub_140081790(a2) == 0;
            v4 = (void *)&g_146719ca8;
            v5 = (void *)&g_1466ceb28;
            v1 = v3 ? v5 : v4;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a1 = v2;
            return v2;
        }
    }
    v3 = a3 == -584819812;
    v4 = (void *)&g_1466ceb28;
    v5 = (void *)&g_146396978;
    v1 = v3 ? v5 : v4;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)a1 = v2;
    return v2;
}

struct class_146396a60 *class_146396a60::ctor(void *a2, uint32_t a3, void *a4)
{
    struct s_142ebb410_32 *v1;
    uint64_t v2;
    uint8_t v3;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_146396a60_vtbl *)((void *)&g_146396a60));
    ((struct class_146396a20 *)((struct class_146396a20 *)((uint64_t)this + 72)))->ctor();
    this->f0x68_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0;
    sub_142ebcfc0(((struct s_142ebcfc0_0 *)(((char *)((void *)this)) + 136)), this);
    this->f0xa8_32 = 0;
    this->f0xac_16 = 255;
    v1 = (struct s_142ebb410_32 *)this->f0x38_64;
    v2 = ((uint64_t)(sub_140081790(*(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0))));
    this->f0x78_64 = v2;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = (v1->f0x18_8 >> 4) & 4;
    }
    this->f0x44_8 = (this->f0x44_8 & 0xfb) | v3;
    sub_142ebcfe0(this);
    return this;
}

uint64_t class_1463968e0::sub_142ebb4d0(uint32_t a2, uint64_t a3)
{
    struct s_142ebb4d0_32 *v1;
    uint8_t v2;

    sub_142ebb500(this, a2, a3);
    v1 = (struct s_142ebb4d0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = (v1->f0x18_8 >> 4) & 4;
        this->f0x44_8 = (this->f0x44_8 & 0xfb) | v2;
        v1 = (struct s_142ebb4d0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    }
    return (uint64_t)v1;
}

void sub_142ebb500(struct s_142ebb500_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140b1ed80_0 *v1;

    if (a3 == 0) {
        if (a2 == 0) {
            return;
        }
        v1 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
        a3 = ((uint64_t)(sub_140b1ed80(v1, a2)));
    }
    a1->f0x38_64 = a3;
    return;
}

int8_t class_1463968e0__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xdf261e39;
}

void *sub_142ebb540(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdf261e39;
    return a2;
}

void *class_1463968e0::vf5(void *a2)
{
    struct s_142ebb550_32 *v1;
    uint64_t v2;

    v1 = (struct s_142ebb550_32 *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_64;
    }
    *(uint64_u *)a2 = v2;
    return a2;
}

void *class_1463968e0::vf6(void *a2)
{
    struct s_142ebb570_32 *v1;
    uint32_t v2;

    v1 = (struct s_142ebb570_32 *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x28_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t class_1463968e0::vf9(struct s_142ebb590_1 *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a2 == NULL) {
        return a2 != NULL;
    }
    v1 = this->f0x10_16;
    v2 = (void *)this->f0x8_64;
    if (v1 != this->f0x12_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v4 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        if (v1 != 0) {
            memcpy(v4, v2, (uint32_t)v1 << 3);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x12_16 = v1 + 16;
        this->f0x8_64 = (uint64_t)v4;
        v3 = this->f0x10_16;
    }
    this->f0x10_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    a2->f0x30_64 = (uint64_t)this;
    a2->f0x40_32 = a3;
    return a2 != NULL;
}

int8_t class_1463968e0::vf11(uint64_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = (this->f0x44_8 & 0xfd) | (a3 << 1);
    this->f0x44_8 = v1;
    return v1;
}

int8_t class_1463968e0::vf12()
{
    uint8_t v1, v2;

    v1 = this->f0x44_8;
    v2 = (uint8_t)sub_144da4370(((uint64_t)this & 0xffffffffffffff00) | v1) ^ ((v1 & 2) >> 1);
    return v2;
}

void class_1463968e0__vf13(void)
{
    struct class_146397220 *v1;

    v1 = (struct class_146397220 *)sub_144f97130(48);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397220_vtbl *)((void *)&g_146397220));
    }
    return;
}

void class_1463968e0__vf14(void)
{
    struct class_146397240 *v1;

    v1 = (struct class_146397240 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_146397240_vtbl *)((void *)&g_146397240));
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->f0x28_8 = 0;
    }
    return;
}

uint64_t class_1463968e0::vf16(int64_t a2)
{
    if (a2 < 0) {
        return this->f0x18_64;
    }
    this->f0x18_64 = a2;
    return a2;
}

int8_t class_1463968e0::vf18(uint8_t a2)
{
    uint8_t v1;

    v1 = (this->f0x44_8 & 0xef) | ((a2 ^ 1) << 4);
    this->f0x44_8 = v1;
    return v1;
}

int8_t class_146396980__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0xc5cafb2c);
}

void *class_146396980__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc5cafb2c;
    return a2;
}

struct class_146396980 *class_146396980::vf3(uint32_t a2)
{
    struct s_142ebb770_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_146396980_vtbl *)((void *)&g_146396980));
    this->f0x48_64 = (uint64_t)&g_14655d0b0;
    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5610));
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

void class_146396980::vf11(void *a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf11(__noarg, a3);
    if (a2 != NULL) {
        if ((uint32_t)VCALL(a2, 2)(a2)   == 0xdd245b9c) {
            v1 = sub_144f2a060(a2, 64, 0);
            sub_142ebba90(((struct s_140007b80_0 *)(((char *)((void *)this)) + 32)), (uint32_t)v1); return;
        }
    }
    return;
}

int8_t class_146396980::vf12()
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf12();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144f2a060(((char *)((void *)this)) + 72, 64, 0);
        v4 = sub_142ebb990(this->f0x20_64, this->f0x28_64);
        v2 = (uint32_t)v3 != (uint32_t)v4;
    }
    return v2;
}

void class_146396980__vf13(void)
{
    struct class_146397260 *v1;

    v1 = (struct class_146397260 *)sub_144f97130(104);
    if (v1 != NULL) {
        v1->f0x60_64 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397260_vtbl *)((void *)&g_146397260));
    }
    return;
}

void class_146396980__vf14(void)
{
    struct class_146397280 *v1;

    v1 = (struct class_146397280 *)sub_144f97130(104);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397280_vtbl *)((void *)&g_146397280));
    }
    return;
}

int32_t sub_142ebb990(int64_t a1, int64_t a2)
{
    uint16_t v1;
    struct s_142ebb990_32 *v2, *v6;
    uint64_t v3, v5, v8, v11, v13;
    void *v4, *v9, *v14;
    int64_t v7, v10, v12, v15;

    v1 = *(uint16_u *)&g_147ed16e0;
    if (*(uint8_t *)&g_147ed16d0 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = ((struct s_142ebb990_32 *)(*(ptr_u *)&g_147ed16d8));
        v3 = 0;
        for (;;) {
            v4 = ((char *)((void *)v2)) + v3;
            if (*(uint64_u *)(((char *)(v4)) + 8) == (uint64_t)a2 && *(uint64_u *)v4 == (uint64_t)a1) break;
            v3 = v3 + 24;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v3) {
                return 0;
            }
        }
    } else {
        if (v1 == 0) {
            return 0;
        }
        v2 = ((struct s_142ebb990_32 *)(*(ptr_u *)&g_147ed16d8));
        v5 = v1;
        v6 = v2;
        v7 = v1;
        do {
            v8 = v5 >> 1;
            v9 = ((char *)((void *)v6)) + ((v8 + (v5 & 0xfffffffffffffffe)) << 3);
            v10 = *(uint64_u *)v9;
            if ((uint8_t)(v10 == a1 ? (uint32_t)(*(int64_u *)(((char *)(v9)) + 8) < a2) : (uint32_t)(v10 < a1)) == 0) {
                v5 = v8;
            } else {
                v5 = ~v8 + v7;
                v6 = ((struct s_142ebb990_32 *)(((char *)(v9)) + 24));
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 == (uint64_t)v2 + (uint64_t)v1 * 24 || v6->f0x8_64 != (uint64_t)a2 || v6->f0x0_64 != (uint64_t)a1) {
            return 0;
        }
    }
    v11 = v1;
    v12 = v1;
    do {
        v13 = v11 >> 1;
        v14 = ((char *)((void *)v2)) + ((v13 + (v11 & 0xfffffffffffffffe)) << 3);
        v15 = *(uint64_u *)v14;
        if ((uint8_t)(v15 == a1 ? (uint32_t)(*(int64_u *)(((char *)(v14)) + 8) < a2) : (uint32_t)(v15 < a1)) == 0) {
            v11 = v13;
        } else {
            v11 = ~v13 + v12;
            v2 = ((struct s_142ebb990_32 *)(((char *)(v14)) + 24));
        }
        v12 = v11;
    } while (v12 > 0);
    return v2->f0x14_32;
}

void sub_142ebba90(struct s_142ebba90_0 *a1, uint64_t a2)
{
    uint16_t v1, v24;
    struct s_142ebba90_32 *v2, *v8, *v19;
    int64_t v3, v4, v9, v12, v14, v17;
    uint64_t v5, v7, v10, v13, v15, v18, v21, v22;
    void *v6, *v11, *v16, *v23, *v25;
    uint8_t v20;

    v1 = *(uint16_u *)&g_147ed16e0;
    v2 = ((struct s_142ebb990_32 *)(*(ptr_u *)&g_147ed16d8));
    if (*(uint8_t *)&g_147ed16d0 == 0) {
        if (v1 == 0) goto L_142ebbba4;
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_64;
        v5 = 0;
        for (;;) {
            v6 = ((char *)((void *)v2)) + v5;
            if (*(uint64_u *)(((char *)(v6)) + 8) == (uint64_t)v4 && *(uint64_u *)v6 == (uint64_t)v3) break;
            v5 = v5 + 24;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == v5) goto L_142ebbba4;
        }
    } else {
        if (v1 == 0) goto L_142ebbba4;
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_64;
        v7 = v1;
        v8 = v2;
        v9 = v1;
        do {
            v10 = v7 >> 1;
            v11 = ((char *)((void *)v8)) + ((v10 + (v7 & 0xfffffffffffffffe)) << 3);
            v12 = *(uint64_u *)v11;
            if ((uint8_t)(v12 == v3 ? (uint32_t)(*(int64_u *)(((char *)(v11)) + 8) < v4) : (uint32_t)(v12 < v3)) == 0) {
                v7 = v10;
            } else {
                v7 = ~v10 + v9;
                v8 = ((struct s_142ebb990_32 *)(((char *)(v11)) + 24));
            }
            v9 = v7;
        } while (v9 > 0);
        if ((uint64_t)v8 == (uint64_t)v2 + (uint64_t)v1 * 24 || v8->f0x8_64 != (uint64_t)v4 || v8->f0x0_64 != (uint64_t)v3) goto L_142ebbba4;
    }
    v13 = v1;
    v14 = v1;
    do {
        v15 = v13 >> 1;
        v16 = ((char *)((void *)v2)) + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
        v17 = *(uint64_u *)v16;
        if ((uint8_t)(v17 == v3 ? (uint32_t)(*(int64_u *)(((char *)(v16)) + 8) < v4) : (uint32_t)(v17 < v3)) == 0) {
            v13 = v15;
        } else {
            v13 = ~v15 + v14;
            v2 = ((struct s_142ebb990_32 *)(((char *)(v16)) + 24));
        }
        v14 = v13;
    } while (v14 > 0);
    v2->f0x14_32 = a2;
    return;
L_142ebbba4:
    *(uint8_t *)&g_147ed16d0 = 0;
    if (v1 != *(uint16_u *)&g_147ed16e8) {
        v18 = v1;
        v19 = v2;
        v20 = 0;
    } else {
        v21 = (uint64_t)v1 << 3;
        v19 = (struct s_142ebba90_32 *)sub_144d9c140(8, (v21 + 128) * 3);
        v22 = v21 + ((uint64_t)v1 << 4);
        memcpy(v19, v2, v22);
        v23 = ((char *)((void *)v19)) + v22;
        if (v19 != NULL) {
            sub_1450e1440(((struct s_1408f7fa0_0 *)(v23)), 0);
            *(uint64_u *)(((char *)(v23)) + 16) = 0;
        }
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 24)), 0);
        *(uint64_u *)(((char *)(v23)) + 40) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 48)), 0);
        *(uint64_u *)(((char *)(v23)) + 64) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 72)), 0);
        *(uint64_u *)(((char *)(v23)) + 88) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 96)), 0);
        *(uint64_u *)(((char *)(v23)) + 112) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 120)), 0);
        *(uint64_u *)(((char *)(v23)) + 136) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 144)), 0);
        *(uint64_u *)(((char *)(v23)) + 160) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 168)), 0);
        *(uint64_u *)(((char *)(v23)) + 184) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 192)), 0);
        *(uint64_u *)(((char *)(v23)) + 208) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 216)), 0);
        *(uint64_u *)(((char *)(v23)) + 232) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 240)), 0);
        *(uint64_u *)(((char *)(v23)) + 256) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 264)), 0);
        *(uint64_u *)(((char *)(v23)) + 280) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 288)), 0);
        *(uint64_u *)(((char *)(v23)) + 304) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 312)), 0);
        *(uint64_u *)(((char *)(v23)) + 328) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 336)), 0);
        *(uint64_u *)(((char *)(v23)) + 352) = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)(v23)) + 360)), 0);
        *(uint64_u *)(((char *)(v23)) + 376) = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v18 = *(uint16_u *)&g_147ed16e0;
        v20 = *(uint8_t *)&g_147ed16d0;
        *(uint16_u *)&g_147ed16e8 = v1 + 16;
        *(ptr_u *)&g_147ed16d8 = v19;
        a2 = (uint32_t)a2;
    }
    v24 = v18 + 1;
    *(uint16_u *)&g_147ed16e0 = v24;
    v25 = ((char *)((void *)v19)) + (uint64_t)(uint16_t)v18 * 24;
    *(uint128_u *)v25 = *(uint128_u *)a1;
    *(uint32_u *)(((char *)(v25)) + 20) = a2;
    if ((v20 & 1) != 0) {
        return;
    }
    if (v24 != 0) {
        sub_142ebbdc0(v19, ((char *)((void *)v19)) + (uint64_t)v24 * 24, v24);
    }
    *(uint8_t *)&g_147ed16d0 = 1;
    return;
}

void sub_142ebbdc0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v13, v18, v22, v24, v25, v33, v35, v38, v42, v47, v52, v57, v61, v63, v72, v76,
        v80, v86, v90, v94, v116, v126, v129, v132, v136, v139, v142, v144, v145, v150, v156, v157, v174,
        v179, v189;
    void *v2, *v3, *v6, *v7, *v9, *v12, *v14, *v16, *v17, *v19, *v23, *v26, *v27, *v29, *v32, *v34, *v37,
        *v39, *v43, *v44, *v48, *v49, *v51, *v53, *v54, *v56, *v58, *v62, *v64, *v65, *v68, *v69, *v71,
        *v73, *v75, *v77, *v81, *v85, *v87, *v89, *v91, *v95, *v98, *v102, *v108, *v109, *v115, *v117,
        *v118, *v124, *v125, *v127, *v128, *v130, *v131, *v133, *v134, *v135, *v137, *v138, *v140, *v141,
        *v143, *v147, *v148, *v151, *v158, *v160, *v162, *v163, *v165, *v167, *v168, *v169, *v170, *v181,
        *v183, *v185, *v186, *v187, *v188, *v191, *v193, *v194, *v195, *v196, *v201, *v202, *v204;
    int64_t v8, v10, v11, v15, v20, v21, v28, v30, v31, v36, v40, v41, v45, v46, v50, v55, v59, v60, v66,
        v67, v70, v74, v78, v79, v82, v83, v84, v88, v92, v93, v96, v97, v99, v100, v103, v104, v105,
        v106, v110, v111, v112, v113, v119, v120, v121, v122, v146, v149, v152, v153, v154, v155, v159,
        v161, v164, v166, v171, v172, v173, v175, v176, v177, v178, v180, v182, v184, v190, v192, v197,
        v198, v199, v200, v203;
    bool v101, v107, v114, v123;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 24;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v6 = ((char *)(a1)) + v5 * 24;
                if ((int64_t)v4 < 961) {
                    v7 = ((char *)(v6)) + 8;
                    v8 = *(uint64_u *)v7;
                    v9 = ((char *)(a1)) + 8;
                    v10 = *(uint64_u *)v6;
                    v11 = *(uint64_u *)a1;
                    if ((uint8_t)(v10 == v11 ? (uint32_t)(v8 < *(int64_u *)v9) : (uint32_t)(v10 < v11)) == 1) {
                        v12 = ((char *)(v6)) + 16;
                        v13 = *(uint64_u *)v12;
                        local_68 = v13;
                        *(uint128_t *)local_78 = *(uint128_u *)v6;
                        v14 = ((char *)(a1)) + 16;
                        *(uint64_u *)v12 = *(uint64_u *)v14;
                        *(uint128_u *)v6 = *(uint128_u *)a1;
                        *(uint64_u *)v14 = v13;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                        v8 = *(uint64_u *)v7;
                        v10 = *(uint64_u *)v6;
                    }
                    v15 = *(uint64_u *)v3;
                    if ((uint8_t)(v15 == v10 ? (uint32_t)(*(int64_u *)(((char *)(a2)) - 16) < v8) : (uint32_t)(v15 < v10)) != 1) {
                        v16 = v6;
                    } else {
                        v17 = ((char *)(a2)) - 8;
                        v18 = *(uint64_u *)v17;
                        local_68 = v18;
                        *(uint128_t *)local_78 = *(uint128_u *)v3;
                        v19 = ((char *)(v6)) + 16;
                        *(uint64_u *)v17 = *(uint64_u *)v19;
                        *(uint128_u *)v3 = *(uint128_u *)v6;
                        *(uint64_u *)v19 = v18;
                        *(uint128_u *)v6 = *(uint128_t *)local_78;
                        v20 = *(uint64_u *)v6;
                        v21 = *(uint64_u *)a1;
                        if ((uint8_t)(v20 == v21 ? (uint32_t)(*(int64_u *)v7 < *(int64_u *)v9) : (uint32_t)(v20 < v21)) != 1) {
                            v16 = v6;
                        } else {
                            v22 = *(uint64_u *)v19;
                            local_68 = v22;
                            *(uint128_t *)local_78 = *(uint128_u *)v6;
                            v23 = ((char *)(a1)) + 16;
                            *(uint64_u *)v19 = *(uint64_u *)v23;
                            *(uint128_u *)v6 = *(uint128_u *)a1;
                            *(uint64_u *)v23 = v22;
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                            v16 = v6;
                        }
                    }
                } else {
                    local_58 = v5 * 3;
                    v24 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v25 = v24 * 24;
                    v26 = ((char *)(a1)) + v25;
                    v27 = ((char *)(v26)) + 8;
                    v28 = *(uint64_u *)v27;
                    v29 = ((char *)(a1)) + 8;
                    v30 = *(uint64_u *)v26;
                    v31 = *(uint64_u *)a1;
                    if ((uint8_t)(v30 == v31 ? (uint32_t)(v28 < *(int64_u *)v29) : (uint32_t)(v30 < v31)) == 1) {
                        v32 = ((char *)(v26)) + 16;
                        v33 = *(uint64_u *)v32;
                        local_68 = v33;
                        *(uint128_t *)local_78 = *(uint128_u *)v26;
                        v34 = ((char *)(a1)) + 16;
                        *(uint64_u *)v32 = *(uint64_u *)v34;
                        *(uint128_u *)v26 = *(uint128_u *)a1;
                        *(uint64_u *)v34 = v33;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                        v28 = *(uint64_u *)v27;
                        v30 = *(uint64_u *)v26;
                    }
                    v35 = v24 * 48 + (uint64_t)a1;
                    v36 = *(uint64_u *)v35;
                    if ((uint8_t)(v36 == v30 ? (uint32_t)(*(int64_u *)(v35 + 8) < v28) : (uint32_t)(v36 < v30)) == 1) {
                        v37 = (void *)(v35 + 16);
                        v38 = *(uint64_u *)v37;
                        local_68 = v38;
                        *(uint128_t *)local_78 = *(uint128_u *)v35;
                        v39 = ((char *)(v26)) + 16;
                        *(uint64_u *)v37 = *(uint64_u *)v39;
                        *(uint128_u *)v35 = *(uint128_u *)v26;
                        *(uint64_u *)v39 = v38;
                        *(uint128_u *)v26 = *(uint128_t *)local_78;
                        v40 = *(uint64_u *)v26;
                        v41 = *(uint64_u *)a1;
                        if ((uint8_t)(v40 == v41 ? (uint32_t)(*(int64_u *)v27 < *(int64_u *)v29) : (uint32_t)(v40 < v41)) == 1) {
                            v42 = *(uint64_u *)v39;
                            local_68 = v42;
                            *(uint128_t *)local_78 = *(uint128_u *)v26;
                            v43 = ((char *)(a1)) + 16;
                            *(uint64_u *)v39 = *(uint64_u *)v43;
                            *(uint128_u *)v26 = *(uint128_u *)a1;
                            *(uint64_u *)v43 = v42;
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                        }
                    }
                    v44 = ((char *)(v6)) + 8;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint64_u *)v6;
                    v47 = ((-v24 << 1) - v24) << 3;
                    v48 = ((char *)(v6)) + v47;
                    v49 = ((char *)(v48)) + 8;
                    v50 = *(uint64_u *)v48;
                    if ((uint8_t)(v46 == v50 ? (uint32_t)(v45 < *(int64_u *)v49) : (uint32_t)(v46 < v50)) == 1) {
                        v51 = ((char *)(v6)) + 16;
                        v52 = *(uint64_u *)v51;
                        local_68 = v52;
                        *(uint128_t *)local_78 = *(uint128_u *)v6;
                        v53 = ((char *)(v48)) + 16;
                        *(uint64_u *)v51 = *(uint64_u *)v53;
                        *(uint128_u *)v6 = *(uint128_u *)v48;
                        *(uint64_u *)v53 = v52;
                        *(uint128_u *)v48 = *(uint128_t *)local_78;
                        v45 = *(uint64_u *)v44;
                        v46 = *(uint64_u *)v6;
                    }
                    v54 = ((char *)(v6)) + v25;
                    v55 = *(uint64_u *)v54;
                    if ((uint8_t)(v55 == v46 ? (uint32_t)(*(int64_u *)(((char *)(v54)) + 8) < v45) : (uint32_t)(v55 < v46)) == 1) {
                        v56 = ((char *)(v54)) + 16;
                        v57 = *(uint64_u *)v56;
                        local_68 = v57;
                        *(uint128_t *)local_78 = *(uint128_u *)v54;
                        v58 = ((char *)(v6)) + 16;
                        *(uint64_u *)v56 = *(uint64_u *)v58;
                        *(uint128_u *)v54 = *(uint128_u *)v6;
                        *(uint64_u *)v58 = v57;
                        *(uint128_u *)v6 = *(uint128_t *)local_78;
                        v59 = *(uint64_u *)v6;
                        v60 = *(uint64_u *)v48;
                        if ((uint8_t)(v59 == v60 ? (uint32_t)(*(int64_u *)v44 < *(int64_u *)v49) : (uint32_t)(v59 < v60)) == 1) {
                            v61 = *(uint64_u *)v58;
                            local_68 = v61;
                            *(uint128_t *)local_78 = *(uint128_u *)v6;
                            v62 = ((char *)(v48)) + 16;
                            *(uint64_u *)v58 = *(uint64_u *)v62;
                            *(uint128_u *)v6 = *(uint128_u *)v48;
                            *(uint64_u *)v62 = v61;
                            *(uint128_u *)v48 = *(uint128_t *)local_78;
                        }
                    }
                    v63 = v24 << 1;
                    v64 = ((char *)(v3)) + v47;
                    v65 = ((char *)(v64)) + 8;
                    v66 = *(uint64_u *)v65;
                    v67 = *(uint64_u *)v64;
                    v68 = ((char *)(v3)) + (((-v63 << 1) - v63) << 3);
                    v69 = ((char *)(v68)) + 8;
                    v70 = *(uint64_u *)v68;
                    if ((uint8_t)(v67 == v70 ? (uint32_t)(v66 < *(int64_u *)v69) : (uint32_t)(v67 < v70)) == 1) {
                        v71 = ((char *)(v64)) + 16;
                        v72 = *(uint64_u *)v71;
                        local_68 = v72;
                        *(uint128_t *)local_78 = *(uint128_u *)v64;
                        v73 = ((char *)(v68)) + 16;
                        *(uint64_u *)v71 = *(uint64_u *)v73;
                        *(uint128_u *)v64 = *(uint128_u *)v68;
                        *(uint64_u *)v73 = v72;
                        *(uint128_u *)v68 = *(uint128_t *)local_78;
                        v66 = *(uint64_u *)v65;
                        v67 = *(uint64_u *)v64;
                    }
                    v74 = *(uint64_u *)v3;
                    if ((uint8_t)(v74 == v67 ? (uint32_t)(*(int64_u *)(((char *)(a2)) - 16) < v66) : (uint32_t)(v74 < v67)) == 1) {
                        v75 = ((char *)(a2)) - 8;
                        v76 = *(uint64_u *)v75;
                        local_68 = v76;
                        *(uint128_t *)local_78 = *(uint128_u *)v3;
                        v77 = ((char *)(v64)) + 16;
                        *(uint64_u *)v75 = *(uint64_u *)v77;
                        *(uint128_u *)v3 = *(uint128_u *)v64;
                        *(uint64_u *)v77 = v76;
                        *(uint128_u *)v64 = *(uint128_t *)local_78;
                        v78 = *(uint64_u *)v64;
                        v79 = *(uint64_u *)v68;
                        if ((uint8_t)(v78 == v79 ? (uint32_t)(*(int64_u *)v65 < *(int64_u *)v69) : (uint32_t)(v78 < v79)) == 1) {
                            v80 = *(uint64_u *)v77;
                            local_68 = v80;
                            *(uint128_t *)local_78 = *(uint128_u *)v64;
                            v81 = ((char *)(v68)) + 16;
                            *(uint64_u *)v77 = *(uint64_u *)v81;
                            *(uint128_u *)v64 = *(uint128_u *)v68;
                            *(uint64_u *)v81 = v80;
                            *(uint128_u *)v68 = *(uint128_t *)local_78;
                        }
                    }
                    v82 = *(uint64_u *)v44;
                    v83 = *(uint64_u *)v6;
                    v84 = *(uint64_u *)v26;
                    if ((uint8_t)(v83 == v84 ? (uint32_t)(v82 < *(int64_u *)v27) : (uint32_t)(v83 < v84)) == 1) {
                        v85 = ((char *)(v6)) + 16;
                        v86 = *(uint64_u *)v85;
                        local_68 = v86;
                        *(uint128_t *)local_78 = *(uint128_u *)v6;
                        v87 = ((char *)(v26)) + 16;
                        *(uint64_u *)v85 = *(uint64_u *)v87;
                        *(uint128_u *)v6 = *(uint128_u *)v26;
                        *(uint64_u *)v87 = v86;
                        *(uint128_u *)v26 = *(uint128_t *)local_78;
                        v82 = *(uint64_u *)v44;
                        v83 = *(uint64_u *)v6;
                    }
                    v88 = *(uint64_u *)v64;
                    if ((uint8_t)(v88 == v83 ? (uint32_t)(*(int64_u *)v65 < v82) : (uint32_t)(v88 < v83)) != 1) {
                        v16 = v6;
                    } else {
                        v89 = ((char *)(v64)) + 16;
                        v90 = *(uint64_u *)v89;
                        local_68 = v90;
                        *(uint128_t *)local_78 = *(uint128_u *)v64;
                        v91 = ((char *)(v6)) + 16;
                        *(uint64_u *)v89 = *(uint64_u *)v91;
                        *(uint128_u *)v64 = *(uint128_u *)v6;
                        *(uint64_u *)v91 = v90;
                        *(uint128_u *)v6 = *(uint128_t *)local_78;
                        v92 = *(uint64_u *)v6;
                        v93 = *(uint64_u *)v26;
                        if ((uint8_t)(v92 == v93 ? (uint32_t)(*(int64_u *)v44 < *(int64_u *)v27) : (uint32_t)(v92 < v93)) != 1) {
                            v16 = v6;
                        } else {
                            v94 = *(uint64_u *)v91;
                            local_68 = v94;
                            *(uint128_t *)local_78 = *(uint128_u *)v6;
                            v95 = ((char *)(v26)) + 16;
                            *(uint64_u *)v91 = *(uint64_u *)v95;
                            *(uint128_u *)v6 = *(uint128_u *)v26;
                            *(uint64_u *)v95 = v94;
                            *(uint128_u *)v26 = *(uint128_t *)local_78;
                            v16 = v6;
                        }
                    }
                }
                while ((uint64_t)v16 > (uint64_t)a1) {
                    v96 = *(uint64_u *)(((char *)(v16)) - 16);
                    v97 = *(uint64_u *)(((char *)(v16)) + 8);
                    v98 = ((char *)(v16)) - 24;
                    v99 = *(uint64_u *)v98;
                    v100 = *(uint64_u *)v16;
                    v101 = v99 == v100;
                    if ((uint8_t)(v101 ? (uint32_t)(v96 < v97) : (uint32_t)(v99 < v100)) != 0 || (uint8_t)(v101 ? (uint32_t)(v97 < v96) : (uint32_t)(v100 < v99)) == 1) break;
                    v16 = v98;
                }
                v102 = ((char *)(v6)) + 24;
                while ((uint64_t)v102 < (uint64_t)a2) {
                    v103 = *(uint64_u *)(((char *)(v102)) + 8);
                    v104 = *(uint64_u *)(((char *)(v16)) + 8);
                    v105 = *(uint64_u *)v102;
                    v106 = *(uint64_u *)v16;
                    v107 = v105 == v106;
                    if ((uint8_t)(v107 ? (uint32_t)(v103 < v104) : (uint32_t)(v105 < v106)) != 0) break;
                    if ((uint8_t)(v107 ? (uint32_t)(v104 < v103) : (uint32_t)(v106 < v105)) == 1) break;
                    v102 = ((char *)(v102)) + 24;
                }
                v108 = v102;
                v109 = v16;
                for (;;) {
                    if ((uint64_t)v102 < (uint64_t)a2) {
                        v110 = *(uint64_u *)(((char *)(v16)) + 8);
                        v111 = *(uint64_u *)(((char *)(v102)) + 8);
                        v112 = *(uint64_u *)v16;
                        v113 = *(uint64_u *)v102;
                        v114 = v112 == v113;
                        if ((uint8_t)(v114 ? (uint32_t)(v110 < v111) : (uint32_t)(v112 < v113)) == 0) {
                            if ((uint8_t)(v114 ? (uint32_t)(v111 < v110) : (uint32_t)(v113 < v112)) != 0) goto L_142ebc62c;
                            if (v102 != v108) {
                                v115 = ((char *)(v108)) + 16;
                                v116 = *(uint64_u *)v115;
                                local_68 = v116;
                                *(uint128_t *)local_78 = *(uint128_u *)v108;
                                v117 = ((char *)(v102)) + 16;
                                *(uint64_u *)v115 = *(uint64_u *)v117;
                                *(uint128_u *)v108 = *(uint128_u *)v102;
                                *(uint64_u *)v117 = v116;
                                *(uint128_u *)v102 = *(uint128_t *)local_78;
                            }
                            v108 = ((char *)(v108)) + 24;
                        }
                        v102 = ((char *)(v102)) + 24;
                        continue;
                    }
                L_142ebc62c:
                    if ((uint64_t)v109 <= (uint64_t)a1) {
                        v118 = v109;
                    } else {
                        do {
                            v119 = *(uint64_u *)(((char *)(v16)) + 8);
                            v120 = *(uint64_u *)v16;
                            v118 = ((char *)(v109)) - 24;
                            v121 = *(uint64_u *)(((char *)(v109)) - 16);
                            v122 = *(uint64_u *)v118;
                            v123 = v122 == v120;
                            if ((uint8_t)(v123 ? (uint32_t)(v121 < v119) : (uint32_t)(v122 < v120)) == 0) {
                                if ((uint8_t)(v123 ? (uint32_t)(v119 < v121) : (uint32_t)(v120 < v122)) != 0) {
                                    v118 = v109;
                                    goto L_b63;
                                }
                                v124 = ((char *)(v16)) - 24;
                                if (v109 == v16) {
                                    v16 = v124;
                                } else {
                                    v125 = ((char *)(v16)) - 8;
                                    v126 = *(uint64_u *)v125;
                                    local_68 = v126;
                                    *(uint128_t *)local_78 = *(uint128_u *)v124;
                                    v127 = ((char *)(v109)) - 8;
                                    *(uint64_u *)v125 = *(uint64_u *)v127;
                                    *(uint128_u *)v124 = *(uint128_u *)v118;
                                    *(uint64_u *)v127 = v126;
                                    *(uint128_u *)v118 = *(uint128_t *)local_78;
                                    v16 = v124;
                                }
                            }
                            v109 = v118;
                        } while ((uint64_t)v109 > (uint64_t)a1);
                    }
                L_b63:
                    if (v102 == a2 && v118 == a1) break;
                    if (v118 == a1) {
                        if (v108 != v102) {
                            v128 = ((char *)(v16)) + 16;
                            v129 = *(uint64_u *)v128;
                            *(uint128_t *)local_78 = *(uint128_u *)v16;
                            v130 = ((char *)(v108)) + 16;
                            *(uint64_u *)v128 = *(uint64_u *)v130;
                            *(uint128_u *)v16 = *(uint128_u *)v108;
                            *(uint64_u *)v130 = v129;
                            *(uint128_u *)v108 = *(uint128_t *)local_78;
                        }
                        v131 = ((char *)(v16)) + 16;
                        v132 = *(uint64_u *)v131;
                        local_68 = v132;
                        *(uint128_t *)local_78 = *(uint128_u *)v16;
                        v133 = ((char *)(v102)) + 16;
                        *(uint64_u *)v131 = *(uint64_u *)v133;
                        *(uint128_u *)v16 = *(uint128_u *)v102;
                        *(uint64_u *)v133 = v132;
                        *(uint128_u *)v102 = *(uint128_t *)local_78;
                        v102 = ((char *)(v102)) + 24;
                        v16 = ((char *)(v16)) + 24;
                        v108 = ((char *)(v108)) + 24;
                        v109 = a1;
                    } else {
                        v109 = ((char *)(v118)) - 24;
                        if (v102 == a2) {
                            v134 = ((char *)(v16)) - 24;
                            if (v118 != v16) {
                                v135 = ((char *)(v118)) - 8;
                                v136 = *(uint64_u *)v135;
                                *(uint128_t *)local_78 = *(uint128_u *)v109;
                                v137 = ((char *)(v16)) - 8;
                                *(uint64_u *)v135 = *(uint64_u *)v137;
                                *(uint128_u *)v109 = *(uint128_u *)v134;
                                *(uint64_u *)v137 = v136;
                                *(uint128_u *)v134 = *(uint128_t *)local_78;
                            }
                            v138 = ((char *)(v16)) - 8;
                            v139 = *(uint64_u *)v138;
                            local_68 = v139;
                            *(uint128_t *)local_78 = *(uint128_u *)v134;
                            v140 = ((char *)(v108)) - 8;
                            *(uint64_u *)v138 = *(uint64_u *)v140;
                            v108 = ((char *)(v108)) - 24;
                            *(uint128_u *)v134 = *(uint128_u *)v108;
                            *(uint64_u *)v140 = v139;
                            *(uint128_u *)v108 = *(uint128_t *)local_78;
                            v16 = v134;
                        } else {
                            v141 = ((char *)(v102)) + 16;
                            v142 = *(uint64_u *)v141;
                            local_68 = v142;
                            *(uint128_t *)local_78 = *(uint128_u *)v102;
                            v143 = ((char *)(v118)) - 8;
                            *(uint64_u *)v141 = *(uint64_u *)v143;
                            *(uint128_u *)v102 = *(uint128_u *)v109;
                            *(uint64_u *)v143 = v142;
                            *(uint128_u *)v109 = *(uint128_t *)local_78;
                            v102 = ((char *)(v102)) + 24;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v16 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v108)) {
                    sub_142ebbdc0(v108, a2, a3);
                    v2 = v16;
                    a2 = v16;
                } else {
                    sub_142ebbdc0(a1, v16, a3);
                    v2 = a2;
                    a1 = v108;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v144 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v145 = v144 - 1;
        v146 = v145 >> 1;
        v147 = ((char *)(a1)) + v145 * 24;
        v148 = ((char *)(a1)) + ((v146 + (v145 & 0xfffffffffffffffe)) << 3);
        v149 = v144 >> 1;
        for (;;) {
            v150 = v149 - 1;
            v151 = ((char *)(a1)) + v150 * 24;
            v152 = *(uint64_u *)v151;
            v153 = *(uint64_u *)(((char *)(v151)) + 8);
            *(uint64_u *)local_78 = *(uint64_u *)(((char *)(v151)) + 16);
            if (v149 > v146) {
                v154 = v150;
            } else {
                v155 = v150;
                do {
                    v156 = v155 << 1;
                    v157 = v156 + 2;
                    v154 = v156 + 1;
                    v158 = ((char *)(a1)) + v157 * 24;
                    v159 = *(uint64_u *)v158;
                    v160 = ((char *)(a1)) + v154 * 24;
                    v161 = *(uint64_u *)v160;
                    if ((uint8_t)(v159 == v161 ? (uint32_t)(*(int64_u *)(((char *)(v158)) + 8) < *(int64_u *)(((char *)(v160)) + 8)) : (uint32_t)(v159 < v161)) == 0) {
                        v154 = v157;
                    }
                    v162 = ((char *)(a1)) + v154 * 24;
                    v163 = ((char *)(a1)) + v155 * 24;
                    *(uint64_u *)(((char *)(v163)) + 16) = *(uint64_u *)(((char *)(v162)) + 16);
                    *(uint128_u *)v163 = *(uint128_u *)v162;
                    v155 = v154;
                } while (v155 < v146);
            }
            if (((uint8_t)v144 & 1) == 0 && v154 == v146) {
                *(uint64_u *)(((char *)(v148)) + 16) = *(uint64_u *)(((char *)(v147)) + 16);
                *(uint128_u *)v148 = *(uint128_u *)v147;
                v154 = v145;
            }
            if (v154 >= v149) {
                for (;;) {
                    v164 = (v154 - 1) >> 1;
                    v165 = ((char *)(a1)) + v164 * 24;
                    v166 = *(uint64_u *)v165;
                    if ((uint8_t)(v166 == v152 ? (uint32_t)(*(int64_u *)(((char *)(v165)) + 8) < v153) : (uint32_t)(v166 < v152)) != 1) break;
                    v167 = ((char *)(a1)) + v154 * 24;
                    *(uint64_u *)(((char *)(v167)) + 16) = *(uint64_u *)(((char *)(v165)) + 16);
                    *(uint128_u *)v167 = *(uint128_u *)v165;
                    if (v164 < v149) {
                        v154 = v164;
                        break;
                    }
                    v154 = v164;
                }
            }
            v168 = ((char *)(a1)) + v154 * 24;
            *(uint64_u *)v168 = v152;
            *(uint64_u *)(((char *)(v168)) + 8) = v153;
            *(uint64_u *)(((char *)(v168)) + 16) = *(uint64_u *)local_78;
            if (v149 > 1) {
                v149 = v150;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        for (;;) {
            v169 = ((char *)(a2)) - 8;
            v170 = ((char *)(a2)) - 24;
            v171 = *(uint64_u *)v170;
            v172 = *(uint64_u *)(((char *)(a2)) - 16);
            *(uint64_u *)local_78 = *(uint64_u *)v169;
            *(uint64_u *)v169 = *(uint64_u *)(((char *)(a1)) + 16);
            *(uint128_u *)v170 = *(uint128_u *)a1;
            v173 = (uint64_t)v170 - (uint64_t)a1;
            v174 = (v173 >> 3) * -6148914691236517205;
            v175 = v174 - 1;
            v176 = v175 >> 1;
            if (v176 < 1) {
                v177 = 0;
            } else {
                v178 = 0;
                do {
                    v179 = v178 << 1;
                    v180 = v179 + 2;
                    v177 = v179 + 1;
                    v181 = ((char *)(a1)) + v180 * 24;
                    v182 = *(uint64_u *)v181;
                    v183 = ((char *)(a1)) + v177 * 24;
                    v184 = *(uint64_u *)v183;
                    if ((uint8_t)(v182 == v184 ? (uint32_t)(*(int64_u *)(((char *)(v181)) + 8) < *(int64_u *)(((char *)(v183)) + 8)) : (uint32_t)(v182 < v184)) == 0) {
                        v177 = v180;
                    }
                    v185 = ((char *)(a1)) + v177 * 24;
                    v186 = ((char *)(a1)) + v178 * 24;
                    *(uint64_u *)(((char *)(v186)) + 16) = *(uint64_u *)(((char *)(v185)) + 16);
                    *(uint128_u *)v186 = *(uint128_u *)v185;
                    v178 = v177;
                } while (v178 < v176);
            }
            if (((uint8_t)v174 & 1) == 0 && v177 == v176) {
                v187 = ((char *)(a1)) + v175 * 24;
                v188 = ((char *)(a1)) + v176 * 24;
                *(uint64_u *)(((char *)(v188)) + 16) = *(uint64_u *)(((char *)(v187)) + 16);
                *(uint128_u *)v188 = *(uint128_u *)v187;
                v177 = v175;
            }
            if (v177 < 1) goto continue_b108;
            for (;;) {
                v189 = v177 - 1;
                v190 = v189 >> 1;
                v191 = ((char *)(a1)) + ((v190 + (v189 & 0xfffffffffffffffe)) << 3);
                v192 = *(uint64_u *)v191;
                if ((uint8_t)(v192 == v171 ? (uint32_t)(*(int64_u *)(((char *)(v191)) + 8) < v172) : (uint32_t)(v192 < v171)) != 1) break;
                v193 = ((char *)(a1)) + v177 * 24;
                *(uint64_u *)(((char *)(v193)) + 16) = *(uint64_u *)(((char *)(v191)) + 16);
                *(uint128_u *)v193 = *(uint128_u *)v191;
                if (v189 <= 1) {
                    v177 = 0;
                    break;
                }
                v177 = v190;
            }
        continue_b108:
            v194 = ((char *)(a1)) + v177 * 24;
            *(uint64_u *)v194 = v171;
            *(uint64_u *)(((char *)(v194)) + 8) = v172;
            *(uint64_u *)(((char *)(v194)) + 16) = *(uint64_u *)local_78;
            if (v173 <= 24) {
                return;
            }
            a2 = v170;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v195 = ((char *)(a1)) + 24;
    if (v195 == a2) {
        return;
    }
    v196 = a1;
    do {
        v197 = *(uint64_u *)(((char *)(v195)) + 8);
        v198 = *(uint64_u *)(((char *)(v196)) + 24);
        *(uint64_u *)local_78 = *(uint64_u *)(((char *)(v195)) + 16);
        v199 = *(uint64_u *)a1;
        if ((uint8_t)(v198 == v199 ? (uint32_t)(v197 < *(int64_u *)(((char *)(a1)) + 8)) : (uint32_t)(v198 < v199)) == 0) {
            v200 = *(uint64_u *)(((char *)(v195)) - 24);
            if ((uint8_t)(v198 == v200 ? (uint32_t)(v197 < *(int64_u *)(((char *)(v195)) - 16)) : (uint32_t)(v198 < v200)) != 1) {
                v201 = v195;
            } else {
                v202 = v195;
                for (;;) {
                    v201 = ((char *)(v202)) - 24;
                    *(uint64_u *)(((char *)(v202)) + 16) = *(uint64_u *)(((char *)(v202)) - 8);
                    *(uint128_u *)v202 = *(uint128_u *)v201;
                    v203 = *(uint64_u *)(((char *)(v202)) - 48);
                    if ((uint8_t)(v198 == v203 ? (uint32_t)(v197 < *(int64_u *)(((char *)(v202)) - 40)) : (uint32_t)(v198 < v203)) != 0) {
                        v202 = v201;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v195, ((char *)(v196)) + 48);
            v201 = a1;
        }
        *(uint64_u *)v201 = v198;
        *(uint64_u *)(((char *)(v201)) + 8) = v197;
        *(uint64_u *)(((char *)(v201)) + 16) = *(uint64_u *)local_78;
        v204 = ((char *)(v195)) + 24;
        v196 = v195;
        v195 = v204;
    } while (v195 != a2);
    return;
}

int8_t class_146396760__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0xa422a6cf);
}

void *class_146396760__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa422a6cf;
    return a2;
}

void class_146396760::vf11(void *a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf11(__noarg, a3);
    if (a2 != NULL) {
        if ((uint32_t)VCALL(a2, 2)(a2)   == 0x4f31c2d3) {
            v1 = sub_144f2a060(a2, 72, 0);
            sub_142ebba90(((struct s_140007b80_0 *)(((char *)((void *)this)) + 32)), (uint32_t)v1); return;
        }
    }
    return;
}

int8_t class_146396760::vf12()
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf12();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144f2a060(((char *)((void *)this)) + 72, 72, 0);
        v4 = sub_142ebb990(this->f0x20_64, this->f0x28_64);
        v2 = (uint32_t)v3 != (uint32_t)v4;
    }
    return v2;
}

void class_146396760__vf13(void)
{
    struct class_1463971a0 *v1;

    v1 = (struct class_1463971a0 *)sub_144f97130(112);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1463971a0_vtbl *)((void *)&g_1463971a0));
    }
    return;
}

void class_146396760__vf14(void)
{
    struct class_1463971c0 *v1;

    v1 = (struct class_1463971c0 *)sub_144f97130(112);
    if (v1 != NULL) {
        v1->f0x68_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1463971c0_vtbl *)((void *)&g_1463971c0));
    }
    return;
}

int8_t class_1463966c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0x26a8a803);
}

void *class_1463966c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x26a8a803;
    return a2;
}

int8_t class_146396840__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0x4fb9004e);
}

void *class_146396840__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4fb9004e;
    return a2;
}

struct class_146396840 *class_146396840::vf3(uint32_t a2)
{
    struct s_142ebcd70_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_146396840_vtbl *)((void *)&g_146396840));
    this->f0x48_64 = (uint64_t)&g_146396800;
    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55e0));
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

void class_146396840::vf11(void *a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf11(__noarg, a3);
    if (a2 == NULL) {
        return;
    }
    v1 = sub_144f2a060(a2, 16, 0);
    sub_142ebba90(((struct s_140007b80_0 *)(((char *)((void *)this)) + 32)), (uint32_t)v1); return;
}

int8_t class_146396840::vf12()
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf12();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144f2a060(((char *)((void *)this)) + 72, 16, 0);
        v4 = sub_142ebb990(this->f0x20_64, this->f0x28_64);
        v2 = (uint32_t)v3 != (uint32_t)v4;
    }
    return v2;
}

void class_146396840__vf13(void)
{
    struct class_1463971e0 *v1;

    v1 = (struct class_1463971e0 *)sub_144f97130(56);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1463971e0_vtbl *)((void *)&g_1463971e0));
    }
    return;
}

void class_146396840__vf14(void)
{
    struct class_146397200 *v1;

    v1 = (struct class_146397200 *)sub_144f97130(56);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397200_vtbl *)((void *)&g_146397200));
    }
    return;
}

int8_t class_146396840::vf18(uint8_t a2, uint32_t a3)
{
    this->f0x50_32 = a2 == 0 ? a3 : 0;
    return ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf18(a2);
}

int8_t class_146396b00__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0x1aca70e);
}

void *class_146396b00__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1aca70e;
    return a2;
}

struct s_142ebcfc0_0 *sub_142ebcfc0(struct s_142ebcfc0_0 *a1, struct class_146396a60 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0;
    a1->f0x1c_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 20) = 0xbf800000bf800000;
    return a1;
}

void sub_142ebcfe0(struct class_146396a60 *a1)
{
    struct s_142ebcfe0_32 *v1;
    struct s_142ebcfe0_33 *v2;

    if (a1->f0x54_32 != 0) {
        return;
    }
    v1 = (struct s_142ebcfe0_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = (struct s_142ebcfe0_33 *)v1->f0x28_64;
        if (v2 != NULL && v2->f0x118_16 != 0) {
            a1->f0x54_32 = *(uint32_u *)(*(uint64_u *)v2->f0x110_64 + 32);
        }
    }
    return;
}

int8_t class_146396a60__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xdf261e39) | (a2 == 0x4dd307d3);
}

void *class_146396a60__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4dd307d3;
    return a2;
}

void class_146396a60::vf11(void *a2, uint8_t a3)
{
    uint64_t v1;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf11(__noarg, a3);
    if (a2 != NULL) {
        if ((uint32_t)VCALL(a2, 2)(a2)   == 0xe68a4a98) {
            v1 = sub_144f2a060(a2, 32, 0);
            sub_142ebba90(((struct s_140007b80_0 *)(((char *)((void *)this)) + 32)), (uint32_t)v1); return;
        }
    }
    return;
}

int8_t class_146396a60::vf12()
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf12();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144f2a060(((char *)((void *)this)) + 72, 32, 0);
        v4 = sub_142ebb990(this->f0x20_64, this->f0x28_64);
        v2 = (uint32_t)v3 != (uint32_t)v4;
    }
    return v2;
}

void class_146396a60__vf13(void)
{
    struct class_146397310 *v1;

    v1 = (struct class_146397310 *)sub_144f97130(80);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397310_vtbl *)((void *)&g_146397310));
    }
    return;
}

void class_146396a60__vf14(void)
{
    struct class_146397330 *v1;

    v1 = (struct class_146397330 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->f0x48_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146397330_vtbl *)((void *)&g_146397330));
    }
    return;
}

int8_t class_146396a60::vf18(uint8_t a2, uint32_t a3)
{
    this->f0xa8_32 = a2 == 0 ? a3 : 0;
    return ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->vf18(a2);
}
