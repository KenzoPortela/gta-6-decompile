#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141774a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140057970.h"
#include "unsorted/140073760.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403d79d0.h"
#include "unsorted/14166a740.h"
#include "unsorted/1421bac40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145071210.h"
#include "unsorted/145247960.h"
#include "unsorted/145ea61b0.h"

void class_146186500::vf3(struct s_141774a80_1 *a2, struct s_1400016d0_33 *a3)
{
    struct s_141774a80_32 *v1;
    bool v2, v5, v31, v45;
    uint8_t v3, v9, v10;
    void *v4, *v8, *v23, *v33, *v34, *v37, *v47, *v48;
    struct s_141774a80_1 *v6, *v11;
    struct s_141774a80_33 *v7;
    uint16_t v12, v17, v22, v36;
    uint64_t v13, v14, v16, v18, v19, v21, v25, v26, v28, v29, v30, v32, v35, v39, v40, v42, v43, v44,
        v46, v49;
    struct s_14524a900_0 *v15;
    struct s_14524a900_0 *v20;
    uint32_t v24, v38, v50, v51;
    struct s_141774a80_34 *v27;
    struct s_141774a80_35 *v41;

    this->f0x8_64 = (uint64_t)a3;
    if (a3 == NULL) {
        return;
    }
    if ((a3->f0x30_8 & 0xfe) == 12) {
        return;
    }
    if (a2 != NULL) {
        v1 = (struct s_141774a80_32 *)VCALL(a2, 1)(a2);
        v2 = v1 == NULL;
        v3 = v2;
        if (!v2) {
            v4 = *(ptr_u *)&g_146c5c3a0;
            if (v1 != v4) {
                do {
                    v1 = (struct s_141774a80_32 *)v1->f0x8_64;
                    v3 = v1 == NULL;
                } while (((v1 != NULL) & (v1 != v4)) != 0);
            }
        }
        v5 = v3 == 0;
        v6 = v5 ? a2 : NULL;
        v7 = (struct s_141774a80_33 *)VCALL(a2, 1)(a2);
        v8 = *(ptr_u *)&g_146c5c5a8;
        v9 = v7 == NULL;
        v10 = v9;
        if (((v7 == v8) | v9) == 0) {
            for (;;) {
                v7 = (struct s_141774a80_33 *)v7->f0x8_64;
                v10 = v7 == NULL;
                if (((v7 != NULL) & (v7 != v8)) == 0) break;
            }
        }
        v11 = v10 == 0 ? a2 : NULL;
        if (v5) {
            v12 = a2->f0x28_16;
            if (this->f0x14_32 < v12) {
                if (this->f0x10_32 < v12) {
                    sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 16)), v12);
                }
            }
            this->f0x14_32 = v12;
            if (v12 != 0) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_14524a900_0 *)sub_1421be110();
                    if (v15 != NULL) {
                        sub_14524a900(v15);
                    }
                    v16 = v13 << 3;
                    *(ptr_u *)(this->f0x18_64 + v16) = v15;
                    sub_14524a8e0(((struct s_14524a9d0_0 *)(*(uint64_u *)(this->f0x18_64 + v16))), ((struct s_14524a9d0_1 *)(a2->f0x20_64 + v14)));
                    v13 = v13 + 1;
                    v14 = v14 + 160;
                } while (v12 != v13);
            }
            v17 = v6->f0x38_16;
            if (this->f0x24_32 < v17) {
                if (this->f0x20_32 < v17) {
                    sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 32)), v17);
                }
            }
            this->f0x24_32 = v17;
            if (v17 != 0) {
                v18 = 0;
                v19 = 0;
                do {
                    v20 = (struct s_14524a900_0 *)sub_1421be110();
                    if (v20 != NULL) {
                        sub_14524a900(v20);
                    }
                    v21 = v18 << 3;
                    *(ptr_u *)(this->f0x28_64 + v21) = v20;
                    sub_14524a8e0(((struct s_14524a9d0_0 *)(*(uint64_u *)(this->f0x28_64 + v21))), ((struct s_14524a9d0_1 *)(v6->f0x30_64 + v19)));
                    v18 = v18 + 1;
                    v19 = v19 + 160;
                } while (v17 != v18);
            }
        } else if (v10 == 0) {
            v22 = a2->f0x28_16;
            if (this->f0x14_32 < v22) {
                if (this->f0x10_32 < v22) {
                    v23 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                    v24 = this->f0x14_32;
                    if (v24 != 0) {
                        memcpy(v23, ((void *)(this->f0x18_64)), (uint64_t)v24 << 3);
                    }
                    v25 = this->f0x18_64;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    this->f0x18_64 = (uint64_t)v23;
                    this->f0x10_32 = v22;
                }
            }
            this->f0x14_32 = v22;
            if (v22 != 0) {
                v26 = 0;
                for (;;) {
                    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
                    v28 = v27->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v28 != 0x1fffe) goto continue_141774bb6;
                        __trap("bp");
                    continue_141774bb6:
                        v29 = (uint64_t)(uint32_t)v28 << 2;
                        v30 = v27->f0x20_64;
                        v31 = v28 == v30;
                        v27->f0x20_64 = v31 ? (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000) : v30;
                        if (v28 != v30) {
                            v28 = v31 ? v28 : v30;
                        } else {
                            break;
                        }
                    }
                    v27->f0x10_32 = v27->f0x10_32 + 1;
                    v32 = v27->f0x28_64 + v29;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | v27->f0x30_32;
                    v33 = (void *)v27->f0x0_64;
                    if (v33 == NULL) {
                        __trap("bp");
                    }
                    v34 = ((char *)(v33)) + v27->f0x8_32 * (uint32_t)v28;
                    if (v27->f0x18_64 != 0) {
                        sub_14004c030(v27, v34);
                    }
                    sub_14524a900(((struct s_14524a900_0 *)(v34)));
                    v35 = v26 << 3;
                    *(ptr_u *)(this->f0x18_64 + v35) = v34;
                    sub_14524a8e0(((struct s_14524a9d0_0 *)(*(uint64_u *)(this->f0x18_64 + v35))), ((struct s_14524a9d0_1 *)(v26 * 160 + a2->f0x20_64)));
                    v26 = v26 + 1;
                    if (v26 == v22) break;
                }
            }
            v36 = v11->f0x38_16;
            if (this->f0x24_32 < v36) {
                if (this->f0x20_32 < v36) {
                    v37 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
                    v38 = this->f0x24_32;
                    if (v38 != 0) {
                        memcpy(v37, ((void *)(this->f0x28_64)), (uint64_t)v38 << 3);
                    }
                    v39 = this->f0x28_64;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    this->f0x28_64 = (uint64_t)v37;
                    this->f0x20_32 = v36;
                }
            }
            this->f0x24_32 = v36;
            if (v36 != 0) {
                v40 = 0;
                for (;;) {
                    v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
                    v42 = v41->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v42 != 0x1fffe) goto continue_141774c82;
                        __trap("bp");
                    continue_141774c82:
                        v43 = (uint64_t)(uint32_t)v42 << 2;
                        v44 = v41->f0x20_64;
                        v45 = v42 == v44;
                        v41->f0x20_64 = v45 ? (*(uint32_u *)(v41->f0x28_64 + v43) & 0x1ffff) | (v42 & 0xffffffff00000000) : v44;
                        if (v42 != v44) {
                            v42 = v45 ? v42 : v44;
                        } else {
                            break;
                        }
                    }
                    v41->f0x10_32 = v41->f0x10_32 + 1;
                    v46 = v41->f0x28_64 + v43;
                    *(uint32_u *)v46 = *(uint32_u *)v46 | v41->f0x30_32;
                    v47 = (void *)v41->f0x0_64;
                    if (v47 == NULL) {
                        __trap("bp");
                    }
                    v48 = ((char *)(v47)) + v41->f0x8_32 * (uint32_t)v42;
                    if (v41->f0x18_64 != 0) {
                        sub_14004c030(v41, v48);
                    }
                    sub_14524a900(((struct s_14524a900_0 *)(v48)));
                    v49 = v40 << 3;
                    *(ptr_u *)(this->f0x28_64 + v49) = v48;
                    sub_14524a8e0(((struct s_14524a9d0_0 *)(*(uint64_u *)(this->f0x28_64 + v49))), ((struct s_14524a9d0_1 *)(v40 * 160 + v11->f0x30_64)));
                    v40 = v40 + 1;
                    if (v40 == v36) break;
                }
            }
        }
    }
    this->sub_141774fe0();
    this->sub_141774f00();
    this->f0x50_8 = 0;
    if ((this->f0x44_8 & 0x81) != 0) {
        a3->f0x35_8 = a3->f0x35_8 | 1;
        v50 = this->f0x40_32;
        v51 = (uint32_t)a3->f0xc6_16 & 0x7fff;
        sub_145071240(a3, v51 <= v50 ? v50 : v51); return;
    }
    return;
}

struct class_14659e650 *class_14655cc70__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5c5a8));
}

void class_146186500::sub_141774f00()
{
    uint64_t rbx;
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v9, v10, v14, v16;
    uint8_t v5, v11, v12;
    struct s_141774f00_32 *v8;
    struct s_141774f00_34 *v13;
    struct s_141774f00_33 *v15;

    this->f0x48_16 = 0;
    this->f0x40_64 = 0;
    v1 = this->f0x34_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x38_64;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = ((struct s_141774f00_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v8 == NULL) {
            rbx = v6;
        } else {
            v9 = v8->f0xc_32;
            if (v9 <= 8) {
                v10 = v4 | ((uint32_t)1 << (v9 & 0x1f));
                this->f0x44_32 = v10;
                v4 = v10;
            }
            v11 = v5 | (v8->f0x39_8 & 1);
            v5 = v11;
            this->f0x48_8 = v11;
            v12 = ((v8->f0x39_8 >> 1) & 1) | (uint8_t)v6;
            rbx = (rbx & 0xffffffffffffff00) | v12;
            this->f0x49_8 = v12;
            if (v9 != 0) {
                if (v9 != 7) goto continue_b9;
                v13 = (struct s_141774f00_34 *)sub_1403d7e00(v8->f0x0_32);
                if (v13 == NULL) goto continue_b9;
                v14 = v13->f0x70_32;
            } else {
                v15 = (struct s_141774f00_33 *)sub_140057970(v8->f0x0_32);
                if (v15 == NULL) goto continue_b9;
                v14 = v15->f0x12c_32;
            }
            if (v14 != 0) {
                v16 = v7 <= v14 ? v14 : v7;
                this->f0x40_32 = v16;
                v7 = v16;
            }
        }
    continue_b9:
        v3 = v3 + 1;
        v6 = rbx;
    } while ((uint64_t)v1 != v3);
    return;
}

void class_146186500::sub_141774fe0()
{
    struct s_141774fe0_32 *v1;
    uint32_t v2, v5, v9, v12, v13, v16, v17, v25, v26, v28, v30, v34;
    void *v3, *v8, *v11, *v15, *v21, *v22, *v24, *v27, *v32;
    uint8_t v4;
    struct s_141774fe0_33 *v6;
    uint64_t v7, v10, v14, v18, v19, v20, v23, v31, v33, v35;
    int32_t v29;
    struct s_141774fe0_35 *v36;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (this->f0x34_32 != 0) {
        return;
    }
    v1 = (struct s_141774fe0_32 *)this->f0x8_64;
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
        v6 = (struct s_141774fe0_33 *)sub_144e8f430(((char *)(v3)) + 16, *(uint32_u *)&g_1499f775c);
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
        sub_145ea61b0(((struct s_140058f30_0 *)(((char *)((void *)this)) + 48)), v8, v11, ((char *)(v11)) + ((uint64_t)this->f0x24_32 << 3)); return;
    }
    v12 = v6->f0x14_32;
    v13 = this->f0x34_32;
    if (v12 == 0) {
        v14 = v13;
    } else {
        v15 = (void *)v6->f0x18_64;
        v16 = v13 + v12;
        if (v16 > v5) {
            sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 48)), v16);
            v17 = this->f0x34_32;
            v8 = (void *)this->f0x38_64;
        } else {
            v17 = v13;
        }
        v18 = (uint64_t)v12 << 3;
        v19 = v17;
        if (v13 != 0) {
            v20 = v19 << 3;
            v21 = ((char *)(v8)) + v20;
            local_50 = (uint64_t)v15;
            local_58 = (uint64_t)v8;
            if (v17 >= v12) {
                v22 = ((char *)(v21)) - v18;
                memcpy(v21, v22, v18);
                v23 = (uint64_t)v22 - (uint64_t)v8;
                memmove(((char *)(v21)) - v23, v8, v23);
                v21 = v8;
            } else {
                memcpy(((char *)(v21)) + v18 - v20, v8, v20);
                v24 = ((char *)(v15)) + v20;
                local_48 = (uint64_t)v24;
                memcpy(v8, v15, v20);
                v15 = v24;
                v18 = (v12 - v19) << 3;
            }
        } else {
            v21 = ((char *)(v8)) + (v19 << 3);
        }
        memcpy(v21, v15, v18);
        v25 = v12 + this->f0x34_32;
        this->f0x34_32 = v25;
        v14 = v25;
    }
    v26 = this->f0x24_32;
    if (v26 != 0) {
        v27 = (void *)this->f0x28_64;
        v28 = v14 + v26;
        if (v28 > this->f0x30_32) {
            sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 48)), v28);
            v14 = this->f0x34_32;
        }
        memcpy(((void *)(((uint64_t)(uint32_t)v14 << 3) + this->f0x38_64)), v27, (uint64_t)v26 << 3);
        this->f0x34_32 = this->f0x34_32 + v26;
    }
    v29 = v6->f0x14_32;
    if (v29 < 1) {
        return;
    }
    v30 = this->f0x14_32;
    if (v30 == 0) {
        return;
    }
    v31 = 0;
    do {
        v32 = (void *)this->f0x18_64;
        v33 = v31 << 3;
        v34 = *(uint32_u *)(*(uint64_u *)(v6->f0x18_64 + v33) + 4);
        v35 = 0;
        do {
            v36 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v32)) + v35)));
            if (v36->f0x4_32 == v34) {
                *(ptr_u *)(this->f0x38_64 + v33) = v36;
                break;
            }
            v35 = v35 + 8;
        } while ((uint64_t)v30 << 3 != v35);
        v31 = v31 + 1;
    } while (v31 != (uint64_t)v29);
    return;
}
