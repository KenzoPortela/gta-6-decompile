#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f07420.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408e0590.h"
#include "unsorted/142f07410.h"
#include "unsorted/144d9a260.h"

struct class_1463a1e50 *class_1463a1e50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463a1e50::vf1(struct s_142f07450_1 *a2)
{
    void *v1, *v3, *v4, *v14, *v18, *v21, *v26, *v27, *v28, *v30, *v31;
    uint32_t v2, v7, v8, v10, v13, v16, v17, v20, v22, v23, v24, v29;
    uint8_t v5;
    struct s_142f07450_32 *v6;
    struct s_142f07450_34 *v9;
    struct s_142f07450_36 *v11;
    struct s_142f07450_37 *v12;
    uint128_t v15, v19;
    uint64_t v25;

    ((struct class_1463a1dd0 *)((struct class_1463a1dd0 *)this))->vf1(a2);
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2);
    }
    v2 = this->f0x74_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x78_64;
        v4 = v3;
        v5 = 0;
        do {
            v6 = (struct s_142f07450_32 *)sub_1408e0590(*(uint32_u *)v4);
            if (v6 == NULL) goto L_b20;
            v7 = *(uint32_u *)(a2->f0x8_64 + 24);
            if (v7 != 0) {
                v8 = v7;
            } else {
                v9 = (struct s_142f07450_34 *)a2->f0x0_64;
                v10 = *(uint32_u *)(v9->f0x0_64 + 8);
                if (v10 == 0) {
                    v11 = (struct s_142f07450_36 *)v9->f0x8_64;
                    if (v11 == NULL) {
                        v8 = 0;
                    } else {
                        v12 = (struct s_142f07450_37 *)v11->f0x10_64;
                        if (v12 == NULL) {
                            v8 = 0;
                        } else {
                            v8 = v12->f0x14_32;
                        }
                    }
                } else {
                    v8 = v10;
                }
            }
            v13 = v6->f0x0_32;
            if (v13 == 0) goto L_b20;
            v14 = (void *)v6->f0x8_64;
            v15 = (uint8_t)v8 & 0x7f;
            v16 = v8 >> 7;
            for (;;) {
                v17 = v16 & (v13 - 1);
                v18 = ((char *)(v14)) + (uint64_t)v17 * 1808;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = ((char *)(v18)) + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 112) != v8) goto continue_142f0751e;
                        v24 = (v17 << 4) | v23;
                        v25 = (uint64_t)(v23 & 0xf) * 112;
                        if (v24 == -1) goto L_b20;
                        v26 = (void *)this->f0x50_64;
                        if (v26 != NULL) {
                            VCALL(v26, 1)(v26, a2, v25, v21);
                        }
                        v27 = (void *)((v24 != -1 ? v25 + ((uint64_t)v14 + (uint64_t)(v24 >> 4) * 1808) + 16 : 0) + 8);
                        VCALL(v27, 1)(v27, a2);
                        v28 = (void *)this->f0x60_64;
                        v5 = 1;
                        if (v28 == NULL) goto L_b20;
                        VCALL(v28, 1)(v28, a2);
                        goto L_b20;
                    continue_142f0751e:
                        v29 = (v22 - 1) & v22;
                        v22 = v29;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        L_b20:
            v4 = ((char *)(v4)) + 4;
        } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 2));
        if ((v5 & 1) != 0) {
            v30 = (void *)this->f0x68_64;
            if (v30 == NULL) {
                return;
            }
            VCALL(v30, 1)(v30, a2); return;
        }
    }
    v31 = (void *)this->f0x58_64;
    if (v31 != NULL) {
        VCALL(v31, 1)(v31, a2);
    }
    v30 = (void *)this->f0x68_64;
    if (v30 == NULL) {
        return;
    }
    VCALL(v30, 1)(v30, a2); return;
}

void class_1463a1dd0::vf1(struct s_142f07450_1 *a2)
{
    uint64_t v1, v8, v10, v19, v21, v30, v34, v37, v44;
    void *v2, *v7, *v12, *v28, *v29, *v32, *v33, *v35, *v38, *v41, *v43;
    struct s_142f07620_32 *v3, *v16;
    struct s_142f07620_33 *v4, *v17;
    uint32_t v5, v6, v9, v11, v13, v15, v18, v20, v23, v25, v27, v31, v36, v39, v40, v42, v45, v46, v47;
    bool v14, v24, v26;
    struct s_142f07620_34 *v22;

    a2->f0x10_32 = this->f0x10_32;
    v1 = (uint64_t)this + 24;
    a2->f0x14_32 = this->f0x14_32;
    v2 = (void *)a2->f0x0_64;
    v3 = ((struct s_142f07620_32 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = (struct s_142f07620_33 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = this->f0x1c_32;
            if (v5 != 0) {
                v6 = v4->f0x0_32;
                if (v6 == 0) {
                    v7 = NULL;
                    v1 = v7 != NULL ? (uint64_t)v7 + 4 : v1;
                } else {
                    v8 = v4->f0x8_64;
                    v9 = v6 - 1;
                    v10 = v9 & v5;
                    v11 = *(uint32_u *)(v8 + (v10 << 3));
                    if (((v11 == v5) | (v11 == 0)) != 0) {
                        if (v11 == 0) {
                            v12 = NULL;
                            goto L_b12;
                        }
                    } else {
                        do {
                            v10 = (uint32_t)((v8 + 8 + (v10 << 3) - v8) >> 3) & v9;
                            v13 = *(uint32_u *)(v8 + (v10 << 3));
                            v14 = v13 == 0;
                        } while (!v14 && v13 != v5);
                        if (v14) {
                            v12 = NULL;
                            goto L_b12;
                        }
                    }
                    v12 = (void *)(v8 + (v10 << 3));
                L_b12:
                    v1 = v12 != NULL ? (uint64_t)v12 + 4 : v1;
                }
            }
        }
    }
    a2->f0x18_32 = *(uint32_u *)v1;
    a2->f0x30_8 = this->f0x20_8;
    a2->f0x69_8 = 1;
    a2->f0x54_32 = 0;
    v15 = this->f0x8_32;
    if (v15 != 0) {
        v16 = ((struct s_142f07620_32 *)(*(ptr_u *)v2));
        if (v16 != NULL) {
            v17 = (struct s_142f07620_33 *)v16->f0x20_64;
            if (v17 != NULL) {
                v18 = v17->f0x0_32;
                if (v18 != 0) {
                    v19 = v17->f0x8_64;
                    v20 = v18 - 1;
                    v21 = v20 & v15;
                    v22 = (struct s_142f07620_34 *)(v19 + (v21 << 3));
                    v23 = *(uint32_u *)v22;
                    v24 = v23 == 0;
                    if (((v23 == v15) | v24) != 0) {
                        if (v24) goto L_b29;
                    } else {
                        do {
                            v21 = (uint32_t)((v19 + 8 + (v21 << 3) - v19) >> 3) & v20;
                            v22 = (struct s_142f07620_34 *)(v19 + (v21 << 3));
                            v25 = *(uint32_u *)v22;
                            v26 = v25 == 0;
                        } while (!v26 && v25 != v15);
                        if (v26) goto L_b29;
                        if (v22 == NULL) goto L_b29;
                    }
                    v27 = v22->f0x4_32;
                    if (v27 != 0) {
                        if (a2->f0x50_32 == 0) {
                            v28 = (void *)a2->f0x58_64;
                            v29 = ((char *)((void *)a2)) + 96;
                            if (((v28 == NULL) | (v29 == v28)) != 0) {
                                v30 = 0;
                            } else {
                                sub_144d9c130(((uint64_t)(v28)));
                                v30 = a2->f0x54_32;
                            }
                            a2->f0x58_64 = (uint64_t)v29;
                            a2->f0x50_32 = 1;
                        } else {
                            v30 = 0;
                            v29 = (void *)a2->f0x58_64;
                        }
                        a2->f0x54_32 = v30 + 1;
                        *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v30 << 2)) = v27;
                        goto L_b43;
                    }
                }
            }
        }
    }
L_b29:
    v31 = this->f0x2c_32;
    if (v31 != 0) {
        v32 = ((char *)((void *)a2)) + 96;
        v33 = (void *)this->f0x30_64;
        v34 = 0;
        do {
            v35 = ((char *)(v33)) + v34;
            if (*(uint32_u *)v35 == 0) goto continue_b42;
            v36 = a2->f0x54_32;
            if (v36 != a2->f0x50_32) {
                v37 = v36;
                v38 = (void *)a2->f0x58_64;
            } else {
                v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                if (v39 < 3) {
                    v40 = v36;
                    v38 = v32;
                } else {
                    v38 = (void *)sub_144d9c140(4, (uint64_t)v39 << 2);
                    v40 = a2->f0x54_32;
                }
                if (v40 != 0) {
                    memcpy(v38, ((void *)(a2->f0x58_64)), (uint64_t)v40 << 2);
                }
                v41 = (void *)a2->f0x58_64;
                if (((v41 == NULL) | (v32 == v41)) == 0) {
                    sub_144d9c130(((uint64_t)(v41)));
                }
                a2->f0x58_64 = (uint64_t)v38;
                a2->f0x50_32 = v39;
                v37 = a2->f0x54_32;
            }
            a2->f0x54_32 = v37 + 1;
            *(uint32_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 2)) = *(uint32_u *)v35;
        continue_b42:
            v34 = v34 + 4;
        } while ((uint64_t)v31 << 2 != v34);
    }
L_b43:
    a2->f0x38_32 = 0;
    v42 = this->f0x3c_32;
    if (v42 == 0) {
        return;
    }
    v43 = (void *)this->f0x40_64;
    v44 = 0;
    v45 = 0;
    do {
        v46 = *(uint32_u *)(((char *)(v43)) + v44);
        if (v46 != 0) {
            v47 = v45 + 1;
            a2->f0x38_32 = v47;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v45 << 2) + 60) = v46;
            v45 = v47;
        }
        v44 = v44 + 4;
    } while ((uint64_t)v42 << 2 != v44);
    return;
}

void class_1463a1e50::dtor()
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6, v7, v8;

    this->vt = ((struct class_1463a1e50_vtbl *)((void *)&g_1463a1e50));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x58_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x60_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x68_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    this->f0x74_32 = 0;
    v6 = this->f0x78_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->vt = ((struct class_1463a1e50_vtbl *)((void *)&g_1463a1dd0));
    this->f0x3c_32 = 0;
    v7 = this->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v8 = this->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}
