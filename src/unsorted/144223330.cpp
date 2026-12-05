#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144223330.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400aea10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140217360.h"
#include "unsorted/140260530.h"
#include "unsorted/1402648b0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14078d250.h"
#include "unsorted/140a88460.h"
#include "unsorted/140b9b490.h"
#include "unsorted/140d87ce0.h"
#include "unsorted/140e4b640.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/14114ab60.h"
#include "unsorted/14121da50.h"
#include "unsorted/141d8cbc0.h"
#include "unsorted/1420b91d0.h"
#include "unsorted/1420b93a0.h"
#include "unsorted/1420b9410.h"
#include "unsorted/1420b9510.h"
#include "unsorted/1420b9600.h"
#include "unsorted/143d52780.h"
#include "unsorted/143d58430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e4f2a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144fcffe0.h"
#include "unsorted/144fd5150.h"
#include "unsorted/145073c10.h"
#include "unsorted/14515da00.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145305070.h"
#include "unsorted/1454a7930.h"

struct class_1465b7d20 *class_1465b7d20::vf3(uint32_t a2)
{
    this->sub_144223c70();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465b7d20::vf5()
{
    int8_t v1;
    uint64_t v2, v12, v13, v24, v25, v36, v39;
    struct s_144223360_32 *v3;
    uint8_t v4, v15, v19, v23, v26, v27, v28, v31, v32, v33, v37, v38, v40;
    uint32_t v5, v7, v11, v21, v30;
    struct s_144223360_33 *v6;
    struct s_144223360_34 *v8;
    bool v9;
    struct s_144223360_35 *v10;
    struct s_144223360_36 *v14, *v29;
    struct s_144223360_37 *v16;
    int32_t v17;
    struct s_144223360_38 *v18;
    struct s_144223360_39 *v20;
    struct s_144223360_40 *v22;
    void *v34, *v35;

    v1 = this->f0x132_8;
    this->f0x132_8 = v1 & 0x7f;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v2);
    v3 = (struct s_144223360_32 *)sub_14520d610();
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0x9c_32;
        v6 = (struct s_144223360_33 *)sub_144dd7540(v5);
        if (v6 == NULL || (int8_t)v6->f0x56a_8 > -1) {
            v7 = v5;
        } else {
            this->f0x124_32 = v2;
            v7 = v3->f0x9c_32;
        }
        v8 = (struct s_144223360_34 *)sub_140a88a80(v7);
        this->sub_1420b91d0(v3);
        this->sub_144223750(v8, __noarg);
        this->sub_1420b93a0(v3);
        this->sub_141d8cbc0(v8);
        this->sub_140b9b490(v3);
        this->f0x10c_32 = 0xffffffff;
        v9 = v8 == NULL;
        if (!v9) {
            sub_140d87ce0(((struct s_140d87d10_2 *)(((char *)((void *)this)) + 96)), v8);
            v10 = (struct s_144223360_35 *)sub_144dd7540(v3->f0x9c_32);
            if (v10 != NULL) {
                this->f0x10c_32 = v10->f0x5f0_32;
            }
            v11 = v8->f0x9c_32;
            v12 = ((uint64_t)(sub_14515da00(v8->f0x30_8, v11)));
            v13 = ((uint64_t)(sub_144e4f2a0(v11)));
            this->f0x133_8 = (this->f0x133_8 & 0xfb) | (((v13 | v12) != 0) << 2);
            v7 = v11;
        }
        v14 = (struct s_144223360_36 *)this->f0xc8_64;
        if ((void *)v14 == v8) {
            v15 = 0;
        } else {
            sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 208)), ((struct s_140032130_34 *)(v14)));
            v15 = v9;
        }
        sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 192)), ((struct s_140032130_34 *)(v8)));
        this->f0x132_8 = this->f0x132_8 & 0xf3;
        if (v9) {
            v4 = 0;
        } else {
            v16 = (struct s_144223360_37 *)sub_144eb3780(v8->f0x9c_32);
            if (v16 == NULL) {
                v4 = 0;
            } else {
                this->f0x100_32 = (int8_t)v16->f0x40_8;
                this->f0x104_32 = this->f0xa8_32;
                this->sub_1420b9410(v3, ((struct s_14114ab60_2 *)(v8)), v16);
                this->sub_14114ab60(v3, ((struct s_14114ab60_2 *)(v8)), v16);
                this->sub_1420b9510(v3, ((struct s_14114ab60_2 *)(v8)), v16);
                v17 = this->f0xa8_32;
                v4 = 1;
                if (v17 >= 0) {
                    v18 = (struct s_144223360_38 *)sub_145305110(v16->f0x8_64, (uint32_t)v17);
                    if (v18 != NULL) {
                        v19 = (this->f0x132_8 & 0xfb) | ((uint8_t)(v18->f0x30_32 >> 11) & 4);
                        this->f0x132_8 = v19;
                        this->f0x132_8 = (v19 & 0xf7) | ((v18->f0x30_8 >> 2) & 8);
                    }
                }
            }
        }
        v20 = (struct s_144223360_39 *)sub_144da6540(v3->f0x9c_32);
        if (v20 == NULL) {
            v21 = 16;
        } else {
            v22 = (struct s_144223360_40 *)v20->f0x10a0_64;
            if (v22 == NULL) {
                v21 = 16;
            } else {
                v21 = v22->f0x3d78_32;
            }
        }
        v23 = (this->f0x132_8 & 0xef) | ((this->f0x128_32 != v21) << 4);
        this->f0x132_8 = v23;
        this->f0x128_32 = v21;
        v24 = sub_144e6ea40(v3->f0x9c_32);
        if (v24 == 0) {
            v25 = 0;
            v26 = v23;
        } else {
            v25 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v24))))), 0xf5aab522);
            v26 = this->f0x132_8;
        }
        v27 = (v26 & 0xdf) | ((this->f0x12c_32 != (uint32_t)v25) << 5);
        this->f0x132_8 = v27;
        this->f0x12c_32 = v25;
        v28 = (uint8_t)sub_1420b9600(v25, v3->f0x9c_32);
        this->f0x132_8 = (v27 & 0x7f) | (v28 << 7);
        if ((uint8_t)(v1 > -1) == v28) {
            v29 = (struct s_144223360_36 *)this->f0xc8_64;
            v30 = v28 & 1;
            v31 = v15 != 0 ? v30 : (v29 != NULL ? v30 : 0);
            v32 = (this->f0x133_8 & 0xfe) | v31;
            this->f0x133_8 = v32;
            if (v31 != 1) {
                v33 = 0;
                this->f0x133_8 = (this->f0x133_8 & 0xfd) | v33;
            } else {
                if (v15 != 0) {
                    v34 = (void *)this->f0xd8_64;
                    if (v34 != NULL) {
                        v35 = *(ptr_u *)v34;
                        v36 = VTCALL(v35, 144)(v34, 1, v35, v32);
                        if ((uint8_t)v36 != 0) {
                            v37 = 2;
                            this->f0x133_8 = (this->f0x133_8 & 0xfd) | v37;
                            goto L_b33;
                        }
                        v29 = (struct s_144223360_36 *)this->f0xc8_64;
                    }
                }
                if (v29 == NULL) {
                    v38 = 0;
                    this->f0x133_8 = (this->f0x133_8 & 0xfd) | v38;
                } else {
                    v39 = VCALL(v29, 144)(v29, 1);
                    v40 = (uint8_t)v39 << 1;
                    this->f0x133_8 = (this->f0x133_8 & 0xfd) | v40;
                }
            }
        }
    }
L_b33:
    if (v4 == 0 && (int32_t)this->f0x98_32 <= -1) {
        this->f0x88_64 = 0xffffffff;
        this->f0x80_64 = 0;
        this->f0xb8_64 = 0xffffffff;
        this->f0xb0_64 = 0;
        *(v256_u *)(((char *)((void *)this)) + 144) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    }
    this->sub_1442237e0();
    this->sub_140e4b640();
    if (((v3 != NULL) | v4) != 0 || (int32_t)this->f0x98_32 > -1) {
        return;
    }
    this->sub_144223a70(); return;
}

int32_t class_1465b7d20::sub_144223750(void *a2, uint64_t a3)
{
    uint8_t v1, v3, v6, v7;
    uint64_t v2, v4, v5;

    v1 = this->f0x130_8;
    v2 = (uint32_t)((a3 & 0xffffffffffffff00) | v1);
    v3 = v1 & 0x7f;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    this->f0x130_8 = v3;
    v5 = this->f0xc8_64;
    if (v5 != (uint64_t)a2) {
        this->f0x114_32 = *(uint32_u *)&g_14a95835c;
        v6 = a2 == NULL;
        if ((v6 | (v5 == 0)) == 0) {
            v4 = (v2 & 0xffffffffffffff00) | (v3 | 0x40);
            this->f0x130_8 = v4;
        } else if (((v5 != 0) | v6) == 0) {
            v4 = (uint32_t)((a3 & 0xffffffffffffff00) | (v1 | 0x80));
            this->f0x130_8 = v4;
        }
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        v7 = ((uint8_t)v4 & 0xbf) | ((*(uint32_u *)&g_14a95835c - this->f0x114_32 <= this->f0x38_32) << 6);
        this->f0x130_8 = v7;
        v4 = (v4 & 0xffffffffffffff00) | v7;
    }
    return v4;
}

void class_1465b7d20::sub_1442237e0()
{
    uint64_t r9;
    void *v1, *v2, *v5;
    uint8_t v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v26,
        v27, v28, v29, v30;
    struct s_1442237e0_32 *v12;
    uint32_t v17, v23;
    struct s_1442237e0_33 *v31;

    v1 = (void *)this->f0xa0_64;
    if ((int32_t)this->f0x88_32 < 0) {
        if ((int32_t)this->f0x98_32 < 0) {
            if ((int32_t)this->f0xb8_32 < 0) {
                v2 = v1;
            } else {
                v2 = (void *)this->f0xb0_64;
            }
        } else {
            v2 = (void *)this->f0x90_64;
        }
    } else {
        v2 = (void *)this->f0x80_64;
    }
    v3 = this->f0x131_8 | 0x40;
    v4 = (this->f0x130_8 & 0xc1) | 6;
    this->f0x130_8 = v4;
    this->f0x131_8 = v3 & 0xc5;
    v5 = (void *)this->f0x18_64;
    if (((v5 != NULL) & (this->f0x10_64 != 0)) != 1) {
        v6 = 0;
    } else {
        v6 = *(uint8_t *)v5 << 2;
    }
    v7 = (v3 & 0xc1) | v6;
    this->f0x131_8 = v7;
    if (v2 == NULL) {
        v8 = v4;
    } else {
        v9 = (*(uint8_t *)(((char *)(v2)) + 59) << 3) | v4;
        this->f0x130_8 = v9;
        v10 = 1;
        v11 = ((v9 & 0xcd) | (*(uint8_t *)(((char *)(v2)) + 56) << 1)) ^ 2;
        this->f0x130_8 = v11;
        if ((this->f0x133_8 & 4) != 0 && *(uint8_t *)(((char *)(v2)) + 58) == 1) {
            v12 = (struct s_1442237e0_32 *)sub_145073c10();
            v10 = (v12->f0xc18_8 & 4) >> 2;
        }
        v13 = (v11 & 0xcb) | (uint8_t)(v10 != 0 ? (uint32_t)(uint8_t)((*(uint8_t *)(((char *)(v2)) + 57) ^ 1) << 2) : 4);
        this->f0x130_8 = v13;
        v14 = v7 | (*(uint8_t *)(((char *)(v2)) + 65) << 3);
        this->f0x131_8 = v14;
        v15 = *(uint8_t *)(((char *)(v2)) + 60);
        v16 = (uint8_t)(((r9 & 0xffffffffffffff00) | v15) << 1) | v14;
        this->f0x131_8 = v16;
        if (v15 != 1) {
            v17 = 0;
        } else {
            v17 = *(uint8_t *)(((char *)(v2)) + 64);
        }
        v18 = (v16 & 0xcb) | ((uint8_t)((v6 >> 2) | v17) << 2);
        this->f0x131_8 = v18;
        v19 = *(uint8_t *)(((char *)(v2)) + 63);
        v20 = (v19 << 4) | v18;
        this->f0x131_8 = v20;
        v21 = *(uint8_t *)(((char *)(v2)) + 66) == 0 ? (uint32_t)(uint8_t)(v19 << 5) : 32;
        v22 = v20 | v21;
        this->f0x131_8 = v22;
        v23 = *(uint8_t *)(((char *)(v2)) + 67) != 0 ? (uint32_t)(uint8_t)((v21 << 1) ^ 0x40) : 0;
        this->f0x131_8 = (v22 & 0xbf) | (uint8_t)v23;
        v24 = (*(uint8_t *)(((char *)(v2)) + 61) << 5) | v13;
        this->f0x130_8 = v24;
        v25 = (*(uint8_t *)(((char *)(v2)) + 62) << 4) | v24;
        this->f0x130_8 = v25;
        v8 = v25;
    }
    if (((v1 == NULL) | ((int32_t)(this->f0xa8_32 | this->f0xb8_32) < 0)) != 0) {
        return;
    }
    v26 = v8 | (*(uint8_t *)(((char *)(v1)) + 61) << 5);
    this->f0x130_8 = v26;
    v27 = (*(uint8_t *)(((char *)(v1)) + 62) << 4) | v26;
    this->f0x130_8 = v27;
    v28 = (v27 & 0xf7) | (*(uint8_t *)(((char *)(v1)) + 59) << 3);
    this->f0x130_8 = v28;
    v29 = 1;
    v30 = ((v28 & 0xfd) | (*(uint8_t *)(((char *)(v1)) + 56) << 1)) ^ 2;
    this->f0x130_8 = v30;
    if ((this->f0x133_8 & 4) != 0 && *(uint8_t *)(((char *)(v1)) + 58) == 1) {
        v31 = (struct s_1442237e0_33 *)sub_145073c10();
        v29 = (v31->f0xc18_8 & 4) >> 2;
    }
    this->f0x130_8 = (v30 & 0xfb) | (uint8_t)(v29 != 0 ? (uint32_t)(uint8_t)((*(uint8_t *)(((char *)(v1)) + 57) ^ 1) << 2) : 4);
    return;
}

int8_t class_1465b7d20::sub_144223a70()
{
    uint8_t v1, v2;

    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    this->f0x100_64 = 0xffffffffffffffff;
    this->f0x108_32 = 0xffffffff;
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 192)), 0);
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 208)), 0);
    v1 = this->f0x130_8;
    this->f0x131_8 = this->f0x131_8 & 0xf1;
    v2 = (v1 & 0x78) | 6;
    this->f0x130_8 = v2;
    return v2;
}

int32_t sub_144223af0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    void *v1, *v7;
    uint64_t v2, v3, v11, v13;
    uint32_t v4, v6, v8, v12, v14;
    struct s_144223af0_32 *v5;
    struct class_1462e6510 *v9;
    struct s_140047dc0_0 *v10;
    uint32_t local_48;
    uint32_t local_44;

    local_48 = a2;
    v1 = (void *)sub_144f516d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = 0;
    do {
        if ((uint8_t)sub_14121da50(v1, (uint32_t)v2) == 0) goto continue_b13;
        v3 = (uint64_t)v1 + 96 + v2 * 112;
        if (*(uint32_u *)(v3 + 32) != local_48) goto continue_b13;
        v4 = (rbp & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(v3 + 51) != 1) {
            return v4;
        }
        if ((uint8_t)sub_143d52780(v1, (uint32_t)v2, 0) == 0) {
            return v4;
        }
        v5 = (struct s_144223af0_32 *)sub_143d58430(v1, (uint32_t)v2);
        if (v5 == NULL) break;
        v6 = v5->f0x2c_32;
        if (v6 == 0) {
            rbp = v6;
            goto continue_b13;
        }
        v7 = (void *)v5->f0x30_64;
        v8 = 0;
        do {
            v9 = (struct class_1462e6510 *)sub_1400aea10(v6, v7, v8);
            if (v9 == NULL) goto continue_144223bca;
            v10 = (struct s_140047dc0_0 *)class_1462e6510__vf82(v9);
            if (v10 == NULL) goto continue_144223bca;
            v11 = sub_140047dc0(v10, a3, &local_44);
            v12 = local_44;
            if (((uint8_t)v11 & (v12 != -1)) != 0) {
                v13 = sub_144fcffe0(((struct s_1400016d0_33 *)(v9)), v12, 1);
                return ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
            }
        continue_144223bca:
            v14 = v8 + 1;
            v8 = v14;
        } while (v6 != v8);
        rbp = v6;
    continue_b13:
        v2 = v2 + 1;
    } while (v2 != 8);
    return 0;
}

void sub_144223c10(struct s_144223c10_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void class_1465b7d20::sub_144223c70()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    uint64_t v5, v6;

    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 32)), 1);
    v1 = (struct s_1452e2b10_0 *)this->f0xf8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xf0_16);
    }
    this->f0xf8_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0xe8_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xe0_16);
    }
    this->f0xe8_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0xd8_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0xd0_16);
    }
    this->f0xd8_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0xc8_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0xc0_16);
    }
    this->f0xc8_64 = 0;
    this->f0x54_32 = 0;
    v5 = this->f0x58_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v6 = this->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return;
}
