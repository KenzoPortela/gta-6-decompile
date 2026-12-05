#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528b550.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040580.h"
#include "unsorted/140072420.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/14010a790.h"
#include "unsorted/1401b3540.h"
#include "unsorted/140458660.h"
#include "unsorted/14045c620.h"
#include "unsorted/1406d7860.h"
#include "unsorted/1407f2800.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140901a10.h"
#include "unsorted/140fa2b00.h"
#include "unsorted/1424e5c40.h"
#include "unsorted/144391990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e59680.h"
#include "unsorted/144eb7c30.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145074600.h"
#include "unsorted/145076fe0.h"
#include "unsorted/1456c1310.h"
#include "unsorted/145f0a570.h"
#include "unsorted/145f0a5b0.h"
#include "unsorted/145f0a7f0.h"

void class_1465ec140::vf5(struct s_14528b550_1 *a2, uint64_t a3)
{
    if (a2->f0x2b0_64 == 0) {
        return;
    }
    sub_14528b5b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3); return;
}

void class_1465ec1c0::vf5(struct s_14528b570_1 *a2, uint64_t a3)
{
    if (a2->f0x2b0_64 == 0) {
        return;
    }
    sub_14528b680(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3); return;
}

void class_1465ec240::vf5(struct s_14528b590_1 *a2, uint64_t a3)
{
    if (a2->f0x2b0_64 == 0) {
        return;
    }
    sub_14528b750(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3); return;
}

void sub_14528b5b0(struct s_14528b5b0_0 *a1, struct s_14528b5b0_1 *a2, uint64_t a3)
{
    struct s_14528b5b0_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14528b5b0_34 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x2b0_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)sub_145028510) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = sub_145028510((struct class_14633c140 *)v1);
    }
    if (v3 == 0) {
        *(uint64_u *)local_58 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_58 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_58 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_48[8] = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_145f0a7f0;
    *(uint64_u *)&local_58[8] = v4;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_14528bc10(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_14528bc10_2 *)(local_38)));
    return;
}

void sub_14528b680(struct s_14528b680_0 *a1, struct s_14528b680_1 *a2, uint64_t a3)
{
    struct s_14528b680_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14528b680_34 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x2b0_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)sub_145028510) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = sub_145028510((struct class_14633c140 *)v1);
    }
    if (v3 == 0) {
        *(uint64_u *)local_58 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_58 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_58 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_48[8] = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_145f0a5b0;
    *(uint64_u *)&local_58[8] = v4;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_14528b950(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_14528b950_2 *)(local_38)));
    return;
}

void sub_14528b750(struct s_14528b750_0 *a1, struct s_14528b750_1 *a2, uint64_t a3)
{
    struct s_14528b750_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_14528b750_34 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x2b0_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)sub_145028510) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = sub_145028510((struct class_14633c140 *)v1);
    }
    if (v3 == 0) {
        *(uint64_u *)local_58 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_58 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_58 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_48[8] = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_1456c1310;
    *(uint64_u *)&local_58[8] = v4;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_14528b820(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_14528b820(uint32_t a1, void *a2, struct s_14528b820_2 *a3)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7, v8, v9, v10;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    for (;;) {
        v7 = *(uint64_u *)(((char *)(a2)) + v6 + 16);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        if (v8 == 0) {
            v10 = ((fn_t)v9)(v7);
        } else {
            v10 = ((fn_t)v9)(v8, v7);
        }
        if ((uint8_t)v10 != 0) break;
        if (v2 == v1) {
            v11 = v1;
        } else {
            v11 = v2 + 1;
            for (;;) {
                if (v11 >= v1) {
                    if (v11 == v1) {
                        v11 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        }
        v6 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24 + 16;
        if (v6 == v4 + 16) break;
        v2 = v11;
    }
    return;
}

void sub_14528b950(uint32_t a1, void *a2, struct s_14528b950_2 *a3)
{
    uint32_t v1, v2, v3, v13, v15, v18, v21, v23, v26;
    uint64_t v4, v5, v6, v7, v10, v11, v14, v16, v19, v22, v24, v25;
    struct s_14528b950_32 *v8;
    struct s_14528b950_33 *v9;
    struct s_14045a6c0_1 *v12;
    struct s_14528b950_34 *v17;
    void *v20;
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    v7 = v4 + 16;
    do {
        v8 = ((struct class_1465e87d0 *)(*(ptr_u *)(((char *)(a2)) + v6 + 16)));
        v9 = (struct s_14528b950_33 *)a3->f0x0_64;
        v10 = a3->f0x8_64;
        if (v9 == NULL) {
            v11 = ((fn_t)v10)(v8, v5);
        } else {
            if (v10 == (uint64_t)sub_145f0a5b0) {
                *(uint64_u *)&local_68[32] = v7;
                *(ptr_u *)&local_78[8] = local_68;
                *(uint64_u *)local_78 = 1;
                v12 = (struct s_14045a6c0_1 *)v9->f0x8_64;
                sub_14528c490(v8, ((struct s_140072420_39 *)(sub_144df8430(((void *)(v9->f0x0_64))))), v12, ((struct s_140003fc0_0 *)(local_78)));
                v13 = *(uint32_u *)&local_78[4];
                if (v13 != 0) {
                    *(ptr_u *)&local_68[24] = a3;
                    v14 = 0;
                    v15 = v13;
                    do {
                        v16 = *(uint64_u *)(*(uint64_u *)&local_78[8] + (v14 << 3));
                        if (v16 == 0) goto continue_b15;
                        v17 = (struct s_14528b950_34 *)v9->f0x0_64;
                        v18 = v17->f0xc_32;
                        if (v18 == v17->f0x8_32) {
                            v19 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                            *(uint64_u *)&local_68[16] = v19;
                            v20 = (void *)sub_144d9c140(8, v19 << 3);
                            v21 = v17->f0xc_32;
                            *(ptr_u *)&local_68[8] = v20;
                            if (v21 != 0) {
                                memcpy(v20, ((void *)(v17->f0x10_64)), (uint64_t)v21 << 3);
                                v20 = *(ptr_u *)&local_68[8];
                            }
                            v22 = v17->f0x10_64;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                                v20 = *(ptr_u *)&local_68[8];
                            }
                            v23 = *(uint64_u *)&local_68[16];
                            v17->f0x10_64 = (uint64_t)v20;
                            v17->f0x8_32 = v23;
                            v24 = v17->f0xc_32;
                        } else {
                            v24 = v18;
                            v20 = (void *)v17->f0x10_64;
                        }
                        v17->f0xc_32 = v24 + 1;
                        *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v24 << 3)) = v16;
                        v15 = *(uint32_u *)&local_78[4];
                    continue_b15:
                        v14 = v14 + 1;
                    } while (v14 < v15);
                    a3 = ((struct s_14528b950_2 *)(*(ptr_u *)&local_68[24]));
                }
                *(uint32_u *)&local_78[4] = 0;
                v25 = *(uint64_u *)&local_78[8];
                if ((uint64_t)local_68 != v25 && v25 != 0) {
                    sub_144d9c130(v25);
                }
                v7 = *(uint64_u *)&local_68[32];
                goto L_b20;
            }
            if (v10 == (uint64_t)sub_145f0a570) {
                if ((uint8_t)sub_14528bef0(v8->f0x25c_32, ((void *)(v8->f0x260_64))) == 0) goto L_b20;
                sub_144392810(v8, ((struct s_1401b3670_1 *)(v9->f0x0_64)));
                goto L_b20;
            }
            v11 = ((fn_t)v10)(v9, v8);
        }
        if ((uint8_t)v11 != 0) break;
    L_b20:
        if (v2 == v1) {
            v26 = v1;
            goto continue_b27;
        }
        v26 = v2 + 1;
        for (;;) {
            if (v26 >= v1) {
                if (v26 == v1) {
                    v26 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
            v26 = v26 + 1;
        }
    continue_b27:
        v5 = (v26 & 0xf) * 24;
        v6 = (uint64_t)(v26 >> 4) * 400 + v5 + 16;
        v2 = v26;
    } while (v6 != v7);
    return;
}

void sub_14528bc10(uint32_t a1, void *a2, struct s_14528bc10_2 *a3)
{
    uint32_t v1, v2, v3, v12, v14, v17, v20, v22, v25;
    uint64_t v4, v5, v6, v7, v10, v13, v15, v18, v21, v23, v24;
    struct s_14528bc10_32 *v8;
    struct s_14528bc10_33 *v9;
    struct s_1404589b0_1 *v11;
    struct s_14528bc10_34 *v16;
    void *v19;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    *(ptr_u *)&local_60[16] = a3;
    *(uint64_u *)&local_60[24] = v6;
    v7 = v5 + 16;
    do {
        v8 = ((struct class_1465e87d0 *)(*(ptr_u *)(((char *)(a2)) + v7 + 16)));
        v9 = (struct s_14528bc10_33 *)a3->f0x0_64;
        v10 = a3->f0x8_64;
        if (v9 == NULL) {
            if ((uint8_t)((fn_t)v10)(v8, v5)   != 0) break;
        } else if (v10 != (uint64_t)sub_145f0a7f0) {
            if (v10 != (uint64_t)sub_145f0a570) {
                if ((uint8_t)((fn_t)v10)(v9, v8)   != 0) break;
            } else if ((uint8_t)sub_14528bef0(v8->f0x25c_32, ((void *)(v8->f0x260_64))) != 0) {
                sub_144392810(v8, ((struct s_1401b3670_1 *)(v9->f0x0_64)));
            }
        } else {
            *(ptr_u *)&local_70[8] = local_60;
            *(uint64_u *)local_70 = 1;
            v11 = (struct s_1404589b0_1 *)v9->f0x8_64;
            sub_14528bfa0(v8, ((struct s_140072420_39 *)(sub_144df8430(((void *)(v9->f0x0_64))))), v11, ((struct s_140003fc0_0 *)(local_70)));
            v12 = *(uint32_u *)&local_70[4];
            if (v12 != 0) {
                v13 = 0;
                v14 = v12;
                do {
                    v15 = *(uint64_u *)(*(uint64_u *)&local_70[8] + (v13 << 3));
                    if (v15 == 0) goto continue_b17;
                    v16 = (struct s_14528bc10_34 *)v9->f0x0_64;
                    v17 = v16->f0xc_32;
                    if (v17 == v16->f0x8_32) {
                        v18 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                        *(uint64_u *)&local_60[8] = v18;
                        v19 = (void *)sub_144d9c140(8, v18 << 3);
                        v20 = v16->f0xc_32;
                        if (v20 != 0) {
                            memcpy(v19, ((void *)(v16->f0x10_64)), (uint64_t)v20 << 3);
                        }
                        v21 = v16->f0x10_64;
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                        v22 = *(uint64_u *)&local_60[8];
                        v16->f0x10_64 = (uint64_t)v19;
                        v16->f0x8_32 = v22;
                        v23 = v16->f0xc_32;
                    } else {
                        v23 = v17;
                        v19 = (void *)v16->f0x10_64;
                    }
                    v16->f0xc_32 = v23 + 1;
                    *(uint64_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v23 << 3)) = v15;
                    v14 = *(uint32_u *)&local_70[4];
                    a3 = ((struct s_14528bc10_2 *)(*(ptr_u *)&local_60[16]));
                continue_b17:
                    v13 = v13 + 1;
                } while (v13 < v14);
            }
            *(uint32_u *)&local_70[4] = 0;
            v24 = *(uint64_u *)&local_70[8];
            if ((uint64_t)local_60 != v24 && v24 != 0) {
                sub_144d9c130(v24);
            }
            v6 = *(uint64_u *)&local_60[24];
        }
        if (v2 == v1) {
            v25 = v1;
            goto continue_b8;
        }
        v25 = v2 + 1;
        for (;;) {
            if (v25 >= v1) {
                if (v25 == v1) {
                    v25 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) break;
            v25 = v25 + 1;
        }
    continue_b8:
        v5 = (v25 & 0xf) * 24;
        v7 = (uint64_t)(v25 >> 4) * 400 + v5 + 16;
        v2 = v25;
    } while (v7 != v6);
    return;
}

int32_t sub_14528bef0(uint32_t a1, void *a2)
{
    return sub_14528bf00(a1, a2);
}

int32_t sub_14528bf00(uint32_t a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v4;
    void *v3;
    struct s_14528bf00_32 *v5;
    struct s_14528bf00_33 *v6;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = ((char *)(a2)) + 40;
        v4 = 1;
        v1 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v3)) - 24)));
            if (v5 != NULL) {
                if ((uint8_t)sub_144d9db40(((void *)(v5->f0x20_64))) != 0 && *(uint64_u *)(((char *)(v3)) - 16) != 0) break;
            }
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v3)) - 8)));
            if (v6 == NULL) goto continue_14528bf3e;
            if ((uint8_t)sub_144d9db40(((void *)(v6->f0x20_64))) != 0 && *(uint64_u *)v3 != 0) break;
        continue_14528bf3e:
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v4 < v2);
            if (v4 != v2) {
                v3 = ((char *)(v3)) + 48;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_14528bfa0(struct s_14528bfa0_0 *a1, struct s_14528bfa0_1 *a2, struct s_1404589b0_1 *a3, struct s_14528bfa0_3 *a4)
{
    uint32_t v1, v5, v13, v19, v21, v23;
    void *v2, *v25;
    uint64_t v3, v4, v6, v7, v8, v10, v11, v14, v16, v18, v20, v22, v24, v26;
    struct s_14528bfa0_32 *v9;
    uint128_t v12, v15;
    struct s_14528c3b0_0 *v17;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    *(ptr_u *)&local_a8[8] = local_98;
    *(uint64_u *)local_a8 = 1;
    v1 = a1->f0x25c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x260_64;
        *(ptr_u *)&local_98[8] = ((char *)((void *)a1)) + 592;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            v5 = *(uint32_u *)&local_a8[4];
            if (v5 == *(uint32_u *)local_a8) {
                sub_1424e5c40(((struct s_140003fc0_0 *)(local_a8)), (v5 > 1 ? v5 >> 1 : 1) + v5);
                v6 = *(uint32_u *)&local_a8[4];
            } else {
                v6 = v5;
            }
            v7 = *(uint64_u *)&local_a8[8];
            v3 = v3 + 48;
            *(uint32_u *)&local_a8[4] = v6 + 1;
            *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v3);
        if (*(uint32_u *)&local_a8[4] != 0) {
            v8 = 0;
            do {
                v9 = ((struct s_140040580_32 *)(*(ptr_u *)(*(uint64_u *)&local_a8[8] + (v8 << 3))));
                if (v9 == NULL) {
                    v10 = sub_140458880(a1, (uint32_t)v8, a2, a3);
                } else {
                    if ((uint8_t)sub_144da4370((v7 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                        v11 = (uint32_t)v8;
                        sub_14528c410(((void *)(a1->f0x260_64)), (uint32_t)v8);
                        if ((uint8_t)sub_145074f70(a1, a3) == 0) {
                            v9->f0x10_32 = 0;
                        } else {
                            v12 = sub_144eb7db0(a1, v11);
                            if (0.001f >= as_f32((uint32_t)v12)) {
                                if ((uint8_t)sub_1401b4dc0(a1->f0x1c_32, a1->f0x3f_8) == 0) {
                                    v9->f0x10_32 = 0;
                                    v13 = a4->f0x4_32;
                                    if (v13 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v13 > 1 ? v13 >> 1 : 1) + v13);
                                        v14 = a4->f0x4_32;
                                    } else {
                                        v14 = v13;
                                    }
                                    v7 = a4->f0x8_64;
                                    a4->f0x4_32 = v14 + 1;
                                    *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v14 << 3)) = 0;
                                    goto continue_b20;
                                }
                            }
                            if (as_f32((uint32_t)v12) > 1.0f || 0.0f > as_f32((uint32_t)v12)) {
                                v9->f0x10_32 = insert128(v12, (uint32_t)-(int32_t)!(as_f32((uint32_t)v12) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v12))), 0, 32);
                                v15 = 0;
                            } else {
                                v9->f0x10_32 = v12;
                                v15 = 0;
                            }
                            v16 = *(uint64_u *)(a1->f0x0_64 + 40);
                            if (v16 != (uint64_t)sub_144e59bb0) {
                                v15 = ((fn_t)v16)(a1, v11);
                            }
                            if (as_f32((uint32_t)v15) > 1.0f || 0.0f > as_f32((uint32_t)v15)) {
                                v17 = ((struct s_140458660_0 *)(*(ptr_u *)&local_98[8]));
                                v9->f0x14_32 = insert128(v15, (uint32_t)-(int32_t)!(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v15))), 0, 32);
                                v18 = sub_14528c3b0(v17, a2->f0x4_32, a2->f0x8_64, a1->f0x20_64, (uint32_t)v8);
                                if (v18 != 0) {
                                    v19 = a4->f0x4_32;
                                    if (v19 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v19 > 1 ? v19 >> 1 : 1) + v19);
                                        v20 = a4->f0x4_32;
                                    } else {
                                        v20 = v19;
                                    }
                                    v7 = a4->f0x8_64;
                                    a4->f0x4_32 = v20 + 1;
                                    *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v20 << 3)) = v18;
                                    goto continue_b20;
                                }
                            } else {
                                v9->f0x14_32 = v15;
                                v10 = sub_14528c3b0(((struct s_140458660_0 *)(*(uint64_u *)&local_98[8])), a2->f0x4_32, a2->f0x8_64, a1->f0x20_64, (uint32_t)v8);
                                if (v10 != 0) goto L_b17;
                            }
                            sub_145076fe0(a1);
                        }
                        v21 = a4->f0x4_32;
                        if (v21 != a4->f0x0_32) {
                            v22 = v21;
                        } else {
                            sub_1424e5c40(a4, (v21 > 1 ? v21 >> 1 : 1) + v21);
                            v22 = a4->f0x4_32;
                        }
                        v7 = a4->f0x8_64;
                        a4->f0x4_32 = v22 + 1;
                        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v22 << 3)) = 0;
                        goto continue_b20;
                    }
                    v9->f0x10_32 = 0;
                    v10 = sub_140458880(a1, (uint32_t)v8, a2, a3);
                }
            L_b17:
                v23 = a4->f0x4_32;
                if (v23 == a4->f0x0_32) {
                    sub_1424e5c40(a4, (v23 > 1 ? v23 >> 1 : 1) + v23);
                    v24 = a4->f0x4_32;
                } else {
                    v24 = v23;
                }
                v25 = (void *)a4->f0x8_64;
                v7 = (uint32_t)v24;
                a4->f0x4_32 = v24 + 1;
                *(uint64_u *)(((char *)(v25)) + (v7 << 3)) = v10;
            continue_b20:
                v8 = v8 + 1;
            } while (v8 < *(uint32_u *)&local_a8[4]);
        }
    }
    *(uint32_u *)&local_a8[4] = 0;
    v26 = *(uint64_u *)&local_a8[8];
    if ((uint64_t)local_98 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    return;
}

uint64_t sub_14528c3b0(struct s_14528c3b0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = a1->f0x60_64 + ((uint64_t)v1 << 6);
    return sub_140458660(a1, ((void *)((uint64_t)v1 * 48 + a1->f0x10_64)), ((void *)(v2 + 8)), ((void *)(v2 + 16)), a2, a3, a4, v1);
}

void sub_14528c410(void *a1, uint32_t a2)
{
    void *v1;
    struct s_14528c410_32 *v2;
    uint64_t v3, v5;
    struct s_14528c410_33 *v4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 48;
    v2 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v1)) + 16)));
    if (v2 != NULL) {
        if ((uint8_t)sub_144d9db40(((void *)(v2->f0x20_64))) != 0) {
            v3 = *(uint64_u *)(((char *)(v1)) + 24);
            if (v3 != 0) {
                VCALL(v2, 21)(v2, v3);
            }
        }
    }
    v4 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v4 != NULL) {
        if ((uint8_t)sub_144d9db40(((void *)(v4->f0x20_64))) != 0) {
            v5 = *(uint64_u *)(((char *)(v1)) + 40);
            if (v5 != 0) {
                VCALL(v4, 21)(v4, v5); return;
            }
        }
    }
    return;
}

void sub_14528c490(struct s_14528c490_0 *a1, struct s_14528c490_1 *a2, struct s_14045a6c0_1 *a3, struct s_14528c490_3 *a4)
{
    uint32_t v1, v5, v13, v19, v21, v23;
    void *v2, *v25;
    uint64_t v3, v4, v6, v7, v8, v10, v11, v14, v16, v18, v20, v22, v24, v26;
    struct s_14528c490_32 *v9;
    uint128_t v12, v15;
    struct s_14528c8a0_0 *v17;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    *(ptr_u *)&local_a8[8] = local_98;
    *(uint64_u *)local_a8 = 1;
    v1 = a1->f0x25c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x260_64;
        *(ptr_u *)&local_98[8] = ((char *)((void *)a1)) + 592;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            v5 = *(uint32_u *)&local_a8[4];
            if (v5 == *(uint32_u *)local_a8) {
                sub_1424e5c40(((struct s_140003fc0_0 *)(local_a8)), (v5 > 1 ? v5 >> 1 : 1) + v5);
                v6 = *(uint32_u *)&local_a8[4];
            } else {
                v6 = v5;
            }
            v7 = *(uint64_u *)&local_a8[8];
            v3 = v3 + 48;
            *(uint32_u *)&local_a8[4] = v6 + 1;
            *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v3);
        if (*(uint32_u *)&local_a8[4] != 0) {
            v8 = 0;
            do {
                v9 = ((struct s_140040580_32 *)(*(ptr_u *)(*(uint64_u *)&local_a8[8] + (v8 << 3))));
                if (v9 == NULL) {
                    v10 = sub_14045a5b0(a1, (uint32_t)v8, a2, a3);
                } else {
                    if ((uint8_t)sub_144da4370((v7 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                        v11 = (uint32_t)v8;
                        sub_14528c410(((void *)(a1->f0x260_64)), (uint32_t)v8);
                        if ((uint8_t)sub_145074f70(a1, a3) == 0) {
                            v9->f0x10_32 = 0;
                        } else {
                            v12 = sub_144eb7db0(a1, v11);
                            if (0.001f >= as_f32((uint32_t)v12)) {
                                if ((uint8_t)sub_1401b4dc0(a1->f0x1c_32, a1->f0x3f_8) == 0) {
                                    v9->f0x10_32 = 0;
                                    v13 = a4->f0x4_32;
                                    if (v13 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v13 > 1 ? v13 >> 1 : 1) + v13);
                                        v14 = a4->f0x4_32;
                                    } else {
                                        v14 = v13;
                                    }
                                    v7 = a4->f0x8_64;
                                    a4->f0x4_32 = v14 + 1;
                                    *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v14 << 3)) = 0;
                                    goto continue_b20;
                                }
                            }
                            if (as_f32((uint32_t)v12) > 1.0f || 0.0f > as_f32((uint32_t)v12)) {
                                v9->f0x10_32 = insert128(v12, (uint32_t)-(int32_t)!(as_f32((uint32_t)v12) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v12))), 0, 32);
                                v15 = 0;
                            } else {
                                v9->f0x10_32 = v12;
                                v15 = 0;
                            }
                            v16 = *(uint64_u *)(a1->f0x0_64 + 40);
                            if (v16 != (uint64_t)sub_144e59bb0) {
                                v15 = ((fn_t)v16)(a1, v11);
                            }
                            if (as_f32((uint32_t)v15) > 1.0f || 0.0f > as_f32((uint32_t)v15)) {
                                v17 = ((struct s_140458660_0 *)(*(ptr_u *)&local_98[8]));
                                v9->f0x14_32 = insert128(v15, (uint32_t)-(int32_t)!(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v15))), 0, 32);
                                v18 = sub_14528c8a0(v17, a2->f0x4_32, a2->f0x8_64, a1->f0x20_64, (uint32_t)v8);
                                if (v18 != 0) {
                                    v19 = a4->f0x4_32;
                                    if (v19 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v19 > 1 ? v19 >> 1 : 1) + v19);
                                        v20 = a4->f0x4_32;
                                    } else {
                                        v20 = v19;
                                    }
                                    v7 = a4->f0x8_64;
                                    a4->f0x4_32 = v20 + 1;
                                    *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v20 << 3)) = v18;
                                    goto continue_b20;
                                }
                            } else {
                                v9->f0x14_32 = v15;
                                v10 = sub_14528c8a0(((struct s_140458660_0 *)(*(uint64_u *)&local_98[8])), a2->f0x4_32, a2->f0x8_64, a1->f0x20_64, (uint32_t)v8);
                                if (v10 != 0) goto L_b17;
                            }
                            sub_145076fe0(a1);
                        }
                        v21 = a4->f0x4_32;
                        if (v21 != a4->f0x0_32) {
                            v22 = v21;
                        } else {
                            sub_1424e5c40(a4, (v21 > 1 ? v21 >> 1 : 1) + v21);
                            v22 = a4->f0x4_32;
                        }
                        v7 = a4->f0x8_64;
                        a4->f0x4_32 = v22 + 1;
                        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v22 << 3)) = 0;
                        goto continue_b20;
                    }
                    v9->f0x10_32 = 0;
                    v10 = sub_14045a5b0(a1, (uint32_t)v8, a2, a3);
                }
            L_b17:
                v23 = a4->f0x4_32;
                if (v23 == a4->f0x0_32) {
                    sub_1424e5c40(a4, (v23 > 1 ? v23 >> 1 : 1) + v23);
                    v24 = a4->f0x4_32;
                } else {
                    v24 = v23;
                }
                v25 = (void *)a4->f0x8_64;
                v7 = (uint32_t)v24;
                a4->f0x4_32 = v24 + 1;
                *(uint64_u *)(((char *)(v25)) + (v7 << 3)) = v10;
            continue_b20:
                v8 = v8 + 1;
            } while (v8 < *(uint32_u *)&local_a8[4]);
        }
    }
    *(uint32_u *)&local_a8[4] = 0;
    v26 = *(uint64_u *)&local_a8[8];
    if ((uint64_t)local_98 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    return;
}

uint64_t sub_14528c8a0(struct s_14528c8a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = a1->f0x60_64 + (uint64_t)v1 * 112;
    return sub_140458bc0(a1, ((void *)((uint64_t)v1 * 48 + a1->f0x10_64)), ((void *)(v2 + 8)), ((void *)(v2 + 16)), a2, a3, a4, v1);
}
