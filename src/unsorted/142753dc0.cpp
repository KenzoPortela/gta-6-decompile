#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142753dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/140188d30.h"
#include "unsorted/1412d3a70.h"
#include "unsorted/14142f650.h"
#include "unsorted/141761e50.h"
#include "unsorted/141774a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1455db8cc.h"

struct class_1462e7290 *class_1462e7290::ctor()
{
    this->vt = ((struct class_1462e7290_vtbl *)((void *)&g_1462e7290));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x40_32 = 0;
    }
    this->f0x8_64 = 0;
    return this;
}

struct class_1462e7290 *class_1462e7290::vf0(uint32_t a2)
{
    struct s_142753e40_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1040));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0x1ffff) | (v5 & 0x7fe0000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1462e7290__vf1(void)
{
    return *(uint32_u *)&g_1499f77cc;
}

void class_1462e7290::vf3(struct s_141774a80_1 *a2, uint64_t a3)
{
    struct s_142753f20_32 *v1;
    void *v2, *v10, *v16, *v26, *v27, *v30, *v40, *v41, *v44, *v54, *v55, *v58, *v68, *v69;
    uint8_t v3, v4, v5, v11, v12;
    bool v6, v7, v13, v24, v38, v52, v66;
    struct s_142753f20_1 *v8, *v14;
    struct s_142753f20_33 *v9;
    uint16_t v15, v29, v43, v57;
    uint32_t v17, v31, v45, v59;
    uint64_t v18, v19, v21, v22, v23, v25, v28, v32, v33, v35, v36, v37, v39, v42, v46, v47, v49, v50,
        v51, v53, v56, v60, v61, v63, v64, v65, v67, v70;
    struct s_142753f20_36 *v20;
    struct s_142753f20_37 *v34;
    struct s_142753f20_34 *v48;
    struct s_142753f20_35 *v62;

    this->f0x8_64 = a3;
    if (a3 == 0) {
        return;
    }
    if (a2 == NULL) {
        this->sub_142754430();
        this->sub_1427545b0(); return;
    }
    v1 = (struct s_142753f20_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146c5b880;
    v3 = v1 == NULL;
    v4 = v3;
    v5 = (v1 == v2) | v3;
    if (v5 == 0) {
        do {
            v1 = (struct s_142753f20_32 *)v1->f0x8_64;
            v6 = v1 == NULL;
            v4 = v6;
        } while (!v6 && v1 != v2);
    }
    v7 = v4 == 0;
    v8 = v7 ? a2 : NULL;
    v9 = (struct s_142753f20_33 *)VCALL(a2, 1)(a2, v5);
    v10 = *(ptr_u *)&g_146c5ba88;
    v11 = v9 == NULL;
    v12 = v11;
    if (((v9 == v10) | v11) == 0) {
        do {
            v9 = (struct s_142753f20_33 *)v9->f0x8_64;
            v13 = v9 == NULL;
            v12 = v13;
        } while (!v13 && v9 != v10);
    }
    v14 = v12 == 0 ? a2 : NULL;
    if (v7) {
        v15 = a2->f0x38_16;
        if (this->f0x14_32 < v15) {
            if (this->f0x10_32 < v15) {
                v16 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v17 = this->f0x14_32;
                if (v17 != 0) {
                    memcpy(v16, ((void *)(this->f0x18_64)), (uint64_t)v17 << 3);
                }
                v18 = this->f0x18_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                this->f0x18_64 = (uint64_t)v16;
                this->f0x10_32 = v15;
            }
        }
        this->f0x14_32 = v15;
        if (v15 != 0) {
            v19 = 0;
            do {
                v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
                v21 = v20->f0x20_64;
                for (;;) {
                    if ((uint32_t)v21 != 0x1fffe) goto continue_14275427c;
                    __trap("bp");
                continue_14275427c:
                    v22 = (uint64_t)(uint32_t)v21 << 2;
                    v23 = v20->f0x20_64;
                    v24 = v21 == v23;
                    v20->f0x20_64 = v24 ? (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000) : v23;
                    if (v21 != v23) {
                        v21 = v24 ? v21 : v23;
                    } else {
                        break;
                    }
                }
                v20->f0x10_32 = v20->f0x10_32 + 1;
                v25 = v20->f0x28_64 + v22;
                *(uint32_u *)v25 = *(uint32_u *)v25 | v20->f0x30_32;
                v26 = (void *)v20->f0x0_64;
                if (v26 == NULL) {
                    __trap("bp");
                }
                v27 = ((char *)(v26)) + v20->f0x8_32 * (uint32_t)v21;
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v27);
                }
                sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v27)));
                v28 = v19 << 3;
                *(ptr_u *)(this->f0x18_64 + v28) = v27;
                sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x18_64 + v28))), ((struct s_1412d3d20_1 *)((v19 << 7) + a2->f0x30_64)));
                v19 = v19 + 1;
            } while (v19 != v15);
        }
        v29 = v8->f0x28_16;
        if (this->f0x24_32 < v29) {
            if (this->f0x20_32 < v29) {
                v30 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                v31 = this->f0x24_32;
                if (v31 != 0) {
                    memcpy(v30, ((void *)(this->f0x28_64)), (uint64_t)v31 << 3);
                }
                v32 = this->f0x28_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                this->f0x28_64 = (uint64_t)v30;
                this->f0x20_32 = v29;
            }
        }
        this->f0x24_32 = v29;
        if (v29 == 0) {
            this->sub_142754430();
            this->sub_1427545b0(); return;
        }
        v33 = 0;
        do {
            v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
            v35 = v34->f0x20_64;
            for (;;) {
                if ((uint32_t)v35 != 0x1fffe) goto continue_14275437d;
                __trap("bp");
            continue_14275437d:
                v36 = (uint64_t)(uint32_t)v35 << 2;
                v37 = v34->f0x20_64;
                v38 = v35 == v37;
                v34->f0x20_64 = v38 ? (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000) : v37;
                if (v35 != v37) {
                    v35 = v38 ? v35 : v37;
                } else {
                    break;
                }
            }
            v34->f0x10_32 = v34->f0x10_32 + 1;
            v39 = v34->f0x28_64 + v36;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v34->f0x30_32;
            v40 = (void *)v34->f0x0_64;
            if (v40 == NULL) {
                __trap("bp");
            }
            v41 = ((char *)(v40)) + v34->f0x8_32 * (uint32_t)v35;
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v41);
            }
            sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v41)));
            v42 = v33 << 3;
            *(ptr_u *)(this->f0x28_64 + v42) = v41;
            sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x28_64 + v42))), ((struct s_1412d3d20_1 *)((v33 << 7) + v8->f0x20_64)));
            v33 = v33 + 1;
        } while (v33 != v29);
    } else {
        if (v12 != 0) {
            this->sub_142754430();
            this->sub_1427545b0(); return;
        }
        v43 = a2->f0x28_16;
        if (this->f0x14_32 < v43) {
            if (this->f0x10_32 < v43) {
                v44 = (void *)sub_144d9c140(8, (uint64_t)v43 << 3);
                v45 = this->f0x14_32;
                if (v45 != 0) {
                    memcpy(v44, ((void *)(this->f0x18_64)), (uint64_t)v45 << 3);
                }
                v46 = this->f0x18_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                this->f0x18_64 = (uint64_t)v44;
                this->f0x10_32 = v43;
            }
        }
        this->f0x14_32 = v43;
        if (v43 != 0) {
            v47 = 0;
            do {
                v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
                v49 = v48->f0x20_64;
                for (;;) {
                    if ((uint32_t)v49 != 0x1fffe) goto continue_142754055;
                    __trap("bp");
                continue_142754055:
                    v50 = (uint64_t)(uint32_t)v49 << 2;
                    v51 = v48->f0x20_64;
                    v52 = v49 == v51;
                    v48->f0x20_64 = v52 ? (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000) : v51;
                    if (v49 != v51) {
                        v49 = v52 ? v49 : v51;
                    } else {
                        break;
                    }
                }
                v48->f0x10_32 = v48->f0x10_32 + 1;
                v53 = v48->f0x28_64 + v50;
                *(uint32_u *)v53 = *(uint32_u *)v53 | v48->f0x30_32;
                v54 = (void *)v48->f0x0_64;
                if (v54 == NULL) {
                    __trap("bp");
                }
                v55 = ((char *)(v54)) + v48->f0x8_32 * (uint32_t)v49;
                if (v48->f0x18_64 != 0) {
                    sub_14004c030(v48, v55);
                }
                sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v55)));
                v56 = v47 << 3;
                *(ptr_u *)(this->f0x18_64 + v56) = v55;
                sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x18_64 + v56))), ((struct s_1412d3d20_1 *)((v47 << 7) + a2->f0x20_64)));
                v47 = v47 + 1;
            } while (v47 != v43);
        }
        v57 = v14->f0x38_16;
        if (this->f0x24_32 < v57) {
            if (this->f0x20_32 < v57) {
                v58 = (void *)sub_144d9c140(8, (uint64_t)v57 << 3);
                v59 = this->f0x24_32;
                if (v59 != 0) {
                    memcpy(v58, ((void *)(this->f0x28_64)), (uint64_t)v59 << 3);
                }
                v60 = this->f0x28_64;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                this->f0x28_64 = (uint64_t)v58;
                this->f0x20_32 = v57;
            }
        }
        this->f0x24_32 = v57;
        if (v57 == 0) {
            this->sub_142754430();
            this->sub_1427545b0(); return;
        }
        v61 = 0;
        do {
            v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
            v63 = v62->f0x20_64;
            for (;;) {
                if ((uint32_t)v63 != 0x1fffe) goto continue_142754156;
                __trap("bp");
            continue_142754156:
                v64 = (uint64_t)(uint32_t)v63 << 2;
                v65 = v62->f0x20_64;
                v66 = v63 == v65;
                v62->f0x20_64 = v66 ? (*(uint32_u *)(v62->f0x28_64 + v64) & 0x1ffff) | (v63 & 0xffffffff00000000) : v65;
                if (v63 != v65) {
                    v63 = v66 ? v63 : v65;
                } else {
                    break;
                }
            }
            v62->f0x10_32 = v62->f0x10_32 + 1;
            v67 = v62->f0x28_64 + v64;
            *(uint32_u *)v67 = *(uint32_u *)v67 | v62->f0x30_32;
            v68 = (void *)v62->f0x0_64;
            if (v68 == NULL) {
                __trap("bp");
            }
            v69 = ((char *)(v68)) + v62->f0x8_32 * (uint32_t)v63;
            if (v62->f0x18_64 != 0) {
                sub_14004c030(v62, v69);
            }
            sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v69)));
            v70 = v61 << 3;
            *(ptr_u *)(this->f0x28_64 + v70) = v69;
            sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x28_64 + v70))), ((struct s_1412d3d20_1 *)((v61 << 7) + v14->f0x30_64)));
            v61 = v61 + 1;
        } while (v61 != v57);
    }
    this->sub_142754430();
    this->sub_1427545b0(); return;
}

void class_1462e7290::sub_142754430()
{
    struct s_142754430_32 *v1;
    uint32_t v2, v5, v9, v15, v19;
    void *v3, *v8, *v11, *v12, *v13, *v17;
    uint8_t v4;
    struct s_142754430_33 *v6;
    uint64_t v7, v10, v16, v18, v20;
    int32_t v14;
    struct s_142754430_35 *v21;

    if (this->f0x34_32 != 0) {
        return;
    }
    v1 = (struct s_142754430_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x24_32;
    v3 = (void *)v1->f0x20_64;
    v4 = 1;
    if (v3 == NULL) {
        v5 = v2;
        v6 = NULL;
    } else {
        v6 = (struct s_142754430_33 *)sub_144e8f430(((char *)(v3)) + 16, *(uint32_u *)&g_149e5822c);
        if (v6 == NULL) {
            v5 = v2;
            v6 = NULL;
        } else {
            v5 = v2 + v6->f0x14_32;
            v4 = 0;
        }
    }
    if (v5 == 0) {
        return;
    }
    this->f0x34_32 = 0;
    v7 = this->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    v8 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
    v9 = this->f0x34_32;
    if (v9 != 0) {
        memcpy(v8, ((void *)(this->f0x38_64)), (uint64_t)v9 << 3);
    }
    v10 = this->f0x38_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x38_64 = (uint64_t)v8;
    this->f0x30_32 = v5;
    if (v4 != 0) {
        v11 = (void *)this->f0x28_64;
        sub_1427545f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v8, v11, ((char *)(v11)) + ((uint64_t)this->f0x24_32 << 3)); return;
    }
    v12 = (void *)v6->f0x18_64;
    sub_1427545f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v8, v12, ((char *)(v12)) + ((uint64_t)v6->f0x14_32 << 3));
    v13 = (void *)this->f0x28_64;
    sub_1427545f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), ((void *)(((uint64_t)this->f0x34_32 << 3) + this->f0x38_64)), v13, ((char *)(v13)) + ((uint64_t)this->f0x24_32 << 3));
    v14 = v6->f0x14_32;
    if (v14 < 1) {
        return;
    }
    v15 = this->f0x14_32;
    if (v15 == 0) {
        return;
    }
    v16 = 0;
    do {
        v17 = (void *)this->f0x18_64;
        v18 = v16 << 3;
        v19 = *(uint32_u *)(*(uint64_u *)(v6->f0x18_64 + v18) + 4);
        v20 = 0;
        do {
            v21 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v17)) + v20)));
            if (v21->f0x4_32 == v19) {
                *(ptr_u *)(this->f0x38_64 + v18) = v21;
                break;
            }
            v20 = v20 + 8;
        } while ((uint64_t)v15 << 3 != v20);
        v16 = v16 + 1;
    } while (v16 != (uint64_t)v14);
    return;
}

void class_1462e7290::sub_1427545b0()
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_1427545b0_32 *v5;

    this->f0x40_32 = 0;
    v1 = this->f0x34_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x38_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x8_32;
        if (v6 <= 3) {
            v7 = v4 | ((uint32_t)1 << (v6 & 0x1f));
            this->f0x40_32 = v7;
            v4 = v7;
        }
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}

void sub_1427545f0(struct s_1427545f0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v9, v12, v13, v14, v16, v18, v19, v21, v22;
    void *v2, *v5, *v6, *v10, *v11, *v15, *v20;
    uint32_t v4, v7, v8, v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    if ((uint32_t)(v1 >> 3) == 0) {
        return;
    }
    local_50 = (uint64_t)a3;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    v4 = v3 + ((int64_t)v1 >> 3);
    v5 = ((char *)(v2)) + (v3 << 3);
    if (v4 <= a1->f0x0_32) {
        v6 = v2;
        v7 = v3;
    } else {
        local_48 = (uint64_t)v5;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
        v3 = a1->f0x4_32;
        v7 = v3;
    }
    if (v5 == a2) {
        v10 = ((char *)(v6)) + (v3 << 3);
        v11 = a3;
        v12 = v1;
    } else {
        v13 = (uint64_t)a2 - (uint64_t)v2;
        v14 = v3 << 3;
        v15 = ((char *)(v6)) + v14;
        v16 = v13 & 0x7fffffff8;
        v10 = ((char *)(v6)) + v16;
        v17 = v7 - (uint32_t)(v13 >> 3);
        v18 = (uint32_t)(v1 >> 3);
        if (v17 >= (uint32_t)(v1 >> 3)) {
            v19 = v18 << 3;
            v20 = ((char *)(v15)) - v19;
            memcpy(v15, v20, v19);
            v21 = (uint64_t)v20 - (uint64_t)v10;
            memmove(((char *)(v15)) - v21, v10, v21);
            v11 = a3;
            v12 = v1;
        } else {
            v22 = (uint64_t)v17 << 3;
            memcpy(((char *)(v15)) + (v18 << 3) - v22, v10, v14 - v16);
            v11 = ((char *)(a3)) + v22;
            memcpy(v10, a3, v22);
            v10 = ((char *)(v10)) + v22;
            v12 = (uint64_t)a4 - (uint64_t)v11;
        }
    }
    memcpy(v10, v11, v12);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 3);
    return;
}

void class_1462e7290::ctor_2()
{
    uint64_t v1, v6, v8, v9, v11, v16, v18, v19, v21, v22, v23;
    struct s_14142f860_0 *v2;
    struct s_142754760_32 *v3;
    uint32_t v4, v5, v7, v14, v15, v17;
    bool v10, v20;
    struct s_14142f860_0 *v12;
    struct s_142754760_33 *v13;

    this->vt = ((struct class_1462e7290_vtbl *)((void *)&g_1462e7290));
    if (this->f0x14_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1412d3cd0_0 *)(*(ptr_u *)(this->f0x18_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b7;
            sub_14142f860(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v3->f0x20_64;
            v7 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v3->f0x10_32 = v3->f0x10_32 - 1;
            v8 = v7 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v7 & 0xfffe0000);
                v9 = v3->f0x20_64;
                v10 = v6 == v9;
                v3->f0x20_64 = v10 ? ((v6 & 0xffffffff00000000) + 0x100000000) | v8 : v9;
                if (v6 != v9) {
                    v6 = v10 ? v6 : v9;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b7:
            v1 = v1 + 1;
        } while (v1 < this->f0x14_32);
    }
    if (this->f0x24_32 != 0) {
        v11 = 0;
        do {
            v12 = ((struct s_1412d3cd0_0 *)(*(ptr_u *)(this->f0x28_64 + (v11 << 3))));
            if (v12 == NULL) goto continue_b15;
            sub_14142f860(v12);
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
            v14 = ((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32;
            v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            v16 = v13->f0x20_64;
            v17 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
            v13->f0x10_32 = v13->f0x10_32 - 1;
            v18 = v17 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v17 & 0xfffe0000);
                v19 = v13->f0x20_64;
                v20 = v16 == v19;
                v13->f0x20_64 = v20 ? ((v16 & 0xffffffff00000000) + 0x100000000) | v18 : v19;
                if (v16 != v19) {
                    v16 = v20 ? v16 : v19;
                } else {
                    break;
                }
            }
            if (v13->f0x18_64 != 0) {
                sub_140189080(v13, v12);
            }
        continue_b15:
            v11 = v11 + 1;
        } while (v11 < this->f0x24_32);
    }
    this->f0x34_32 = 0;
    v21 = this->f0x38_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v22 = this->f0x28_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v23 = this->f0x18_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
