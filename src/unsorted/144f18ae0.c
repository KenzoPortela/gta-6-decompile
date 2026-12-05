#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f18ae0.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/14004c170.h"
#include "unsorted/14005a470.h"
#include "unsorted/14007a8f0.h"
#include "unsorted/140094360.h"
#include "unsorted/1400c5130.h"
#include "unsorted/14013e340.h"
#include "unsorted/1402951a0.h"
#include "unsorted/140487730.h"
#include "unsorted/14334ca60.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e2f530.h"
#include "unsorted/144e321d0.h"
#include "unsorted/144e34100.h"
#include "unsorted/144e40400.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e6c270.h"
#include "unsorted/144e6cf10.h"
#include "unsorted/144ed1440.h"
#include "unsorted/144f19160.h"
#include "unsorted/144f191c0.h"
#include "unsorted/144f25d00.h"
#include "unsorted/144fd70c0.h"
#include "unsorted/145161c50.h"
#include "unsorted/145161cf0.h"
#include "unsorted/1456a4940.h"

void sub_144f18ae0(struct s_144f18ae0_0 *a1, struct s_144f18ae0_1 *a2)
{
    struct s_144e6b160_1 *v1;
    struct s_144f18ae0_32 *v2;
    struct s_144f18ae0_33 *v3;
    uint64_t v4, v5, v7, v9, v10, v12, v16, v17, v19, v22, v23, v25, v26, v28, v30, v33, v35, v42, v46,
        v50, v51;
    uint32_t v6, v44, v45;
    uint8_t v8;
    uint16_t v11, v14, v21;
    struct s_144f18ae0_34 *v13, *v18, *v24, *v31, *v47;
    void *v15, *v34, *v36, *v37, *v38, *v39, *v40, *v41, *v43, *v48, *v52;
    struct s_144f18ae0_35 *v20;
    struct s_144f18ae0_36 *v27;
    struct s_144f18ae0_37 *v29, *v32;
    struct s_140094360_1 *v49;
    uint8_t local_70[8];
    uint8_t local_60[16];
    uint8_t local_48[12];

    v1 = (struct s_144e6b160_1 *)sub_144e40400(a2->f0x0_32);
    v2 = (struct s_144f18ae0_32 *)sub_144ed1510(a2->f0x4_32);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v3 = (struct s_144f18ae0_33 *)v2->f0x90_64;
    v4 = *(uint64_u *)(v2->f0x0_64 + 80);
    if (v4 != (uint64_t)class_1466d0d20__vf10) {
        if (v4 != (uint64_t)class_1466d0cb0__vf10) {
            ((fn_t)v4)(v2, local_60, 0);
        } else {
            class_1466d0cb0__vf10((struct class_1466d0cb0 *)(uint64_t)16, local_60, 0);
        }
    } else {
        class_1466d0d20__vf10((struct class_1466d0d20 *)(uint64_t)96, local_60);
    }
    v5 = v3->f0x180_64;
    v6 = (uint32_t)v5 & 0x38000000;
    if (popcnt32(v6) != 1) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(v3->f0x188_64 + (popcnt64(((uint64_t)v6 - 1) & v5) << 3));
    }
    v8 = v3->f0x411_8;
    if (v8 != 0) {
        if (v8 != 2) goto L_b8;
        v9 = 356;
    } else {
        v9 = 354;
    }
    VCALL(a1, 52)(a1, *(uint64_u *)&local_60[8], 5);
    VCALL(a1, 18)(a1, *(uint16_u *)(g_149dd7e80 + v9), *(uint64_u *)&local_60[8]);
L_b8:
    sub_144f191c0(v1, v2);
    v10 = *(uint8_t *)((void *)&g_149dd7fd2 - (v3->f0x411_8 == 0));
    sub_144e6c270(a1, v2, &g_149dd8016, &g_149dd8026);
    sub_144e6b160(a1, v1, v2, v7, &g_149dd802c, *(uint16_u *)&g_149dd8040, 0);
    *(uint32_u *)local_70 = 0;
    *(uint32_u *)&local_70[4] = (uint32_t)sub_144f19160(v3->f0x370_64, v3->f0x378_16);
    v11 = *(uint16_u *)&g_149dd7ffe;
    v12 = *(uint64_u *)(a1->f0x0_64 + 184);
    if (v12 != (uint64_t)sub_144e321d0) {
        ((fn_t)v12)(a1, v11, local_70, 16);
    } else if (v11 != 0) {
        v13 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        sub_144e6cda0(v13, v11, sub_144e6b930(v13, v11, local_70, 16));
        *(uint16_u *)((void *)v13 + ((uint64_t)((uint32_t)v11 >> 2) << 1) + 0x70c0) = 0;
    }
    v14 = *(uint16_u *)&g_149dd7fe6;
    v15 = (void *)a1->f0x0_64;
    v16 = *(uint64_u *)((v2->f0x380_32 == 0 ? (uint64_t)&g_149dd7e60 : (uint64_t)&g_149dd7e90) + 120);
    v17 = *(uint64_u *)(v15 + 144);
    if (v17 != (uint64_t)sub_145161c50) {
        ((fn_t)v17)(a1, v14, v16);
        v15 = (void *)a1->f0x0_64;
    } else if (v14 != 0) {
        v18 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        v19 = (uint64_t)v18 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v19 != v16) {
            *(uint64_u *)v19 = v16;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
        }
    }
    v20 = *(ptr_u *)&g_149dd7fc0;
    v21 = *(uint16_u *)&g_149dd8010;
    v22 = *(uint64_u *)(v15 + 200);
    if (v22 != (uint64_t)sub_144fd70c0) {
        ((fn_t)v22)(a1, v21, v20);
    } else {
        if (v20 == NULL) {
            v23 = 0;
        } else {
            v23 = v20->f0x28_64;
        }
        if (v21 != 0) {
            v24 = (struct s_144f18ae0_34 *)a1->f0x8_64;
            v25 = (uint32_t)v21 >> 2;
            v26 = (uint64_t)v24 + (v25 << 3) + 64;
            if (*(uint64_u *)v26 != v23) {
                *(uint64_u *)v26 = v23;
                v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
                sub_144e2f870(v24, v21, 0);
                *(uint16_u *)((void *)v24 + (v25 << 1) + 0x6200) = 0;
            }
        }
    }
    v27 = *(ptr_u *)&g_149dd7f20;
    v28 = (uint64_t)*(uint8_t *)(v27->f0xc70_64 + (uint64_t)((*(uint32_u *)(v27->f0xc68_64 + (v10 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
    v29 = *(ptr_u *)(v27->f0xc60_64 + v28);
    v30 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (v30 != (uint64_t)sub_145161cf0) {
        ((fn_t)v30)(a1, v29, 2319);
    } else {
        v31 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        v32 = (struct s_144f18ae0_37 *)v31->f0x10_64;
        if (v32 != v29) {
            if (v29 == NULL || v32 == NULL) {
                v33 = 0x700002f0ff;
            } else {
                v34 = (void *)v32->f0xe8_64;
                if (v34 == NULL) {
                    v35 = 4113;
                } else {
                    v36 = (void *)v29->f0xe8_64;
                    if (v36 == NULL) {
                        v35 = 4113;
                    } else if (*(uint64_u *)v34 != *(uint64_u *)v36) {
                        v35 = 4113;
                    } else if (v29->f0x108_8 != v32->f0x108_8) {
                        v35 = 4113;
                    } else {
                        v35 = 0;
                    }
                }
                v37 = (void *)v32->f0xf0_64;
                if (v37 == NULL) {
                    v35 = v35 | 0x2022;
                } else {
                    v38 = (void *)v29->f0xf0_64;
                    if (v38 == NULL) {
                        v35 = v35 | 0x2022;
                    } else if (*(uint64_u *)v37 != *(uint64_u *)v38) {
                        v35 = v35 | 0x2022;
                    } else if (v29->f0x109_8 != v32->f0x109_8) {
                        v35 = v35 | 0x2022;
                    }
                }
                v39 = (void *)v32->f0xf8_64;
                if (v39 == NULL) {
                    v35 = v35 | 0x4044;
                } else {
                    v40 = (void *)v29->f0xf8_64;
                    if (v40 == NULL) {
                        v35 = v35 | 0x4044;
                    } else if (*(uint64_u *)v39 != *(uint64_u *)v40) {
                        v35 = v35 | 0x4044;
                    } else if (v29->f0x10a_8 != v32->f0x10a_8) {
                        v35 = v35 | 0x4044;
                    }
                }
                v41 = (void *)v32->f0x100_64;
                if (v41 == NULL) {
                    v42 = v35 | 0x8088;
                    v33 = v42 | 0x20000;
                } else {
                    v43 = (void *)v29->f0x100_64;
                    if (v43 == NULL) {
                        v35 = v35 | 0x8088;
                    } else if (*(uint64_u *)v41 != *(uint64_u *)v43) {
                        v35 = v35 | 0x8088;
                    } else if (v29->f0x10b_8 != v32->f0x10b_8) {
                        v35 = v35 | 0x8088;
                    }
                    v33 = v35 | 0x20000;
                }
            }
            v31->f0x10_64 = (uint64_t)v29;
            v31->f0x20_64 = v31->f0x20_64 | v33;
        }
    }
    if (v2->f0x380_32 == 0) {
        sub_144de5390(v2, local_48);
        v44 = *(uint32_u *)&local_48[8] + 63;
        if (v44 < 64) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v45 = v44 >> 6;
        v46 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (v46 != (uint64_t)sub_1402951a0) {
            ((fn_t)v46)(a1, v45, 1, 1);
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v47 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        v47->f0x121a4_8 = 1;
        sub_14013e340(v47, v45, 1, 1);
        if ((*(uint32_u *)v47->f0x12198_64 & 0xc000000) != 0) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        if ((uint8_t)sub_144f25d00(v47) == 0) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v48 = (void *)v47->f0x12198_64;
        while ((*(uint32_u *)v48 & 0xe000000) != 0x2000000) {
            sub_140037a50(v48, 0, 1);
        }
    } else {
        if (*(uint32_u *)((void *)v2 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748) == 0xffff) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v49 = *(ptr_u *)&g_149dd7f90;
        v50 = *(uint64_u *)(a1->f0x0_64 + 360);
        v51 = *(uint32_u *)((void *)v2 + 640 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108) << 5;
        if (v50 != (uint64_t)sub_140487730) {
            ((fn_t)v50)(a1, v49, v51);
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v47 = (struct s_144f18ae0_34 *)a1->f0x8_64;
        v47->f0x121a4_8 = 1;
        sub_140094360(v47, v49, v51);
        if ((*(uint32_u *)v47->f0x12198_64 & 0xc000000) != 0) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        if ((uint8_t)sub_144f25d00(v47) == 0) {
            sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
            return;
        }
        v52 = (void *)v47->f0x12198_64;
        while ((*(uint32_u *)v52 & 0xe000000) != 0x2000000) {
            sub_140037a50(v52, 0, 1);
        }
    }
    sub_1456a4940(v47, __noarg, __noarg);
    sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
    return;
}
