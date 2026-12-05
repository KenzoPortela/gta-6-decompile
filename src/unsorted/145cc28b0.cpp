#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc28b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14016a500.h"
#include "unsorted/1405e2810.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140cb74c0.h"
#include "unsorted/140d11850.h"
#include "unsorted/141035530.h"
#include "unsorted/1414fb130.h"
#include "unsorted/14161fe70.h"
#include "unsorted/14185b0a0.h"
#include "unsorted/141cd1840.h"
#include "unsorted/142fb0350.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fc0620.h"
#include "unsorted/144fe4680.h"
#include "unsorted/145245780.h"
#include "unsorted/145245810.h"
#include "unsorted/1453d8250.h"
#include "unsorted/145524260.h"

void class_146284830::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_140888210_1 *v1;
    struct s_145cc28b0_32 *v2;
    uint32_t v3, v7, v9, v14, v23;
    uint8_t v4, v8, v10, v12, v30;
    struct s_145cc28b0_34 *v5;
    struct s_145cc28b0_35 *v6;
    uint64_t v11, v16, v18, v20, v22, v25, v28;
    struct s_145cc28b0_36 *v13;
    struct s_145cc28b0_38 *v15;
    struct s_145cc28b0_39 *v17, *v19, *v21;
    struct s_145cc28b0_40 *v24;
    struct s_145cc28b0_37 *v26;
    int32_t v27;
    struct s_145cc28b0_43 *v29;
    struct s_145cc28b0_41 *v31;
    struct s_145cc28b0_42 *v32;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_140888210_1 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        sub_140888210(a3, v1);
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
        a2->f0xe3_8 = a2->f0xe3_8 | 8;
        v2 = (struct s_145cc28b0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(((char *)(sub_141035530(v2->f0x9c_32))) + 4);
            sub_140019da0(v3, &local_44);
            if (local_44 == 0x2335d2e1) {
                v4 = 1;
            } else {
                sub_140019da0(v3, &local_48);
                v4 = local_48 == 0xcef2385b;
            }
            v5 = (struct s_145cc28b0_34 *)sub_144eda820(v2->f0x9c_32);
            if (v5 == NULL) {
                v6 = (struct s_145cc28b0_35 *)this->vf94();
                if (v6 == NULL) {
                    a3->f0x0_32 = 14;
                    goto L_b16;
                }
                local_4c = 0;
                v7 = v3;
                v8 = 0;
            } else {
                v9 = v5->f0x14_32;
                if ((v2->f0xed_8 & 1) != 0) {
                    v7 = (uint32_t)sub_1453d8250(((struct s_1453d8250_0 *)(v5)), 0, 1, 1);
                } else {
                    v7 = 0;
                }
                v6 = (struct s_145cc28b0_35 *)this->vf94();
                if (v6 == NULL) {
                    a3->f0x0_32 = 14;
                    v10 = (uint8_t)v9 & 2;
                    goto L_b55;
                }
                local_4c = v7;
                v8 = (v9 & 2) >> 1;
            }
            v11 = sub_144fe4680(v2);
            v12 = 1;
            if ((uint64_t)v6 != v11) {
                v13 = (struct s_145cc28b0_36 *)sub_1405e44d0(v2);
                if (v13 != NULL) {
                    v14 = v13->f0x9c_32;
                    local_58 = (uint64_t)v13;
                    *(uint32_u *)local_60 = v14;
                    v15 = (struct s_145cc28b0_38 *)sub_144fc0920(v14);
                    if (v15 != NULL) {
                        v16 = sub_140d153c0(v15->f0x14_32, ((void *)(v15->f0x18_64)), v6);
                        v17 = (struct s_145cc28b0_39 *)local_58;
                        if ((uint8_t)v16 != 0) {
                            sub_14185b0a0(a3, v17);
                            goto L_b28;
                        }
                        *(uint32_u *)local_60 = v17->f0x9c_32;
                    }
                    v18 = sub_144eb3780(*(uint32_u *)local_60);
                    *(uint64_u *)local_60 = v18;
                    if (v18 != 0) {
                        if (((uint64_t)(sub_14161fe70(((void *)(*(uint64_u *)local_60)), 0))) == (uint64_t)v6) {
                            v19 = (struct s_145cc28b0_39 *)local_58;
                            sub_14185b0a0(a3, v19);
                            goto L_b28;
                        }
                        v20 = ((uint64_t)(sub_14161fe70(((void *)(*(uint64_u *)local_60)), 1)));
                        v21 = (struct s_145cc28b0_39 *)local_58;
                        if (v20 == (uint64_t)v6) {
                            sub_14185b0a0(a3, v21);
                            goto L_b28;
                        }
                    }
                }
                v22 = sub_140a0aa10(v2);
                if (v22 != 0) {
                    v23 = v6->f0x9c_32;
                    local_58 = v22;
                    v24 = (struct s_145cc28b0_40 *)sub_144dd7540(v23);
                    if (v24 != NULL) {
                        if ((v24->f0x11_8 & 8) == 0) {
                            v25 = 0;
                        } else {
                            v25 = v24->f0x8e8_64;
                        }
                        if (v25 == local_58) goto L_b28;
                    }
                }
                v26 = (struct s_145cc28b0_37 *)sub_144da10f0(v2->f0x9c_32);
                if (v26 == NULL) {
                    a3->f0x0_32 = 14;
                } else if ((v26->f0x3c3_8 & 0x10) != 0) {
                    v27 = v26->f0x3b8_32;
                    if (v27 < 1) {
                        a3->f0x0_32 = 14;
                    } else {
                        v28 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v26)) + (v28 << 2) + 850) << 16 == 0x15c0000) break;
                            v28 = v28 + 1;
                            if ((uint64_t)v27 == v28) {
                                a3->f0x0_32 = 14;
                                goto L_b15;
                            }
                        }
                        v29 = (struct s_145cc28b0_43 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v26->f0x650_64)), 348);
                        if (v29 != NULL) {
                            v12 = v29->f0x328_64 == (uint64_t)v6;
                            goto L_b28;
                        }
                        a3->f0x0_32 = 14;
                    }
                } else {
                    a3->f0x0_32 = 14;
                }
            L_b15:
                v10 = v8;
                goto L_b55;
            }
        L_b28:
            v30 = local_4c;
            a3->f0x0_32 = 14;
            if ((v30 & v12) == 1) {
                a3->f0x0_32 = 9;
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return;
            }
            if (v12 != 0) {
                a3->f0x0_32 = 1;
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return;
            }
            v10 = v8;
        L_b55:
            if (v10 != 0) {
                a3->f0x0_32 = 15;
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return;
            }
        L_b16:
            if (v4 == 0) {
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return;
            }
            a3->f0x0_32 = 20;
            v31 = (struct s_145cc28b0_41 *)sub_145245780(((struct class_14626b050 *)(this)));
            if (v31 == NULL) {
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return;
            }
            v32 = (struct s_145cc28b0_42 *)sub_1414fc240(v31->f0x9c_32, 0);
            if (v32 == NULL || v32->f0x30_8 != 2) {
                a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
                return;
            }
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v32);
            sub_140888210(a3, v32);
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
            a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
            return;
        }
    }
    a3->f0x0_32 = 14;
    a2->f0x16c_32 = a2->f0x16c_32 | 0x110;
    return;
}
