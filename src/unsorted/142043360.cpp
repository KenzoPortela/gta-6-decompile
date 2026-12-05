#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142043360.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006d070.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401e85d0.h"
#include "unsorted/14059e840.h"
#include "unsorted/1407e09f0.h"
#include "unsorted/140a9ef80.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140fea6e0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1413e5fa0.h"
#include "unsorted/1416a4210.h"
#include "unsorted/1416a4570.h"
#include "unsorted/1428412b0.h"
#include "unsorted/143703970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451d0df0.h"

void class_1464de9c0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v5, v6, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v24, v28, v29, v31, v39, v40,
        v42;
    struct s_140d24010_3 *v3;
    struct s_1416a4210_0 *v4;
    struct s_142043360_32 *v7;
    uint16_t v8;
    void *v9, *v18, *v22, *v23, *v25, *v26, *v35, *v36;
    struct s_142043360_33 *v11;
    struct s_143705930_0 *v27;
    uint32_t v30, v33, v34;
    struct s_142043360_34 *v32;
    bool v37;
    struct s_142043360_35 *v38;
    struct s_1416a4210_0 *v41;
    uint64_t local_308;
    uint8_t local_2f8[32];
    uint8_t local_2d4[4];
    uint8_t local_2d0[16];
    uint8_t local_2c0[16];
    uint8_t local_2b0[16];
    uint8_t local_2a0[16];
    uint8_t local_290[16];
    uint8_t local_280[16];
    uint8_t local_270[16];
    uint8_t local_260[16];
    uint8_t local_250[16];
    uint8_t local_240[32];

    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf71(a2, a3);
    v1 = this->f0x24_32;
    v2 = sub_1400ff7a0(this);
    if (v1 > -416707544) {
        if (v1 > 684530351) {
            if (v1 == 684530352) {
                v3 = (struct s_140d24010_3 *)sub_144fa45a0(this);
                if (sub_140d24010(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), 0x21bbfdf, local_240, v3) != 0) {
                    a2->f0x78_32 = 0x88daa0bf;
                    a2->f0xb8_64 = 0;
                }
                if ((uint8_t)v2 == 0) {
                    return;
                }
                a2->f0x78_32 = 0x4da7ba1f;
                a2->f0xb8_64 = 0;
                return;
            }
            if (v1 != 1005518837) {
                if (v1 == 1177797160) goto L_b43;
                return;
            }
        } else {
            if (v1 == -416707543) {
                a2->f0x1b6_8 = a2->f0x1b6_8 | 1;
                return;
            }
            if (v1 != 677227737) {
                return;
            }
        }
    } else {
        if (v1 > -1433132240) {
            if (v1 == -1433132239) goto L_b43;
            if (v1 != -666369814) {
                return;
            }
            v4 = (struct s_1416a4210_0 *)sub_144fa45a0(this);
            if (v4 == NULL) {
                return;
            }
            v5 = sub_143706f50(v4);
            v6 = sub_1416a4210(v4, 0);
            v7 = (struct s_142043360_32 *)sub_1416a4570(v4, local_2d4);
            if (v7 != NULL) {
                v8 = v7->f0x10_16;
                if (v8 != 0) {
                    v9 = (void *)v7->f0x8_64;
                    v10 = 0;
                    do {
                        v11 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v9)) + v10)));
                        if (v11 == NULL || v11->f0x40_32 == 0x1d2757a5) goto continue_b21;
                        if ((uint8_t)sub_143705930(((struct s_143705790_32 *)(v11))) == 0) goto continue_b21;
                        if ((int32_t)v5 < 1) {
                            sub_14059ed00(((struct s_140026270_2 *)(local_2d0)), a2->f0x78_32);
                            v12 = (uint64_t)local_2d0;
                            v13 = sub_140fea6e0(((void *)("~BLIP_CASH_BAG|COLOR_PERSONAL~~1~")), 1, v12);
                            a2->f0xb8_64 = v13;
                            return;
                        }
                        sub_140a9ef80(((struct s_140a9ef80_0 *)(local_240)), (uint32_t)v5);
                        if (*(uint64_u *)&local_240[24] < 16) {
                            v14 = (uint64_t)local_240;
                        } else {
                            v14 = *(uint64_u *)local_240;
                        }
                        sub_1407e09f0(((struct s_14001b020_1 *)(local_270)), sub_1413e5fa0(((void *)(v14))));
                        sub_140a9ef80(((struct s_140a9ef80_0 *)(local_2f8)), (uint32_t)v6);
                        if (*(uint64_u *)&local_2f8[24] < 16) {
                            v15 = (uint64_t)local_2f8;
                        } else {
                            v15 = *(uint64_u *)local_2f8;
                        }
                        sub_1407e09f0(((struct s_14001b020_1 *)(local_280)), sub_1413e5fa0(((void *)(v15))));
                        sub_14059ed00(((struct s_140026270_2 *)(local_290)), a2->f0x78_32);
                        local_308 = (uint64_t)local_270;
                        v16 = (uint64_t)local_290;
                        v17 = (uint64_t)local_280;
                        v18 = (void *)"~BLIP_CASH_BAG|COLOR_PERSONAL~~1~ (~2~/~3~)";
                        goto L_b28;
                    continue_b21:
                        v10 = v10 + 8;
                    } while ((uint32_t)v8 << 3 != v10);
                }
            }
            if ((int32_t)v5 < 1) {
                return;
            }
            sub_140a9ef80(((struct s_140a9ef80_0 *)(local_240)), (uint32_t)v5);
            if (*(uint64_u *)&local_240[24] < 16) {
                v19 = (uint64_t)local_240;
            } else {
                v19 = *(uint64_u *)local_240;
            }
            sub_1407e09f0(((struct s_14001b020_1 *)(local_2a0)), sub_1413e5fa0(((void *)(v19))));
            sub_140a9ef80(((struct s_140a9ef80_0 *)(local_2f8)), (uint32_t)v6);
            if (*(uint64_u *)&local_2f8[24] < 16) {
                v20 = (uint64_t)local_2f8;
            } else {
                v20 = *(uint64_u *)local_2f8;
            }
            sub_1407e09f0(((struct s_14001b020_1 *)(local_2b0)), sub_1413e5fa0(((void *)(v20))));
            sub_14059ed00(((struct s_140026270_2 *)(local_2c0)), a2->f0x78_32);
            local_308 = (uint64_t)local_2a0;
            v16 = (uint64_t)local_2c0;
            v17 = (uint64_t)local_2b0;
            v18 = (void *)"~1~ (~2~/~3~)";
        L_b28:
            a2->f0xb8_64 = sub_140fea6e0(v18, 3, v16, v17);
            v21 = *(uint64_u *)&local_2f8[24];
            if (v21 >= 16) {
                v22 = *(ptr_u *)local_2f8;
                if (v21 + 1 >= 4096) {
                    v23 = ((char *)(v22)) - 8;
                    v22 = *(ptr_u *)v23;
                    if ((uint64_t)v23 - (uint64_t)v22 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                }
                sub_144d9c130(((uint64_t)(v22)));
            }
            v24 = *(uint64_u *)&local_240[24];
            if (v24 < 16) {
                return;
            }
            v25 = *(ptr_u *)local_240;
            if (v24 + 1 >= 4096) {
                v26 = ((char *)(v25)) - 8;
                v25 = *(ptr_u *)v26;
                if ((uint64_t)v26 - (uint64_t)v25 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v25)));
            return;
        }
        if (v1 != -1881609944) {
            if (v1 != -1743748532) {
                return;
            }
            v27 = (struct s_143705930_0 *)sub_1437058f0(this);
            if ((uint8_t)sub_143705930(v27) == 0) {
                return;
            }
            v28 = sub_1413e5fa0(((void *)(a2->f0xb8_64)));
            v29 = (uint64_t)local_260;
            sub_1407e09f0(((struct s_14001b020_1 *)(v29)), v28);
            v13 = sub_140fea6e0(((void *)("~BLIP_CASH_BAG|COLOR_PERSONAL~~1~")), 1, v29);
            a2->f0xb8_64 = v13;
            return;
        }
    }
    ((struct class_146488ca0 *)(this))->sub_1401af710(local_240, a3);
    a2->f0x78_32 = *(uint32_u *)local_240;
    v2 = (uint32_t)v2;
L_b43:
    v30 = this->f0xa34_32;
    v31 = (uint64_t)v30 & 0x1ffff;
    if (v31 == 0x1ffff) {
        return;
    }
    v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
    if (v32 == NULL) {
        return;
    }
    v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
    if (((v33 >> 17) & 0x3ff) != v30 >> 22 || (v34 = v32->f0x30_32, (v33 & v34) != v34)) {
        return;
    }
    v35 = (void *)v32->f0x0_64;
    if (v35 == NULL) {
        return;
    }
    v36 = ((char *)(v35)) + (uint32_t)v31 * v32->f0x8_32;
    v37 = v1 != 1177797160;
    if (!v37) {
        if ((uint8_t)sub_1451d0df0(((struct s_1400016d0_33 *)(v36)), 1) != 0) {
            if ((uint8_t)v2 == 0) {
                a2->f0x78_32 = 0x1d887db9;
                a2->f0xb8_64 = 0;
                return;
            }
            a2->f0x78_32 = 0x2a24ad9b;
            a2->f0xb8_64 = 0;
            return;
        }
    }
    if ((uint8_t)sub_144e72540(*(uint32_u *)(((char *)(v36)) + 156)) != 0) {
        v38 = (struct s_142043360_35 *)sub_1413140e0(((struct s_1400016d0_33 *)(v36)), 0);
        if (v38 == NULL || (int32_t)v38->f0xc4_32 > -1) {
            return;
        }
        *(uint8_t *)&local_240[2] = 0;
        *(uint16_u *)local_240 = 0;
        if ((uint8_t)sub_142846280(((struct s_1400016d0_33 *)(v36)), ((void *)(a2->f0xb8_64)), ((struct s_140143bb0_42 *)(local_240))) == 0 || *(uint16_u *)local_240 == 0) {
            if ((uint8_t)sub_1428464d0(((struct s_1400016d0_33 *)(v36)), ((void *)(a2->f0xb8_64)), ((struct s_140143bb0_42 *)(local_240)), 0) == 0) {
                return;
            }
            if (*(uint16_u *)local_240 == 0) {
                return;
            }
        }
        v13 = sub_1413e5fa0(&local_240[2]);
        a2->f0xb8_64 = v13;
        return;
    }
    if ((uint32_t)sub_1401e85d0(((struct s_1400016d0_33 *)(v36))) != 1) {
        return;
    }
    if ((((uint8_t)v2 ^ 1) | v37) != 0) {
        v39 = sub_1413e5fa0(((void *)(a2->f0xb8_64)));
        v40 = (uint64_t)local_250;
        sub_1407e09f0(((struct s_14001b020_1 *)(v40)), v39);
    } else {
        v41 = (struct s_1416a4210_0 *)sub_144fa45a0(this);
        if (sub_143705950(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), v41, v36) != 0) {
            a2->f0x78_32 = 0xc4f3b19f;
            a2->f0xb8_64 = 0;
            return;
        }
        v42 = sub_1413e5fa0(((void *)(a2->f0xb8_64)));
        v40 = (uint64_t)local_250;
        sub_1407e09f0(((struct s_14001b020_1 *)(v40)), v42);
    }
    v13 = sub_140fea6e0(((void *)("~BLIP_CASH_BAG|COLOR_PERSONAL~~1~")), 1, v40);
    a2->f0xb8_64 = v13;
    return;
}
