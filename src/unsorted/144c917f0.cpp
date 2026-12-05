#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c917f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d200.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140264850.h"
#include "unsorted/140465670.h"
#include "unsorted/1406578a0.h"
#include "unsorted/141191450.h"
#include "unsorted/1413d98e0.h"
#include "unsorted/14314db20.h"
#include "unsorted/1431506a0.h"
#include "unsorted/14315dbd0.h"
#include "unsorted/143c3e300.h"
#include "unsorted/1448d3560.h"
#include "unsorted/144c91770.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efd710.h"
#include "unsorted/144f82240.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145145d00.h"
#include "unsorted/145227760.h"

void class_14670cec0::vf3()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 72);
    if (v1 == NULL || *(uint32_u *)v1 == 0) {
        this->sub_144c91de0(1); return;
    }
    this->sub_144c91cd0(1); return;
}

void class_14670cec0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd62e0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_14670cec0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v5, *v30, *v38;
    struct s_144c91850_32 *v2, *v12, *v14, *v39, *v41;
    uint64_t v3, v7, v13, v15, v28, v29, v40;
    uint8_t v4, v31, v32, v33, v34, v35, v36, v37;
    struct s_144c91850_34 *v6;
    uint32_t v8, v9, v16, v18, v20;
    bool v10, v17, v22, v26;
    struct s_14017c310_0 *v11;
    int64_t v19, v21, v23, v24, v25;
    struct s_144c91850_33 *v27;
    uint8_t local_48[8];

    if (a3 != 1) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
    if (*(uint64_u *)local_48 == 0) {
        *(uint8_t *)local_48 = 0;
        v2 = (struct s_144c91850_32 *)this->f0x8_64;
        if (v2->f0x3c_8 != 1) {
            sub_14315dbd0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x50_32, 0);
            return;
        }
        v3 = sub_1431506a0(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, ((char *)((void *)this)) + 152, local_48);
        v4 = *(uint8_t *)local_48;
        if (((~(uint8_t)v3 | v4) & 1) == 0) {
            this->f0x9c_8 = 1;
        } else if ((v4 & 1) != 0) {
            return;
        }
        v2 = (struct s_144c91850_32 *)this->f0x8_64;
        sub_14315dbd0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x50_32, 0);
    } else {
        v5 = *(ptr_u *)(this->f0x8_64 + 72);
        if (v5 == NULL || *(uint32_u *)v5 == 0) {
            v6 = (struct s_144c91850_34 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
            if (v6 == NULL) {
                return;
            }
            v7 = sub_144e6ea40(v6->f0x9c_32);
            if (v7 == 0) {
                return;
            }
            v8 = *(uint32_u *)&g_14aaf3f28;
            for (;;) {
                if ((v8 & 0x10000ff) == 0) {
                    v9 = *(uint32_u *)&g_14aaf3f28;
                    v10 = v8 == v9;
                    *(uint32_u *)&g_14aaf3f28 = v10 ? v8 | 0x1000000 : v9;
                    if (v8 != v9) {
                        v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v7)));
                    v12 = (struct s_144c91850_32 *)this->f0x8_64;
                    if (v12->f0x3c_8 == 1) {
                        v13 = sub_1401ff310(v11, v12->f0x38_32);
                        v12 = (struct s_144c91850_32 *)this->f0x8_64;
                        if ((uint8_t)v13 != 0) {
                            this->f0x9c_8 = 1;
                            this->f0x98_32 = (uint32_t)sub_1401ff510(v11, v12->f0x38_32);
                            v12 = (struct s_144c91850_32 *)this->f0x8_64;
                        }
                    }
                    sub_143c3e300(v11, v12->f0x40_32, v12->f0x38_32, v12->f0x50_32, 0x8000);
                    v14 = (struct s_144c91850_32 *)this->f0x8_64;
                    if (v14->f0x3c_8 != 0 || v14->f0x3d_8 == 1) {
                        sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
                        sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_48)), this);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28))); return;
                }
                v15 = v8;
                v16 = *(uint32_u *)&g_14aaf3f28;
                v17 = v8 == v16;
                *(uint32_u *)&g_14aaf3f28 = v17 ? v8 + 0x10000 : v16;
                if (v8 != v16) {
                    v8 = v17 ? v15 : (uint64_t)v16;
                    continue;
                }
                v18 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
                v19 = *(uint64_u *)&g_14aaf3f38;
                v20 = v18;
                while (v20 != 0) {
                    if (v19 < 4294967296) {
                        pause();
                        v19 = *(uint64_u *)&g_14aaf3f38;
                    } else {
                        v21 = *(uint64_u *)&g_14aaf3f38;
                        v22 = v19 == v21;
                        *(uint64_u *)&g_14aaf3f38 = v22 ? v19 + -4294967296 : v21;
                        v23 = v22 ? v19 : v21;
                        if (v19 == v23) goto L_b39;
                        v19 = v23;
                    }
                    v20 = v20 - 1;
                }
                v24 = *(uint64_u *)&g_14aaf3f38;
                do {
                    *(uint64_u *)local_48 = v24;
                    for (; v24 <= 4294967295; v24 = *(uint64_u *)local_48) {
                        if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, local_48) != 0) goto L_b39;
                    }
                    v25 = *(uint64_u *)&g_14aaf3f38;
                    v26 = v24 == v25;
                    *(uint64_u *)&g_14aaf3f38 = v26 ? v24 + -4294967296 : v25;
                    v24 = v26 ? v24 : v25;
                } while (*(uint64_u *)local_48 != (uint64_t)v24);
            L_b39:
                v8 = v15;
            }
        } else {
            v27 = (struct s_144c91850_33 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
            if (v27 == NULL) {
                return;
            }
            v28 = sub_144d9fa40(v27->f0x9c_32);
            if (v28 == 0) {
                return;
            }
            v29 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v30 = (void *)(v28 + v29);
            v31 = *(uint8_t *)(((char *)(v30)) + 24);
            if (v31 != 30) {
                v32 = v31;
            } else {
                v33 = *(uint8_t *)(((char *)(v30)) + 25);
                if (v33 != 30) {
                    v32 = v33;
                } else {
                    v34 = *(uint8_t *)(((char *)(v30)) + 26);
                    if (v34 != 30) {
                        v32 = v34;
                    } else {
                        v35 = *(uint8_t *)(((char *)(v30)) + 27);
                        if (v35 != 30) {
                            v32 = v35;
                        } else {
                            v36 = *(uint8_t *)(((char *)(v30)) + 28);
                            if (v36 != 30) {
                                v32 = v36;
                            } else {
                                v37 = *(uint8_t *)(((char *)(v30)) + 29);
                                if (v37 == 30) {
                                    return;
                                }
                                v32 = v37;
                            }
                        }
                    }
                }
            }
            v38 = *(ptr_u *)(v28 + ((uint64_t)v32 << 3) + 160);
            if (v38 == NULL) {
                return;
            }
            v39 = (struct s_144c91850_32 *)this->f0x8_64;
            v40 = ((uint64_t)*(uint32_u *)v39->f0x48_64 << 32) | v39->f0x38_32;
            if (v40 == 0) {
                return;
            }
            if (v39->f0x3c_8 == 1) {
                if ((uint8_t)sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v38)) + 168)), v40, ((char *)((void *)this)) + 152) != 0) {
                    this->f0x9c_8 = 1;
                }
            }
            sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v38)) + 168)), v40, *(uint32_u *)(this->f0x8_64 + 80), 2);
            v41 = (struct s_144c91850_32 *)this->f0x8_64;
            if (v41->f0x3c_8 != 0 || v41->f0x3d_8 == 1) {
                sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
                sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_48)), this);
            }
        }
    }
    return;
}

void class_14670cec0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c91c10_32 *v1;
    void *v2;
    uint64_t local_18;

    if (a3 != 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_144c91c10_32 *)this->f0x8_64;
    if (local_18 != 0) {
        v2 = (void *)v1->f0x48_64;
        if (v2 == NULL || *(uint32_u *)v2 == 0) {
            this->sub_144c91de0(0); return;
        }
        this->sub_144c91cd0(0); return;
    }
    if (v1->f0x3d_8 == 1) {
        sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32); return;
    }
    if (this->f0x9c_8 == 1) {
        sub_14315dbd0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32, this->f0x98_32, 0); return;
    }
    return;
}

void class_14670cec0::sub_144c91cd0(uint8_t a2)
{
    void *v1, *v5, *v13;
    struct s_144c91cd0_32 *v2;
    uint64_t v3, v4, v15;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144c91cd0_33 *v14;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c91cd0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 != NULL) {
        v3 = sub_144d9fa40(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v5 = (void *)(v3 + v4);
            v6 = *(uint8_t *)(((char *)(v5)) + 24);
            if (v6 != 30) {
                v7 = v6;
            } else {
                v8 = *(uint8_t *)(((char *)(v5)) + 25);
                if (v8 != 30) {
                    v7 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v5)) + 26);
                    if (v9 != 30) {
                        v7 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v5)) + 27);
                        if (v10 != 30) {
                            v7 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v5)) + 28);
                            if (v11 != 30) {
                                v7 = v11;
                            } else {
                                v12 = *(uint8_t *)(((char *)(v5)) + 29);
                                if (v12 == 30) goto L_b14;
                                v7 = v12;
                            }
                        }
                    }
                }
            }
            v13 = *(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160);
            if (v13 != NULL) {
                v14 = (struct s_144c91cd0_33 *)this->f0x8_64;
                v15 = ((uint64_t)*(uint32_u *)v14->f0x48_64 << 32) | v14->f0x38_32;
                if (v15 != 0) {
                    if (v14->f0x3d_8 != 1) {
                        if (this->f0x9c_8 == 1) {
                            sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v13)) + 168)), v15, this->f0x98_32, 2);
                        }
                    } else {
                        sub_145147b60(((struct s_1400716e0_0 *)(((char *)(v13)) + 168)), v15, 2);
                    }
                }
            }
        }
    }
L_b14:
    if (a2 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
    }
    return;
}

void class_14670cec0::sub_144c91de0(uint64_t a2)
{
    void *v1;
    struct s_144c91de0_32 *v2;
    uint8_t v3;
    uint32_t v4, v5, v8, v10, v12, v21;
    bool v6, v9, v14, v18;
    uint64_t v7, v19;
    int64_t v11, v13, v15, v16, v17;
    struct s_144c91de0_33 *v20;
    uint128_t v22;
    uint16_t v23;
    struct s_14017c310_0 *v24;
    uint8_t local_61;
    uint64_t local_60;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c91de0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        v3 = a2;
    } else {
        local_61 = a2;
        v4 = *(uint32_u *)&g_14aaf3f28;
        for (;;) {
            if ((v4 & 0x10000ff) == 0) {
                v5 = *(uint32_u *)&g_14aaf3f28;
                v6 = v4 == v5;
                *(uint32_u *)&g_14aaf3f28 = v6 ? v4 | 0x1000000 : v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = *(uint32_u *)&g_14aaf3f28;
                v9 = v4 == v8;
                *(uint32_u *)&g_14aaf3f28 = v9 ? v4 + 0x10000 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
                v11 = *(uint64_u *)&g_14aaf3f38;
                v12 = v10;
                while (v12 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_14aaf3f38;
                    } else {
                        v13 = *(uint64_u *)&g_14aaf3f38;
                        v14 = v11 == v13;
                        *(uint64_u *)&g_14aaf3f38 = v14 ? v11 + -4294967296 : v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b17;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_14aaf3f38;
                do {
                    local_60 = v16;
                    for (; v16 <= 4294967295; v16 = local_60) {
                        if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, &local_60) != 0) goto L_b17;
                    }
                    v17 = *(uint64_u *)&g_14aaf3f38;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_14aaf3f38 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_60 != (uint64_t)v16);
            L_b17:
                v4 = v7;
            }
        }
        v19 = sub_144e6ea40(v2->f0x9c_32);
        if (v19 == 0) {
            v20 = (struct s_144c91de0_33 *)0x100000000;
        } else {
            v20 = (struct s_144c91de0_33 *)this->f0x8_64;
            v21 = this->f0x9c_32;
            v22 = *(uint32_u *)((uint8_t)v21 != 0 ? (uint64_t)this + 152 : (uint64_t)v20 + 80);
            v23 = v20->f0x3d_8 == 0 ? v21 << 15 : 0;
            v24 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v19)));
            sub_143c3e300(v24, v20->f0x40_32, v20->f0x38_32, v22, v23);
        }
        sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28)));
        v3 = local_61;
    }
    if (v3 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
        sub_141191450(((struct s_141191450_0 *)(local_60)), this);
    }
    return;
}
