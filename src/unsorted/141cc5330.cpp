#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc5330.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d200.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401ff310.h"
#include "unsorted/140323580.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/14044d670.h"
#include "unsorted/14062f3b0.h"
#include "unsorted/14062f680.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140772f60.h"
#include "unsorted/1413956b0.h"
#include "unsorted/141cc5bd0.h"
#include "unsorted/141cc5de0.h"
#include "unsorted/141cc5ff0.h"
#include "unsorted/144839060.h"
#include "unsorted/144839180.h"
#include "unsorted/1448392a0.h"
#include "unsorted/144d9fa60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144efd710.h"
#include "unsorted/145088850.h"

int32_t class_1465fe7c0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_141cc5330_32 *v1;
    uint64_t v2, v5, v16, v17, v21, v22, v23, v24, v25;
    uint32_t v3, v19;
    void *v4, *v6, *v14, *v15;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_1401ff310_0 *v18;
    int32_t v20;
    uint8_t local_85[1];
    uint8_t local_84[4];
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (struct s_141cc5330_32 *)sub_144e6ea00(a2, this->f0x1c_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
    }
    v3 = v1->f0x9c_32;
    if (this->f0x20_8 != 0) {
        v1 = (struct s_141cc5330_32 *)sub_144d9fa60(v3);
        if (v1 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
        }
        v4 = (void *)v1->f0x30_64;
        if (v4 == NULL) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
        }
        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v6 = ((char *)(v4)) + v5;
        v7 = *(uint8_t *)(((char *)(v6)) + 24);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(((char *)(v6)) + 25);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v6)) + 26);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v6)) + 27);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v6)) + 28);
                        if (v12 != 30) {
                            v8 = v12;
                        } else {
                            v13 = *(uint8_t *)(((char *)(v6)) + 29);
                            if (v13 == 30) {
                                v2 = (rsi & 0xffffffffffffff00) | 1;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
                            }
                            v8 = v13;
                        }
                    }
                }
            }
        }
        v14 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)v8 << 3) + 160);
        if (v14 == NULL) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
        }
        v15 = ((char *)(v14)) + 168;
        v16 = ((uint64_t)this->f0x18_32 << 32) | this->f0x10_32;
        v17 = sub_144ee4200(((struct s_1400716e0_0 *)(v15)), v16, local_85);
        if ((uint8_t)v17 != 0) {
            v2 = (v16 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
        }
        v17 = sub_1406e9ce0(((struct s_1400716e0_0 *)(v15)), v16, local_7c);
        if ((uint8_t)v17 != 0) {
            v2 = (v16 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
        }
        v17 = sub_144839060(((struct s_1400716e0_0 *)(v15)), v16, local_68);
        if ((uint8_t)v17 != 0) {
            v2 = (v16 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
        }
        v17 = sub_1406e9bc0(((struct s_1400716e0_0 *)(v15)), v16, local_80);
        if ((uint8_t)v17 != 0) {
            v2 = (v16 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
        }
        v17 = sub_144839180(((struct s_1400716e0_0 *)(v15)), v16, local_70);
        if ((uint8_t)v17 != 0) {
            v2 = (v16 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
        }
        v17 = sub_144efd710(((struct s_1400716e0_0 *)(v15)), v16, local_84);
        if ((uint8_t)v17 != 0) {
            v2 = (v16 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
        }
        v17 = sub_1448392a0(((struct s_1400716e0_0 *)(v15)), v16, local_78);
        if ((uint8_t)v17 != 0) {
            v2 = (v16 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
        }
        v17 = sub_1401cff30(((struct s_1400716e0_0 *)(v15)), v16, local_60);
        if ((uint8_t)v17 == 0) {
            v17 = sub_144ee3e10(((struct s_1400716e0_0 *)(v15)), v16, local_38);
            if ((uint8_t)v17 == 0) {
                v17 = sub_1406e9e00(((struct s_1400716e0_0 *)(v15)), v16, local_48);
                if ((uint8_t)v17 == 0) {
                    v17 = sub_14508e510(((struct s_1400716e0_0 *)(v15)), v16, local_58);
                    v2 = (uint32_t)v17;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
                }
            }
        }
        v2 = (v16 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
    }
    v1 = (struct s_141cc5330_32 *)sub_144e6ea40(v3);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
    }
    v18 = (struct s_1401ff310_0 *)sub_144e6e9f0(v1);
    v19 = this->f0x10_32;
    v20 = this->f0x18_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v20 > 918680078) {
        if (v20 < 1176408751) {
            if (v20 != 918680079) {
                if (v20 != 1166234150) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
                }
                v1 = (struct s_141cc5330_32 *)sub_141cc58b0(v18, v19);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
            }
            v21 = v19;
        } else if (v20 == 1176408751) {
            v21 = (uint64_t)v19 | 0x100000000;
        } else if (v20 == 1558773785) {
            v22 = 0x700000000;
            v21 = v19 | v22;
        } else {
            if (v20 != 2005278622) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
            }
            v23 = 0x600000000;
            v21 = v19 | v23;
        }
    } else if (v20 < -610786702) {
        if (v20 == -1076818914) {
            v24 = 0x500000000;
            v21 = v19 | v24;
        } else {
            if (v20 != -848833399) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
            }
            v25 = 0x300000000;
            v21 = v19 | v25;
        }
    } else {
        if (v20 == -610786702) {
            v17 = sub_14044d670(v19);
            if ((uint8_t)v17 != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
            }
            v17 = sub_140772f60(v19);
            if ((uint8_t)v17 != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
            }
            v17 = sub_141cc5de0(v19);
            if ((uint8_t)v17 != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
            }
            v17 = sub_14062f680(v19);
            if ((uint8_t)v17 != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
            }
            v1 = (struct s_141cc5330_32 *)sub_141cc5ff0(v19);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
        }
        if (v20 == -550238283) {
            v1 = (struct s_141cc5330_32 *)sub_141cc58b0(v18, v19);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
        }
        if (v20 != -408367631) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
        }
        v21 = (uint64_t)v19 | 0x200000000;
    }
    v17 = sub_14044d3a0(v18, v21);
    if ((uint8_t)v17 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
    }
    v17 = sub_1401ff310(v18, v21);
    if ((uint8_t)v17 == 0) {
        v17 = sub_141cc56b0(v18, v21);
        if ((uint8_t)v17 == 0) {
            v17 = sub_14062f3b0(v18, v21);
            if ((uint8_t)v17 == 0) {
                v1 = (struct s_141cc5330_32 *)sub_141cc5bd0(v18, v21);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v17 & 0xffffffffffffff00) | 1));
}

int32_t sub_141cc56b0(struct s_141cc56b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v10, v12, v13, v16, v17, v18, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    uint64_t v6, v7, v8, v19, v22;
    void *v9, *v14;
    uint128_t v11, v15;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x4070_32;
            v3 = v1 == v2;
            a1->f0x4070_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return v5;
            }
            v6 = a2 >> 32;
            v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
            v9 = (void *)a1->f0x36a0_64;
            v10 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v4 - 1);
                v14 = ((char *)(v9)) + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        v19 = (uint64_t)v14 + 16 + (uint64_t)v18 * 24;
                        if (*(uint32_u *)(v19 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v19 == (uint32_t)a2) {
                            v20 = (v13 << 4) | v18;
                            if (v20 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            if (*(uint16_u *)(((char *)(v9)) + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 34) != 0) {
                                v5 = (a2 & 0xffffffffffffff00) | 1;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                            return v5;
                        }
                        v21 = (v17 - 1) & v17;
                        if (v21 == 0) break;
                        v17 = v21;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
            return v5;
        }
        v22 = v1;
        v23 = a1->f0x4070_32;
        v24 = v1 == v23;
        a1->f0x4070_32 = v24 ? v1 + 256 : v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        v26 = a1->f0x4078_64;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = a1->f0x4078_64;
            } else {
                v28 = a1->f0x4078_64;
                v29 = v26 == v28;
                a1->f0x4078_64 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = a1->f0x4078_64;
        do {
            local_48 = v31;
            for (; v31 <= 4294967295; v31 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, &local_48) != 0) goto L_b16;
            }
            v32 = a1->f0x4078_64;
            v33 = v31 == v32;
            a1->f0x4078_64 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (local_48 != (uint64_t)v31);
    L_b16:
        v1 = v22;
    }
}

int32_t sub_141cc58b0(struct s_1401ff310_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a2;
    v2 = sub_14044d3a0(a1, v1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1401ff310(a1, v1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = v1 | 0x100000000;
    v2 = sub_14044d3a0(a1, v3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1401ff310(a1, v3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v4 = v1 | 0x200000000;
    v2 = sub_14044d3a0(a1, v4);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1401ff310(a1, v4);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v4);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v4);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v4);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v5 = v1 | 0x300000000;
    v2 = sub_14044d3a0(a1, v5);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1401ff310(a1, v5);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v5);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v5);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v5);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v6 = v1 | 0x500000000;
    v2 = sub_14044d3a0(a1, v6);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1401ff310(a1, v6);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v6);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v6);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v6);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v7 = v1 | 0x600000000;
    v2 = sub_14044d3a0(a1, v7);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1401ff310(a1, v7);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v7);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v7);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v7);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v8 = v1 | 0x700000000;
    v2 = sub_14044d3a0(a1, v8);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1401ff310(a1, v8);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v8);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14062f3b0(a1, v8);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v8);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14044d670(a2);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_140772f60(a2);
    if ((uint8_t)v2 == 0) {
        v2 = sub_141cc5de0(a2);
        if ((uint8_t)v2 == 0) {
            v2 = sub_14062f680(a2);
            if ((uint8_t)v2 == 0) {
                return sub_141cc5ff0(a2);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
