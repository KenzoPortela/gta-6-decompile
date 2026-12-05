#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141320150.h"
#include "unsorted/140005030.h"
#include "unsorted/140040870.h"
#include "unsorted/1400708e0.h"
#include "unsorted/140070920.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/140291a00.h"
#include "unsorted/140d078b0.h"
#include "unsorted/14101b450.h"
#include "unsorted/1410f46f0.h"
#include "unsorted/144227a00.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/145647140.h"

void class_1465b8590::vf6()
{
    struct s_141320150_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v5, v6, v16, v17, v19, v22, v24, v27;
    struct s_140070920_0 *v7;
    struct s_144228070_1 *v8;
    int32_t v9;
    struct s_144227f50_1 *v10;
    uint32_t v11, v12, v13, v15, v26;
    struct s_144227f50_1 *v14;
    struct s_141320150_33 *v18;
    struct s_1413204c0_0 *v20, *v23;
    struct s_144227f50_1 *v21, *v25;

    v1 = (struct s_141320150_32 *)sub_144ea4d00();
    v2 = this->f0xb8_8;
    v3 = v2;
    if ((~v2 & 6) == 0 && (v1->f0x130_8 & 0x40) != 0 && (int32_t)v1->f0x108_32 < 0) {
        this->vf5();
        this->vf4();
        v3 = this->f0xb8_8;
    }
    if ((v3 & 2) != 0) {
        v4 = sub_141320450();
        v5 = sub_141320430();
        v6 = sub_141320480(this->f0xd8_64, ((void *)(this->f0xe0_64)));
        v7 = (struct s_140070920_0 *)this->f0xc0_64;
        v8 = (struct s_144228070_1 *)((struct class_146646620 *)(v7))->sub_140070920();
        if ((int32_t)v5 > -1) {
            return;
        }
        v9 = this->f0xec_32;
        if ((uint32_t)v6 != -1) {
            if ((uint32_t)v6 != (uint32_t)v9) {
                v10 = (struct s_144227f50_1 *)sub_144227ee0(this->f0xcc_32, ((void *)(this->f0xd0_64)), (uint32_t)v9);
                if (v10 != NULL) {
                    sub_144227f50(this, v10);
                    v7 = (struct s_140070920_0 *)this->f0xc0_64;
                }
                sub_144228070(this, ((struct s_140005030_32 *)(((struct class_146646620 *)(v7))->sub_144228460())), (uint32_t)v6);
                this->f0xec_32 = v6;
            }
        } else if (v9 > -1) {
            v11 = this->f0xe8_32;
            if (v11 == (uint32_t)v9) {
                v12 = v9;
            } else if (sub_144227ee0(this->f0xcc_32, ((void *)(this->f0xd0_64)), v11) == 0) {
                v12 = v9;
            } else {
                sub_144227f10(this, v11);
                v12 = this->f0xec_32;
            }
            this->f0xf0_64 = (uint64_t)v8;
            this->f0xe8_32 = v12;
            this->f0xec_32 = 0xffffffff;
        } else {
            if ((int32_t)v4 >= 0) {
                v13 = this->f0xe8_32;
                if ((uint32_t)v4 != v13) {
                    v14 = (struct s_144227f50_1 *)sub_144227ee0(this->f0xcc_32, ((void *)(this->f0xd0_64)), v13);
                    if (v14 != NULL) {
                        sub_144227f50(this, v14);
                    }
                    this->f0xf0_64 = (uint64_t)v8;
                    goto L_b34;
                }
            }
            if ((uint64_t)v8 == this->f0xf0_64) goto L_b10;
            v15 = this->f0xe8_32;
            v16 = ((uint64_t)(sub_144227ee0(this->f0xcc_32, ((void *)(this->f0xd0_64)), v15)));
            if (v16 != 0) {
                sub_144227f10(this, v15);
                v17 = this->f0xcc_32;
                v18 = (struct s_141320150_33 *)(v16 + 32);
                v19 = (v17 << 5) + this->f0xd0_64;
                if ((uint64_t)v18 != v19) {
                    do {
                        *(uint64_u *)(((char *)((void *)v18)) - 32) = v18->f0x0_64;
                        *(uint128_u *)(((char *)((void *)v18)) - 24) = *(uint128_u *)(((char *)((void *)v18)) + 8);
                        *(uint32_u *)(((char *)((void *)v18)) - 8) = v18->f0x18_32;
                        v18 = ((struct s_140291a00_59 *)(((char *)((void *)v18)) + 32));
                    } while ((uint64_t)v18 != v19);
                    v17 = this->f0xcc_32;
                }
                this->f0xcc_32 = (uint32_t)v17 - 1;
            }
            this->f0xf0_64 = (uint64_t)v8;
        L_b34:
            sub_144228070(this, v8, (uint32_t)v4);
            this->f0xe8_32 = v4;
        }
    }
L_b10:
    v20 = (struct s_1413204c0_0 *)this->f0xd0_64;
    v21 = (struct s_144227f50_1 *)sub_141320420(v20, ((struct s_141320930_2 *)(((char *)((void *)v20)) + ((uint64_t)this->f0xcc_32 << 5))), this);
    v22 = this->f0xcc_32;
    v23 = (struct s_1413204c0_0 *)this->f0xd0_64;
    v24 = (v22 << 5) + (uint64_t)v23;
    if ((uint64_t)v21 != v24) {
        v25 = v21;
        do {
            sub_144227f50(this, v25);
            v25 = ((struct s_1401d85a0_41 *)(((char *)((void *)v25)) + 32));
        } while ((uint64_t)v25 != v24);
        v22 = this->f0xcc_32;
        v23 = (struct s_1413204c0_0 *)this->f0xd0_64;
        v26 = v22;
    } else {
        v26 = v22;
    }
    v27 = (v22 << 5) + (uint64_t)v23;
    if ((uint64_t)v21 != v27) {
        this->f0xcc_32 = v26 - (uint32_t)((v27 - (uint64_t)v21) >> 5);
    }
    return;
}

uint64_t sub_141320420(struct s_1413204c0_0 *a1, struct s_141320930_2 *a2, struct class_1465b8590 *a3)
{
    return sub_1413204c0(a1, a2, a3);
}

int32_t sub_141320430(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_144ea4d00() + 152);
    return v1;
}

int32_t sub_141320450(void)
{
    struct s_141320450_32 *v1;
    int32_t v2;
    uint32_t v3;

    v1 = (struct s_141320450_32 *)sub_144ea4d00();
    v2 = v1->f0x88_32;
    if (v2 > -1) {
        v3 = v2;
    } else {
        v3 = v1->f0xa8_32;
    }
    return v3;
}

int32_t sub_141320480(uint64_t a1, void *a2)
{
    uint32_t v1;

    if (((a2 != NULL) & (a1 != 0)) == 1) {
        if (*(uint8_t *)a2 != 1) {
            return 0xffffffff;
        }
    }
    v1 = *(uint32_u *)(sub_144ea4d00() + 184);
    return v1;
}

uint64_t sub_1413204c0(struct s_1413204c0_0 *a1, struct s_141320930_2 *a2, struct class_1465b8590 *a3)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v2, v4, v6, v7, v9, v11, v12, v15, v16, v17, v20, v21, v22, v23, v27, v28, v30, v32,
        v33, v35, v36, v37, v38, v40, v42, v43, v45, v46, v48;
    uint32_t v3, v5, v18, v19, v29, v31, v39, v41;
    void *v8, *v34, *v44;
    uint8_t v10, v13, v14, v24;
    bool v25, v47;
    struct s_141320930_2 *v26;
    uint128_t local_1060;
    uint64_t local_1050;
    uint8_t local_1040[16];

    __chkstk();
    if ((void *)a1 == a2) {
        return (uint64_t)a1;
    }
    for (;;) {
        v1 = a1->f0x10_64;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a3->f0x78_32;
            if (v3 == 0) {
                v4 = 0;
                v2 = v4 == 0 ? v4 : v4 + 8;
            } else {
                v5 = v3 - 1;
                v6 = a3->f0x80_64;
                v7 = v5 & (uint32_t)v1;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
                v10 = v9 == 0;
                rbp = (rbp & 0xffffffffffffff00) | v10;
                if (((v9 == v1) | v10) == 0) {
                    for (;;) {
                        v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v5;
                        v11 = v7 << 4;
                        v8 = (void *)(v6 + v11);
                        v12 = *(uint64_u *)v8;
                        v13 = v12 != 0;
                        v14 = v12 != v1;
                        rbp = (rbp & 0xffffffffffffff00) | v14;
                        if ((v13 & v14) == 0) {
                            rbx = (void *)((v11 & 0xffffffffffffff00) | v13);
                            break;
                        }
                    }
                } else {
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v9 != 0));
                }
                if ((uint8_t)(uint64_t)rbx == 0) {
                    v15 = 0;
                    v2 = v15 == 0 ? v15 : v15 + 8;
                } else {
                    v2 = v8 == NULL ? (uint64_t)v8 : (uint64_t)v8 + 8;
                }
            }
        }
        v16 = a1->f0x8_64;
        if (v16 == 0) {
            v17 = 0;
        } else {
            v18 = a3->f0x78_32;
            if (v18 == 0) {
                rbx = NULL;
                v17 = rbx == NULL ? (uint64_t)rbx : (uint64_t)rbx + 8;
            } else {
                v19 = v18 - 1;
                v20 = a3->f0x80_64;
                v21 = v19 & (uint32_t)v16;
                rbx = (void *)(v20 + (v21 << 4));
                v22 = *(uint64_u *)rbx;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
                if (((v22 == v16) | (v22 == 0)) == 0) {
                    for (;;) {
                        v21 = (uint32_t)(((v21 << 4) + (v20 + 16) - v20) >> 4) & v19;
                        rbx = (void *)(v20 + (v21 << 4));
                        v23 = *(uint64_u *)rbx;
                        v24 = v23 != 0;
                        rbp = (rbp & 0xffffffffffffff00) | v24;
                        if ((v24 & (v23 != v16)) == 0) break;
                    }
                }
                if ((uint8_t)rbp == 0) {
                    rbx = NULL;
                    v17 = rbx == NULL ? (uint64_t)rbx : (uint64_t)rbx + 8;
                } else {
                    v17 = rbx == NULL ? (uint64_t)rbx : (uint64_t)rbx + 8;
                }
            }
        }
        if ((v2 | v17) == 0) break;
        v25 = v2 == 0;
        if (v25 || v17 == 0) {
            if (!v25 && (*(uint8_t *)(*(uint64_u *)v2 + 184) & 0x38) == 16) break;
            if (v17 == 0) goto L_1413205df;
        } else if ((*(uint8_t *)(*(uint64_u *)v2 + 184) & 0x38) != 16) goto L_1413205df;
        if ((*(uint8_t *)(*(uint64_u *)v17 + 184) & 0x38) == 16) break;
    L_1413205df:
        a1 = ((struct s_1401d85a0_41 *)(((char *)((void *)a1)) + 32));
        if ((void *)a1 == a2) {
            return (uint64_t)a1;
        }
    }
    for (;;) {
        v26 = ((struct s_141320930_2 *)(((char *)((void *)a2)) - 32));
        if ((void *)a1 == v26) {
            return (uint64_t)a1;
        }
        v27 = *(uint64_u *)(((char *)((void *)a2)) - 16);
        if (v27 == 0) {
            v28 = 0;
        } else {
            v29 = a3->f0x78_32;
            if (v29 == 0) {
                v30 = 0;
                v28 = v30 == 0 ? v30 : v30 + 8;
            } else {
                v31 = v29 - 1;
                v32 = a3->f0x80_64;
                v33 = v31 & (uint32_t)v27;
                v34 = (void *)(v32 + (v33 << 4));
                v35 = *(uint64_u *)v34;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v35 != 0);
                if (v35 != 0 && v35 != v27) {
                    do {
                        v33 = (uint32_t)(((v33 << 4) + (v32 + 16) - v32) >> 4) & v31;
                        v34 = (void *)(v32 + (v33 << 4));
                        v36 = *(uint64_u *)v34;
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v36 != 0);
                    } while (v36 != 0 && v36 != v27);
                }
                if ((uint8_t)rbp == 0) {
                    v34 = NULL;
                }
                v28 = v34 == NULL ? (uint64_t)v34 : (uint64_t)v34 + 8;
            }
        }
        v37 = *(uint64_u *)(((char *)((void *)a2)) - 24);
        if (v37 == 0) {
            v38 = 0;
        } else {
            v39 = a3->f0x78_32;
            if (v39 == 0) {
                v40 = 0;
                v38 = v40 == 0 ? v40 : v40 + 8;
            } else {
                v41 = v39 - 1;
                v42 = a3->f0x80_64;
                v43 = v41 & (uint32_t)v37;
                v44 = (void *)(v42 + (v43 << 4));
                v45 = *(uint64_u *)v44;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v45 != 0);
                if (v45 != 0 && v45 != v37) {
                    do {
                        v43 = (uint32_t)(((v43 << 4) + (v42 + 16) - v42) >> 4) & v41;
                        v44 = (void *)(v42 + (v43 << 4));
                        v46 = *(uint64_u *)v44;
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v46 != 0);
                    } while (v46 != 0 && v46 != v37);
                }
                if ((uint8_t)rbp == 0) {
                    v44 = NULL;
                }
                v38 = v44 == NULL ? (uint64_t)v44 : (uint64_t)v44 + 8;
            }
        }
        if ((v28 | v38) == 0) {
            a2 = v26;
            continue;
        }
        v47 = v28 == 0;
        if (v47 || v38 == 0) {
            if (!v47 && (*(uint8_t *)(*(uint64_u *)v28 + 184) & 0x38) == 16) {
                a2 = v26;
                continue;
            }
            if (v38 == 0) break;
        } else if ((*(uint8_t *)(*(uint64_u *)v28 + 184) & 0x38) != 16) break;
        if ((*(uint8_t *)(*(uint64_u *)v38 + 184) & 0x38) != 16) break;
        a2 = v26;
    }
    v48 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 5;
    sub_1413208d0(((struct s_140045f20_0 *)(local_1040)), v48);
    local_1060 = *(uint128_u *)local_1040;
    sub_141320930(((uint64_t)(&local_1050)), ((struct s_141320930_1 *)(a1)), v26, a3, v48 + 1, __unset(stack_30), __unset(stack_38));
    a1 = (struct s_1413204c0_0 *)local_1050;
    if (*(uint64_u *)&local_1040[8] >= 129) {
        sub_14101b450(((void *)(*(uint64_u *)local_1040)));
    }
    return (uint64_t)a1;
}

struct s_1413208d0_0 *sub_1413208d0(struct s_1413208d0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_20[16];

    if (a2 > 128) {
        sub_144228770(((struct s_140007b80_0 *)(local_20)), a2);
        v1 = *(ptr_u *)local_20;
        v2 = *(uint64_u *)&local_20[8];
        if (v2 <= 128) {
            sub_14101b450(v1);
            v1 = ((char *)((void *)a1)) + 16;
            v2 = 128;
        }
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_64 = v2;
    } else {
        a1->f0x0_64 = (uint64_t)a1 + 16;
        a1->f0x8_64 = a2;
    }
    return a1;
}

void sub_141320930(uint64_t a1, struct s_141320930_1 *a2, struct s_141320930_2 *a3, struct class_1465b8590 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r12;
    void *rbp;
    int64_t v1, v33, v38;
    uint64_t v2, v6, v7, v9, v11, v12, v14, v15, v16, v17, v19, v21, v22, v24, v25, v29, v32, v36, v39,
        v40, v42, v44, v45, v47, v48, v49, v51, v53, v54, v56, v57, v62, v63, v64, v66, v67, v68, v69,
        v71, v73, v74, v76, v77, v78, v80, v82, v83;
    void *v3, *v13, *v23, *v28, *v30, *v31, *v34, *v35, *v37, *v46, *v55, *v59, *v65, *v75, *v84, *v85;
    struct s_141320930_1 *v4, *v5, *v27;
    uint32_t v8, v10, v18, v20, v41, v43, v50, v52, v70, v72, v79, v81;
    bool v26, v58, v86;
    struct s_141320930_38 *v60, *v61;
    struct s_141320930_42 *v87;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    local_58 = a1;
    v1 = a5;
    v2 = a6;
    if (v1 - 1 <= (int64_t)a7) {
        v3 = (void *)(v2 + 32);
        v4 = ((struct s_141320930_1 *)(((char *)((void *)a2)) + 32));
        *(v256_u *)v2 = *(v256_u *)a2;
        if ((void *)v4 == a3) {
            v5 = a2;
        } else {
            v5 = a2;
            do {
                v6 = a2->f0x30_64;
                if (v6 == 0) {
                    v7 = 0;
                } else {
                    v8 = a4->f0x78_32;
                    if (v8 == 0) {
                        v9 = 0;
                        v7 = v9 == 0 ? v9 : v9 + 8;
                    } else {
                        v10 = v8 - 1;
                        v11 = a4->f0x80_64;
                        v12 = v10 & (uint32_t)v6;
                        v13 = (void *)(v11 + (v12 << 4));
                        v14 = *(uint64_u *)v13;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v14 != 0));
                        if (v14 != 0 && v14 != v6) {
                            do {
                                v12 = (uint32_t)(((v12 << 4) + (v11 + 16) - v11) >> 4) & v10;
                                v13 = (void *)(v11 + (v12 << 4));
                                v15 = *(uint64_u *)v13;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v15 != 0));
                            } while (v15 != 0 && v15 != v6);
                        }
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v13 = NULL;
                        }
                        v7 = v13 == NULL ? (uint64_t)v13 : (uint64_t)v13 + 8;
                    }
                }
                v16 = a2->f0x28_64;
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v18 = a4->f0x78_32;
                    if (v18 == 0) {
                        v19 = 0;
                        v17 = v19 == 0 ? v19 : v19 + 8;
                    } else {
                        v20 = v18 - 1;
                        v21 = a4->f0x80_64;
                        v22 = v20 & (uint32_t)v16;
                        v23 = (void *)(v21 + (v22 << 4));
                        v24 = *(uint64_u *)v23;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v24 != 0));
                        if (v24 != 0 && v24 != v16) {
                            do {
                                v22 = (uint32_t)(((v22 << 4) + (v21 + 16) - v21) >> 4) & v20;
                                v23 = (void *)(v21 + (v22 << 4));
                                v25 = *(uint64_u *)v23;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v25 != 0));
                            } while (v25 != 0 && v25 != v16);
                        }
                        v2 = a6;
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v23 = NULL;
                        }
                        v17 = v23 == NULL ? (uint64_t)v23 : (uint64_t)v23 + 8;
                    }
                }
                if ((v7 | v17) == 0) {
                    *(v256_u *)v3 = *(v256_u *)v4;
                    v3 = ((char *)(v3)) + 32;
                } else {
                    v26 = v7 == 0;
                    if (v26 || v17 == 0) {
                        if (!v26 && (*(uint8_t *)(*(uint64_u *)v7 + 184) & 0x38) == 16) {
                            *(v256_u *)v3 = *(v256_u *)v4;
                            v3 = ((char *)(v3)) + 32;
                            goto continue_b69;
                        }
                        if (v17 == 0) goto L_141320cd9;
                    } else if ((*(uint8_t *)(*(uint64_u *)v7 + 184) & 0x38) != 16) goto L_141320cd9;
                    if ((*(uint8_t *)(*(uint64_u *)v17 + 184) & 0x38) == 16) {
                        *(v256_u *)v3 = *(v256_u *)v4;
                        v3 = ((char *)(v3)) + 32;
                        goto continue_b69;
                    }
                L_141320cd9:
                    v5->f0x0_32 = v4->f0x0_32;
                    v5->f0x4_32 = a2->f0x24_32;
                    *(uint128_u *)(((char *)((void *)v5)) + 8) = *(uint128_u *)&a2->f0x28_64;
                    v5->f0x18_32 = a2->f0x38_32;
                    v5 = ((struct s_141320930_1 *)(((char *)((void *)v5)) + 32));
                }
            continue_b69:
                v27 = ((struct s_141320930_1 *)(((char *)((void *)v4)) + 32));
                a2 = v4;
                v4 = v27;
            } while ((void *)v4 != a3);
        }
        v5->f0x0_32 = a3->f0x0_32;
        v5->f0x4_32 = a3->f0x4_32;
        *(uint128_u *)(((char *)((void *)v5)) + 8) = *(uint128_u *)(((char *)((void *)a3)) + 8);
        v5->f0x18_32 = a3->f0x18_32;
        v28 = ((char *)((void *)v5)) + 32;
        if ((uint64_t)v3 != v2) {
            v29 = 0;
            do {
                v30 = (void *)(v2 + v29);
                v31 = ((char *)(v28)) + v29;
                *(uint32_u *)v31 = *(uint32_u *)v30;
                *(uint32_u *)(((char *)(v31)) + 4) = *(uint32_u *)(((char *)(v30)) + 4);
                *(uint128_u *)(((char *)(v31)) + 8) = *(uint128_u *)(((char *)(v30)) + 8);
                *(uint32_u *)(((char *)(v31)) + 24) = *(uint32_u *)(((char *)(v30)) + 24);
                v29 = v29 + 32;
            } while ((uint64_t)v30 + 32 != (uint64_t)v3);
        }
        v32 = a5 - ((int64_t)((uint64_t)v3 - v2) >> 5);
    } else {
        v33 = v1 / 2;
        local_60 = v33;
        v34 = ((char *)((void *)a2)) + (v33 << 5);
        local_68 = (uint64_t)v34;
        v35 = ((char *)(v34)) - 32;
        if (v35 == a2) {
            v36 = v33 - 1;
        } else {
            v37 = (void *)local_68;
            v38 = local_60;
            for (;;) {
                v39 = *(uint64_u *)(((char *)(v37)) - 16);
                if (v39 == 0) {
                    v40 = 0;
                } else {
                    v41 = a4->f0x78_32;
                    if (v41 == 0) {
                        v42 = 0;
                        v40 = v42 == 0 ? v42 : v42 + 8;
                    } else {
                        v43 = v41 - 1;
                        v44 = a4->f0x80_64;
                        v45 = v43 & (uint32_t)v39;
                        v46 = (void *)(v44 + (v45 << 4));
                        v47 = *(uint64_u *)v46;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v47 != 0));
                        if (v47 != 0 && v47 != v39) {
                            do {
                                v45 = (uint32_t)(((v45 << 4) + (v44 + 16) - v44) >> 4) & v43;
                                v46 = (void *)(v44 + (v45 << 4));
                                r12 = *(uint64_u *)v46;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(r12 != 0));
                            } while (r12 != 0 && r12 != v39);
                        }
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v46 = NULL;
                        }
                        v40 = v46 == NULL ? (uint64_t)v46 : (uint64_t)v46 + 8;
                    }
                }
                v48 = *(uint64_u *)(((char *)(v37)) - 24);
                if (v48 == 0) {
                    v49 = 0;
                } else {
                    v50 = a4->f0x78_32;
                    if (v50 == 0) {
                        v51 = 0;
                        v49 = v51 == 0 ? v51 : v51 + 8;
                    } else {
                        v52 = v50 - 1;
                        v53 = a4->f0x80_64;
                        v54 = v52 & (uint32_t)v48;
                        v55 = (void *)(v53 + (v54 << 4));
                        v56 = *(uint64_u *)v55;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v56 != 0));
                        if (v56 != 0 && v56 != v48) {
                            do {
                                v54 = (uint32_t)(((v54 << 4) + (v53 + 16) - v53) >> 4) & v52;
                                v55 = (void *)(v53 + (v54 << 4));
                                r12 = *(uint64_u *)v55;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(r12 != 0));
                            } while (r12 != 0 && r12 != v48);
                        }
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v55 = NULL;
                        }
                        v49 = v55 == NULL ? (uint64_t)v55 : (uint64_t)v55 + 8;
                    }
                }
                v57 = a6;
                if ((v40 | v49) == 0) goto continue_141320b1c;
                v58 = v40 == 0;
                if (v58 || v49 == 0) {
                    if (!v58 && (*(uint8_t *)(*(uint64_u *)v40 + 184) & 0x38) == 16) goto continue_141320b1c;
                    if (v49 == 0) break;
                } else if ((*(uint8_t *)(*(uint64_u *)v40 + 184) & 0x38) != 16) break;
                if ((*(uint8_t *)(*(uint64_u *)v49 + 184) & 0x38) != 16) break;
            continue_141320b1c:
                v38 = v38 - 1;
                v59 = ((char *)(v35)) - 32;
                if (v59 == a2) {
                    v36 = v38 - 1;
                    goto L_b77;
                }
                v37 = v35;
                v35 = v59;
            }
            sub_141320930(((uint64_t)(local_50)), a2, ((struct s_141320930_2 *)(v35)), a4, v38, v57, a7);
            a2 = ((struct s_141320930_1 *)(*(ptr_u *)local_50));
            v36 = *(uint64_u *)&local_50[8];
        }
    L_b77:
        v60 = (struct s_141320930_38 *)local_68;
        if ((void *)v60 == a3) {
            v61 = v60;
            v62 = 1;
            v63 = a7;
            v64 = local_60;
            v65 = ((char *)((void *)v60)) + 32;
            v66 = a6;
        } else {
            v67 = 0;
            for (;;) {
                v68 = v60->f0x10_64;
                if (v68 == 0) {
                    v69 = 0;
                } else {
                    v70 = a4->f0x78_32;
                    if (v70 == 0) {
                        v71 = 0;
                        v69 = v71 == 0 ? v71 : v71 + 8;
                    } else {
                        v72 = v70 - 1;
                        v73 = a4->f0x80_64;
                        v74 = v72 & (uint32_t)v68;
                        v75 = (void *)(v73 + (v74 << 4));
                        v76 = *(uint64_u *)v75;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v76 != 0));
                        if (v76 != 0 && v76 != v68) {
                            do {
                                v74 = (uint32_t)(((v74 << 4) + (v73 + 16) - v73) >> 4) & v72;
                                v75 = (void *)(v73 + (v74 << 4));
                                r12 = *(uint64_u *)v75;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(r12 != 0));
                            } while (r12 != 0 && r12 != v68);
                        }
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v75 = NULL;
                        }
                        v69 = v75 == NULL ? (uint64_t)v75 : (uint64_t)v75 + 8;
                    }
                }
                v77 = v60->f0x8_64;
                if (v77 == 0) {
                    v78 = 0;
                } else {
                    v79 = a4->f0x78_32;
                    if (v79 == 0) {
                        v80 = 0;
                        v78 = v80 == 0 ? v80 : v80 + 8;
                    } else {
                        v81 = v79 - 1;
                        v82 = a4->f0x80_64;
                        v83 = v81 & (uint32_t)v77;
                        v84 = (void *)(v82 + (v83 << 4));
                        rbp = *(ptr_u *)v84;
                        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(rbp != NULL);
                        if (rbp != NULL && (uint64_t)rbp != v77) {
                            rbp = (void *)(v82 + 16);
                            do {
                                v83 = (uint32_t)(((v83 << 4) + (uint64_t)rbp - v82) >> 4) & v81;
                                v84 = (void *)(v82 + (v83 << 4));
                                v85 = *(ptr_u *)v84;
                                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v85 != NULL);
                            } while (v85 != NULL && (uint64_t)v85 != v77);
                        }
                        if ((uint8_t)r12 == 0) {
                            v84 = NULL;
                        }
                        v78 = v84 == NULL ? (uint64_t)v84 : (uint64_t)v84 + 8;
                    }
                }
                if ((v69 | v78) != 0) {
                    v86 = v69 == 0;
                    if (v86 || v78 == 0) {
                        if (!v86 && (*(uint8_t *)(*(uint64_u *)v69 + 184) & 0x38) == 16) goto L_141320f56;
                        if (v78 == 0) goto continue_141320f3a;
                    } else if ((*(uint8_t *)(*(uint64_u *)v69 + 184) & 0x38) != 16) goto continue_141320f3a;
                    if ((*(uint8_t *)(*(uint64_u *)v78 + 184) & 0x38) != 16) goto continue_141320f3a;
                }
            L_141320f56:
                v64 = local_60;
                v63 = a7;
                v66 = a6;
                sub_141320930(((uint64_t)(local_50)), ((struct s_141320930_1 *)(v60)), a3, a4, a5 - v64 - v67, v66, v63);
                v61 = (struct s_141320930_38 *)local_68;
                v65 = *(ptr_u *)local_50;
                v62 = v67 + *(uint64_u *)&local_50[8];
                goto L_b114;
            continue_141320f3a:
                v60 = ((struct s_140d09fd0_32 *)(((char *)((void *)v60)) + 32));
                if ((void *)v60 != a3) {
                    v67 = v67 + 1;
                } else {
                    break;
                }
            }
            v61 = (struct s_141320930_38 *)local_68;
            v62 = v67 + 2;
            v63 = a7;
            v64 = local_60;
            v65 = ((char *)((void *)v60)) + 32;
            v66 = a6;
        }
    L_b114:
        v28 = (void *)sub_144228490(a2, ((struct s_143d5ad70_0 *)(v61)), v65, v64 - v36, v62, v66, v63);
        v32 = v62 + v36;
    }
    v87 = (struct s_141320930_42 *)local_58;
    v87->f0x0_64 = (uint64_t)v28;
    v87->f0x8_64 = v32;
    return;
}
