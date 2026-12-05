#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144596970.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008a30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040870.h"
#include "unsorted/14007a980.h"
#include "unsorted/140094900.h"
#include "unsorted/140096e60.h"
#include "unsorted/14012d480.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/14025e870.h"
#include "unsorted/14025ea20.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bc540.h"
#include "unsorted/1402bc5b0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140307190.h"
#include "unsorted/140341270.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14055d480.h"
#include "unsorted/140623dc0.h"
#include "unsorted/1406aef90.h"
#include "unsorted/140773170.h"
#include "unsorted/140773210.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/14087f0a0.h"
#include "unsorted/140b57090.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d07710.h"
#include "unsorted/140d07760.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140e758e0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141336750.h"
#include "unsorted/1415a3880.h"
#include "unsorted/1415a3910.h"
#include "unsorted/141661c00.h"
#include "unsorted/141722dd0.h"
#include "unsorted/141906550.h"
#include "unsorted/1419065c0.h"
#include "unsorted/141906810.h"
#include "unsorted/1419963a0.h"
#include "unsorted/141a30020.h"
#include "unsorted/141ae95f0.h"
#include "unsorted/141b8db90.h"
#include "unsorted/141bd78b0.h"
#include "unsorted/1420fea70.h"
#include "unsorted/1420feb60.h"
#include "unsorted/1420ff240.h"
#include "unsorted/142350ba0.h"
#include "unsorted/142a23500.h"
#include "unsorted/142a23630.h"
#include "unsorted/142a23780.h"
#include "unsorted/142a23ae0.h"
#include "unsorted/142a23ec0.h"
#include "unsorted/142a84160.h"
#include "unsorted/144566140.h"
#include "unsorted/14457f510.h"
#include "unsorted/14457f710.h"
#include "unsorted/14457f990.h"
#include "unsorted/14457fa80.h"
#include "unsorted/1445861d0.h"
#include "unsorted/1445863e0.h"
#include "unsorted/14458ca90.h"
#include "unsorted/1445966a0.h"
#include "unsorted/14459ccd0.h"
#include "unsorted/14459da70.h"
#include "unsorted/14459e000.h"
#include "unsorted/14459e5e0.h"
#include "unsorted/14459e620.h"
#include "unsorted/14459fae0.h"
#include "unsorted/1445d93f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159970.h"
#include "unsorted/14518ae00.h"
#include "unsorted/14518ae40.h"
#include "unsorted/1451fa610.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1453d60d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456d5d80.h"
#include "unsorted/145980af0.h"
#include "unsorted/145e57650.h"
#include "unsorted/145f1a5e0.h"

void sub_144596970(struct s_144596970_0 *a1, void *a2)
{
    struct s_144596970_32 *v1, *v2, *v3, *v11;
    uint32_t v4, v7, v8;
    uint64_t v5;
    void *v6;
    struct s_14459ca30_0 *v9;
    struct s_14459fae0_0 *v10;
    uint32_t local_24;

    v1 = (struct s_144596970_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v9 = (struct s_14459ca30_0 *)a1->f0x38_64;
    local_24 = (v7 << 8) | v8;
    v10 = (struct s_14459fae0_0 *)sub_14459ca30(v9, &local_24);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_144596970_32 *)a1->f0x418_64;
    sub_14459fae0(v10, ((struct s_1407d4d30_32 *)(v11 != NULL ? (uint64_t)v11 : (uint64_t)v2)), *(uint32_u *)a2); return;
}

void sub_144596a20(struct s_144596a20_0 *a1, uint64_t a2)
{
    struct s_144596a20_32 *v1, *v2, *v3, *v9, *v13, *v19, *v30, *v31, *v35, *v36, *v40, *v41, *v44, *v45,
        *v46, *v47, *v53, *v56, *v57, *v58, *v59, *v62, *v63, *v64, *v65, *v68, *v69, *v70, *v71, *v77,
        *v80, *v81;
    uint32_t v4, v15, v21, v28, v29;
    uint64_t v5, v11, v16, v22, v38, v49, v73;
    void *v6, *v12, *v17, *v23, *v33, *v43, *v50, *v55, *v61, *v67, *v74, *v79;
    uint8_t v7, v8, v14, v18, v20, v24, v25;
    int32_t v10, v32, v42, v48, v54, v60, v66, v72, v78;
    struct s_14503e5b0_0 *v26;
    struct s_144596a20_34 *v27;
    struct class_146635ee0 *v34, *v39;
    struct s_1445909c0_1 *v37;
    struct s_144596a20_36 *v51;
    uint16_t v52, v76;
    struct s_144596a20_35 *v75;
    uint32_t local_88;
    uint32_t local_80;
    uint16_t local_78;
    uint64_t local_70;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint32_t local_44;

    v1 = (struct s_144596a20_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    *(uint64_u *)&local_58[8] = a2;
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
        v1 = (struct s_144596a20_32 *)a1->f0x418_64;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v9 = v1 == NULL ? v2 : v1;
    v9->f0x29_8 = 0;
    v10 = v9->f0x4c_32;
    if ((int32_t)v9->f0x50_32 > v10) {
        v11 = (uint32_t)v10;
    } else {
        sub_1407d5f90(v9);
        v11 = v9->f0x4c_32;
        v1 = (struct s_144596a20_32 *)a1->f0x418_64;
    }
    v12 = (void *)v9->f0x60_64;
    v9->f0x4c_32 = v11 + 1;
    v13 = v1 == NULL ? v2 : v1;
    v14 = *(uint8_t *)(((char *)(v12)) + (uint32_t)v11);
    v13->f0x29_8 = 0;
    v15 = v13->f0x4c_32;
    if ((int32_t)(v13->f0x50_32 - v15) > 1) {
        v16 = v15;
    } else {
        sub_1407d6ce0(v13, 2);
        v16 = v13->f0x4c_32;
        v1 = (struct s_144596a20_32 *)a1->f0x418_64;
    }
    v17 = (void *)v13->f0x60_64;
    local_5c = (uint32_t)v8 << 8;
    v18 = *(uint8_t *)(((char *)(v17)) + (uint32_t)v16);
    v19 = v1 == NULL ? v2 : v1;
    v20 = *(uint8_t *)(((char *)(v17)) + (uint32_t)(v16 + 1));
    v13->f0x4c_32 = (uint32_t)v16 + 2;
    v19->f0x29_8 = 0;
    v21 = v19->f0x4c_32;
    if ((int32_t)(v19->f0x50_32 - v21) > 1) {
        v22 = v21;
    } else {
        sub_1407d6ce0(v19, 2);
        v22 = v19->f0x4c_32;
    }
    v23 = (void *)v19->f0x60_64;
    local_5c = local_5c + v7;
    v24 = *(uint8_t *)(((char *)(v23)) + (uint32_t)v22);
    v25 = *(uint8_t *)(((char *)(v23)) + (uint32_t)(v22 + 1));
    v19->f0x4c_32 = (uint32_t)v22 + 2;
    v26 = ((struct class_146568df0 *)(*(ptr_u *)(a1->f0x18_64 + 56)));
    if (v26 != NULL) {
        v27 = ((struct s_140307320_34 *)(*(ptr_u *)&local_58[8]));
        v28 = ((uint32_t)v20 << 8) | v18;
        v29 = ((uint32_t)v25 << 8) | v24;
        if (v27->f0x0_32 != 20) {
            if (v14 == 5) {
                v30 = (struct s_144596a20_32 *)a1->f0x418_64;
                v31 = v30 == NULL ? v2 : v30;
                v32 = v27->f0x8_32 + v27->f0xc_32 + v31->f0x50_32 - (v31->f0x54_32 + v31->f0x4c_32);
                v33 = *(ptr_u *)&g_14abcc310;
                v34 = (struct class_146635ee0 *)VCALL(v33, 10)(v33, 72, 0);
                *(uint32_u *)local_58 = v28;
                *(uint32_u *)&local_58[4] = v29;
                v35 = (struct s_144596a20_32 *)a1->f0x418_64;
                v36 = v35 == NULL ? v2 : v35;
                sub_14459e5e0(((struct s_14459e5e0_0 *)(v36)));
                v36->f0x58_8 = 1;
                v37 = (struct s_1445909c0_1 *)v36->f0x20_64;
                local_70 = v32;
                local_78 = 0;
                local_80 = 1;
                local_88 = 4;
                v38 = (uint64_t)local_58;
                v39 = v34;
            } else if (v14 == 4) {
                v40 = (struct s_144596a20_32 *)a1->f0x418_64;
                v41 = v40 == NULL ? v2 : v40;
                v42 = v27->f0x8_32 + v27->f0xc_32 + v41->f0x50_32 - (v41->f0x54_32 + v41->f0x4c_32);
                v43 = *(ptr_u *)&g_14abcc310;
                v34 = (struct class_146635ee0 *)VCALL(v43, 10)(v43, 72, 0);
                *(uint32_u *)local_58 = v28;
                *(uint32_u *)&local_58[4] = v29;
                v44 = (struct s_144596a20_32 *)a1->f0x418_64;
                v45 = v44 == NULL ? v2 : v44;
                sub_14459e5e0(((struct s_14459e5e0_0 *)(v45)));
                v45->f0x58_8 = 1;
                v37 = (struct s_1445909c0_1 *)v45->f0x20_64;
                local_70 = v42;
                local_80 = 1;
                local_88 = 1;
                local_78 = 0;
                v38 = (uint64_t)local_58;
                v39 = v34;
            } else {
                if (v14 != 3) goto L_144596d77;
                v46 = (struct s_144596a20_32 *)a1->f0x418_64;
                v47 = v46 == NULL ? v2 : v46;
                v47->f0x29_8 = 0;
                v48 = v47->f0x4c_32;
                if ((int32_t)v47->f0x50_32 > v48) {
                    v49 = (uint32_t)v48;
                } else {
                    sub_1407d5f90(v47);
                    v49 = v47->f0x4c_32;
                    v46 = (struct s_144596a20_32 *)a1->f0x418_64;
                }
                v50 = (void *)v47->f0x60_64;
                v47->f0x4c_32 = v49 + 1;
                v51 = ((struct class_146635ee0 *)(*(ptr_u *)&local_58[8]));
                v52 = (uint32_t)*(uint8_t *)(((char *)(v50)) + (uint32_t)v49) + 1;
                v53 = v46 == NULL ? v2 : v46;
                v54 = v51->f0x8_32 + v51->f0xc_32 + v53->f0x50_32 - (v53->f0x54_32 + v53->f0x4c_32);
                v55 = *(ptr_u *)&g_14abcc310;
                v34 = (struct class_146635ee0 *)VCALL(v55, 10)(v55, 72, 0);
                *(uint32_u *)local_58 = v28;
                *(uint32_u *)&local_58[4] = v29;
                v56 = (struct s_144596a20_32 *)a1->f0x418_64;
                v57 = v56 == NULL ? v2 : v56;
                sub_14459e5e0(((struct s_14459e5e0_0 *)(v57)));
                v57->f0x58_8 = 1;
                v37 = (struct s_1445909c0_1 *)v57->f0x20_64;
                local_70 = v54;
                local_78 = v52;
                local_80 = 1;
                local_88 = 3;
                v38 = (uint64_t)local_58;
                v39 = v34;
            }
        } else if (v14 == 5) {
            v58 = (struct s_144596a20_32 *)a1->f0x418_64;
            v59 = v58 == NULL ? v2 : v58;
            v60 = v27->f0x8_32 + v27->f0xc_32 + v59->f0x50_32 - (v59->f0x54_32 + v59->f0x4c_32);
            v61 = *(ptr_u *)&g_14abcc310;
            v34 = (struct class_146635ee0 *)VCALL(v61, 10)(v61, 72, 0);
            *(uint32_u *)local_58 = v28;
            *(uint32_u *)&local_58[4] = v29;
            v62 = (struct s_144596a20_32 *)a1->f0x418_64;
            v63 = v62 == NULL ? v2 : v62;
            sub_14459e5e0(((struct s_14459e5e0_0 *)(v63)));
            v63->f0x58_8 = 1;
            v37 = (struct s_1445909c0_1 *)v63->f0x20_64;
            local_70 = v60;
            local_78 = 0;
            local_80 = 3;
            local_88 = 2;
            v38 = (uint64_t)local_58;
            v39 = v34;
        } else if (v14 == 4) {
            v64 = (struct s_144596a20_32 *)a1->f0x418_64;
            v65 = v64 == NULL ? v2 : v64;
            v66 = v27->f0x8_32 + v27->f0xc_32 + v65->f0x50_32 - (v65->f0x54_32 + v65->f0x4c_32);
            v67 = *(ptr_u *)&g_14abcc310;
            v34 = (struct class_146635ee0 *)VCALL(v67, 10)(v67, 72, 0);
            *(uint32_u *)local_58 = v28;
            *(uint32_u *)&local_58[4] = v29;
            v68 = (struct s_144596a20_32 *)a1->f0x418_64;
            v69 = v68 == NULL ? v2 : v68;
            sub_14459e5e0(((struct s_14459e5e0_0 *)(v69)));
            v69->f0x58_8 = 1;
            v37 = (struct s_1445909c0_1 *)v69->f0x20_64;
            local_70 = v66;
            local_78 = 0;
            local_80 = 3;
            local_88 = 1;
            v38 = (uint64_t)local_58;
            v39 = v34;
        } else {
            if (v14 != 3) goto L_144596d77;
            v70 = (struct s_144596a20_32 *)a1->f0x418_64;
            v71 = v70 == NULL ? v2 : v70;
            v71->f0x29_8 = 0;
            v72 = v71->f0x4c_32;
            if ((int32_t)v71->f0x50_32 > v72) {
                v73 = (uint32_t)v72;
            } else {
                sub_1407d5f90(v71);
                v73 = v71->f0x4c_32;
                v70 = (struct s_144596a20_32 *)a1->f0x418_64;
            }
            v74 = (void *)v71->f0x60_64;
            v71->f0x4c_32 = v73 + 1;
            v75 = ((struct s_1401a3360_32 *)(*(ptr_u *)&local_58[8]));
            v76 = (uint32_t)*(uint8_t *)(((char *)(v74)) + (uint32_t)v73) + 1;
            v77 = v70 == NULL ? v2 : v70;
            v78 = v75->f0x8_32 + v75->f0xc_32 + v77->f0x50_32 - (v77->f0x54_32 + v77->f0x4c_32);
            v79 = *(ptr_u *)&g_14abcc310;
            v34 = (struct class_146635ee0 *)VCALL(v79, 10)(v79, 72, 0);
            *(uint32_u *)local_58 = v28;
            *(uint32_u *)&local_58[4] = v29;
            v80 = (struct s_144596a20_32 *)a1->f0x418_64;
            v81 = v80 == NULL ? v2 : v80;
            sub_14459e5e0(((struct s_14459e5e0_0 *)(v81)));
            v81->f0x58_8 = 1;
            v37 = (struct s_1445909c0_1 *)v81->f0x20_64;
            local_70 = v78;
            local_78 = v76;
            local_80 = 3;
            local_88 = 0;
            v38 = (uint64_t)local_58;
            v39 = v34;
        }
        ((struct class_146635ee0 *)(v34))->ctor(v26, v37, ((void *)(v38)), local_88, local_80, local_78, local_70);
        local_44 = local_5c;
        sub_14459e000(a1, &local_44, v39);
        v39->vt->vf2(v39); return;
    }
L_144596d77:
    local_44 = local_5c;
    sub_14459e000(a1, &local_44, 0);
    return;
}

void sub_144596ff0(struct s_144596ff0_0 *a1, struct s_144596ff0_1 *a2)
{
    struct s_144596ff0_32 *v1, *v2, *v3, *v13, *v15;
    uint32_t v4, v7, v8, v10;
    uint64_t v5, v14;
    void *v6, *v11, *v12;
    struct s_14503e5b0_0 *v9;
    uint32_t local_6c;
    uint8_t local_68[36];

    v1 = (struct s_144596ff0_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v9 = ((struct class_146568df0 *)(*(ptr_u *)(a1->f0x18_64 + 48)));
    v10 = (v7 << 8) | v8;
    if (v9 == NULL) {
        local_6c = v10;
        sub_14459e000(a1, &local_6c, 0);
    } else {
        sub_14503e5b0(v9);
        v11 = (void *)sub_144590bd0(((struct s_140d09fd0_32 *)(((char *)((void *)v9)) + 24)), 2);
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            *(uint32_u *)local_68 = 0;
            *(uint128_u *)&local_68[16] = 0;
            *(uint32_u *)&local_68[32] = 0;
            *(uint64_u *)&local_68[8] = *(uint64_u *)(a1->f0x38_64 + 56);
            v13 = (struct s_144596ff0_32 *)a1->f0x418_64;
            v14 = (int64_t)(int32_t)a2->f0x8_32 - 2;
            v15 = v13 != NULL ? v13 : v2;
            sub_14459e5e0(((struct s_14459e5e0_0 *)(v15)));
            v15->f0x58_8 = 1;
            v12 = (void *)VCALL(v11, 7)(v11, v15->f0x20_64, local_68, 0, v14, 1);
        }
        sub_14503e5c0(v9);
        local_6c = v10;
        sub_14459e000(a1, &local_6c, v12);
        if (v12 != NULL) {
            VCALL(v12, 2)(v12);
        }
    }
    return;
}

void sub_144597150(struct s_144597150_0 *a1)
{
    struct s_1406aef90_0 *v1, *v2;
    int64_t v3, v6;
    uint64_t v4, v8, v9, v10, v11;
    struct s_144597150_32 *v5;
    bool v7;
    void *v12, *v13, *v14, *v15;

    v1 = (struct s_1406aef90_0 *)a1->f0x418_64;
    v2 = (struct s_1406aef90_0 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v3 = sub_144598cf0(v2);
    v4 = sub_1420fea70(v2);
    v5 = (struct s_144597150_32 *)a1->f0x38_64;
    v6 = v3 + 8;
    v7 = (uint8_t)v4 == 0;
    if (v7 || (v5->f0xd0_8 & 8) != 0) {
        v8 = v5->f0x18_64;
        v9 = (uint64_t)(((uint8_t)v4 != 0 ? v6 : v3) + 22) & 0xfffffffffffffff8;
        if (v5->f0x54_32 < 6) {
            if (v8 >= v9) {
                v10 = v5->f0x10_64;
                v5->f0x10_64 = v9 + v10;
                v5->f0x18_64 = v8 - v9;
            } else {
                v10 = ((uint64_t)(sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v5)) + 16)), v9)));
            }
            if (v10 == 0) {
                return;
            }
            v11 = (uint64_t)&g_146639140;
        } else {
            if (v8 >= v9) {
                v10 = v5->f0x10_64;
                v5->f0x10_64 = v9 + v10;
                v5->f0x18_64 = v8 - v9;
            } else {
                v10 = ((uint64_t)(sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v5)) + 16)), v9)));
            }
            if (v10 == 0) {
                return;
            }
            v11 = (uint64_t)&g_146638e30;
        }
        *(uint64_u *)v10 = v11;
        if (v7) {
            sub_1406aef90(v2, ((void *)(v10 + 8)), (uint32_t)v3);
            goto L_b19;
        }
    } else {
        v12 = *(ptr_u *)(a1->f0x18_64 + 72);
        if (v12 == NULL) {
            return;
        }
        v10 = VCALL(v12, 7)(v12, a1, v6, v5->f0x54_8);
        if (v10 == 0) {
            return;
        }
    }
    sub_1406aef90(v2, ((void *)(v10 + 16)), (uint32_t)v6 - 8);
    sub_144598d10(((struct s_144598d10_0 *)(v10 + 8)));
L_b19:
    v13 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x3b8_32 * 24;
    v14 = ((char *)(v13)) + 968;
    v15 = ((char *)(v13)) + 976;
    sub_141b8db90(((struct s_140064f50_2 *)(v14)), *(uint64_u *)v15 + 1);
    *(uint64_u *)(*(uint64_u *)v14 + (*(uint64_u *)v15 << 3) - 8) = v10;
    return;
}

void sub_1445972c0(struct s_1445972c0_0 *a1)
{
    struct s_1445972c0_32 *v1;
    uint64_t v2;
    struct class_146638f40 *v3;
    struct s_1445972c0_34 *v4;
    void *v5, *v6, *v7, *v8;

    v1 = (struct s_1445972c0_32 *)a1->f0x38_64;
    if ((v1->f0xd0_8 & 8) != 0) {
        v2 = v1->f0x18_64;
        if (v2 > 15) {
            v3 = (struct class_146638f40 *)v1->f0x10_64;
            v1->f0x10_64 = (uint64_t)v3 + 16;
            v1->f0x18_64 = v2 - 16;
        } else {
            v3 = (struct class_146638f40 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v1)) + 16)), 16);
        }
        if (v3 == NULL) {
            return;
        }
        v3->vt = ((struct class_146638f40_vtbl *)((void *)&g_146638f40));
        v4 = (struct s_1445972c0_34 *)&g_146638f40;
    } else {
        v5 = *(ptr_u *)(a1->f0x18_64 + 72);
        if (v5 == NULL) {
            return;
        }
        v3 = (struct class_146638f40 *)VCALL(v5, 10)(v5, a1);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1445972c0_34 *)(uint64_t)v3->vt;
    }
    ((fn_t)v4->f0x40_64)(v3, a1);
    v6 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x3b8_32 * 24;
    v7 = ((char *)(v6)) + 968;
    v8 = ((char *)(v6)) + 976;
    sub_141b8db90(((struct s_140064f50_2 *)(v7)), *(uint64_u *)v8 + 1);
    *(ptr_u *)(*(uint64_u *)v7 + (*(uint64_u *)v8 << 3) - 8) = v3;
    return;
}

void sub_144597380(struct s_144597380_0 *a1, void *a2)
{
    struct s_144597380_32 *v1, *v2, *v3, *v8, *v12, *v13;
    uint32_t v4, v10, v11, v14, v15;
    uint64_t v5;
    void *v6;
    uint8_t v7, v9;
    uint32_t local_3c;

    v1 = (struct s_144597380_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
        v1 = (struct s_144597380_32 *)a1->f0x418_64;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v8 = v1 == NULL ? v2 : v1;
    v9 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v8->f0x29_8 = 0;
    v10 = v8->f0x4c_32;
    if ((int32_t)(v8->f0x50_32 - v10) > 3) {
        v11 = v10;
    } else {
        sub_1407d6ce0(v8, 4);
        v11 = v8->f0x4c_32;
    }
    v8->f0x4c_32 = v11 + 4;
    if (*(uint32_u *)a2 == 90) {
        v12 = (struct s_144597380_32 *)a1->f0x418_64;
        v13 = v12 != NULL ? v12 : v2;
        v13->f0x29_8 = 0;
        v14 = v13->f0x4c_32;
        if ((int32_t)(v13->f0x50_32 - v14) > 1) {
            v15 = v14;
        } else {
            sub_1407d6ce0(v13, 2);
            v15 = v13->f0x4c_32;
        }
        v13->f0x4c_32 = v15 + 2;
    }
    local_3c = ((uint32_t)v9 << 8) | v7;
    sub_14459e000(a1, &local_3c, 0);
    return;
}

void sub_144597490(struct s_144597490_0 *a1)
{
    struct s_144597490_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v8;
    uint8_t v6, v7;
    struct class_146637df0 *v9;
    struct s_144597490_33 *v10;
    uint32_t local_24;

    v1 = (struct s_144597490_32 *)a1->f0x418_64;
    v2 = (struct s_144597490_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v3) > 1) {
        v4 = v3;
    } else {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
    v7 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v4 + 1));
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    v8 = *(ptr_u *)(a1->f0x38_64 + 56);
    v9 = (struct class_146637df0 *)VCALL(v8, 10)(v8, 144, 0);
    ((struct class_146637df0 *)(v9))->ctor();
    sub_14459da70(v9, a1);
    if (a1->f0x3b8_32 == 0) {
        v10 = (struct s_144597490_33 *)a1->f0x38_64;
        local_24 = ((uint32_t)v7 << 8) | v6;
        sub_1407d4e40(((struct class_146636690 *)(v10)), &local_24, ((struct class_146568df0 *)(v9)));
    }
    sub_140d07710(((struct class_146568df0 *)(v9)));
    return;
}

void sub_144597550(struct s_144597550_0 *a1)
{
    struct s_144597550_32 *v1, *v2, *v3, *v11, *v12, *v19;
    uint32_t v4, v7, v8, v9, v10, v13, v16, v17, v18, v25;
    uint64_t v5, v14;
    void *v6, *v15, *v23, *v24, *v26;
    struct s_144597550_33 *v20, *v21;
    struct s_140d07710_0 *v22;
    uint32_t local_64;
    uint8_t local_60[16];
    uint64_t local_50;

    v1 = (struct s_144597550_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v9 = (v7 << 8) | v8;
    if (v9 == 0) {
        return;
    }
    v10 = v9;
    do {
        v11 = (struct s_144597550_32 *)a1->f0x418_64;
        v12 = v11 == NULL ? v2 : v11;
        v12->f0x29_8 = 0;
        v13 = v12->f0x4c_32;
        if ((int32_t)(v12->f0x50_32 - v13) > 1) {
            v14 = v13;
        } else {
            sub_1407d6ce0(v12, 2);
            v14 = v12->f0x4c_32;
        }
        v15 = (void *)v12->f0x60_64;
        v16 = *(uint8_t *)(((char *)(v15)) + (uint32_t)(v14 + 1));
        v17 = *(uint8_t *)(((char *)(v15)) + (uint32_t)v14);
        v12->f0x4c_32 = (uint32_t)v14 + 2;
        v18 = (v16 << 8) | v17;
        sub_14087f0a0(((struct s_140095400_0 *)(&local_50)), *(uint64_u *)(a1->f0x38_64 + 56));
        v19 = (struct s_144597550_32 *)a1->f0x418_64;
        sub_141bd78b0(((struct s_1407d4d30_32 *)(v19 == NULL ? (uint64_t)v2 : (uint64_t)v19)), ((struct s_140095400_0 *)(&local_50)));
        *(uint32_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = 0;
        v20 = (struct s_144597550_33 *)a1->f0x38_64;
        local_64 = v18;
        if ((uint8_t)sub_140d07760(((struct s_1407d6180_32 *)(v20)), ((struct s_14025ea20_1 *)(local_60)), &local_64) != 0) {
            v21 = (struct s_144597550_33 *)a1->f0x38_64;
            local_64 = v18;
            sub_1419963a0(((struct s_1419963a0_0 *)(v21)), ((struct s_140095400_0 *)(&local_50)), ((struct s_140ebbce0_1 *)(&local_64)), ((struct s_14025ea20_1 *)(local_60)));
        }
        if (*(uint32_u *)local_60 == 0) {
            v22 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
            if (v22 != NULL) {
                sub_140d07710(v22);
            }
        }
        v23 = (void *)(local_50 & 0xfffffffffffffffc);
        v24 = ((char *)(v23)) + 8;
        v25 = *(uint32_u *)v24;
        *(uint32_u *)v24 = v25 - 1;
        if (v25 == 1) {
            v26 = *(ptr_u *)&g_14abcc310;
            VCALL(v26, 12)(v26, v23);
        }
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}

void sub_1445976d0(struct s_1445976d0_0 *a1, void *a2)
{
    struct s_1445976d0_32 *v1, *v2, *v3, *v4, *v5;
    uint32_t v6, v7, v8, v12, v17, v18, v21, v22, v23, v25, v43, v56, v61, v63, v71;
    uint64_t v9, v15, v19, v27, v28, v29, v30, v31, v32, v33, v35, v37, v38, v40, v46, v48, v49, v50,
        v52, v53, v66;
    void *v10, *v20, *v26, *v34, *v36, *v39, *v41, *v42, *v44, *v45, *v47, *v51, *v54, *v55, *v57, *v59,
        *v60, *v62, *v69, *v70, *v72;
    uint8_t v11;
    struct s_1445976d0_34 *v13;
    struct s_1445976d0_35 *v14;
    struct s_1445976d0_36 *v16;
    struct s_141906920_0 *v24;
    struct s_140d07710_0 *v58;
    struct s_1445976d0_40 *v64;
    struct s_1445976d0_41 *v65;
    struct class_1466391a0 *v67;
    struct s_1445976d0_42 *v68;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = (struct s_1445976d0_32 *)a1->f0x418_64;
    *(ptr_u *)&local_7c[4] = a1;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    sub_140ebb920(&local_68);
    sub_141bd78b0(v3, ((struct s_140095400_0 *)(&local_68)));
    if (*(uint32_u *)a2 == 71) {
        v4 = ((struct s_1407d4d30_32 *)(*(ptr_u *)(*(uint64_u *)&local_7c[4] + 1048)));
        v5 = v4 != NULL ? v4 : v2;
        v5->f0x29_8 = 0;
        v6 = v5->f0x4c_32;
        if ((int32_t)(v5->f0x50_32 - v6) > 1) {
            v7 = v6;
        } else {
            sub_1407d6ce0(v5, 2);
            v7 = v5->f0x4c_32;
        }
        v5->f0x4c_32 = v7 + 2;
    }
    v3->f0x29_8 = 0;
    v8 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v8) > 1) {
        v9 = v8;
    } else {
        sub_1407d6ce0(v3, 2);
        v9 = v3->f0x4c_32;
    }
    v10 = (void *)v3->f0x60_64;
    v11 = *(uint8_t *)(((char *)(v10)) + (uint32_t)v9);
    v12 = *(uint8_t *)(((char *)(v10)) + (uint32_t)(v9 + 1));
    v3->f0x4c_32 = (uint32_t)v9 + 2;
    v13 = ((struct s_1445976d0_34 *)(*(ptr_u *)&local_7c[4]));
    local_80 = v12 << 8;
    v14 = (struct s_1445976d0_35 *)v13->f0x38_64;
    v15 = v14->f0x18_64;
    if (v15 > 47) {
        v16 = (struct s_1445976d0_36 *)v14->f0x10_64;
        v14->f0x10_64 = (uint64_t)v16 + 48;
        v14->f0x18_64 = v15 - 48;
    } else {
        v16 = (struct s_1445976d0_36 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v14)) + 16)), 48);
    }
    local_80 = local_80 + v11;
    if (v16 != NULL) {
        *(uint128_u *)v16 = 0;
        v16->f0x10_64 = 0;
        sub_140eb6650(((char *)((void *)v16)) + 24);
        v16->f0x20_64 = 0;
        v16->f0x28_64 = 0;
    }
    v16->f0x20_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_7c[4] + 56) + 232);
    sub_140eaf680(((struct s_140095400_0 *)(((char *)((void *)v16)) + 24)), ((struct s_140095400_0 *)(&local_68)));
    v17 = 0;
    while (v17 != local_80) {
        sub_140ebb920(&local_70);
        v3->f0x29_8 = 0;
        v18 = v3->f0x4c_32;
        if ((int32_t)(v3->f0x50_32 - v18) > 1) {
            v19 = v18;
        } else {
            sub_1407d6ce0(v3, 2);
            v19 = v3->f0x4c_32;
        }
        v20 = (void *)v3->f0x60_64;
        v21 = *(uint8_t *)(((char *)(v20)) + (uint32_t)(v19 + 1));
        v22 = *(uint8_t *)(((char *)(v20)) + (uint32_t)v19);
        v3->f0x4c_32 = (uint32_t)v19 + 2;
        v23 = (v21 << 8) | v22;
        sub_141bd78b0(v3, ((struct s_140095400_0 *)(&local_70)));
        v24 = ((struct s_141906920_0 *)(*(ptr_u *)(*(uint64_u *)&local_7c[4] + 56)));
        *(uint32_u *)local_60 = v23;
        sub_141906920(v24, ((struct s_140057970_32 *)(local_50)), local_60);
        v25 = *(uint32_u *)&local_50[8];
        v26 = (void *)((local_70 & 0xfffffffffffffffc) + 12);
        sub_140ebb920(local_60);
        sub_140ebba60(((struct s_140095400_0 *)(local_60)), v26);
        *(uint32_u *)&local_60[8] = v23;
        *(uint32_u *)&local_60[12] = v25;
        v27 = v16->f0x8_64;
        v28 = v27 + 1;
        if (v27 != -1) {
            v29 = v16->f0x10_64;
            if (v29 >= v28) goto L_b36;
            v30 = (v28 >> 2) + v28;
            if (v29 == v30) goto L_b36;
            if (v30 != 0) {
                v31 = v16->f0x0_64;
                v32 = (v30 + 3) & 0xfffffffffffffffc;
                v33 = v32 << 4;
                if (v31 != 0) {
                    v34 = *(ptr_u *)&g_14abcc310;
                    v35 = VCALL(v34, 11)(v34, v31, v33);
                    v16->f0x0_64 = v35;
                    goto L_b35;
                }
                v36 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_7c = 2;
                v37 = VCALL(v36, 14)(v36, v16, v33, local_7c);
                v16->f0x0_64 = v37;
                v16->f0x10_64 = v32;
                goto L_b36;
            }
            v38 = v16->f0x0_64;
        } else {
            v39 = (void *)(v16->f0x0_64 - 32);
            v40 = 0xffffffffffffffff;
            do {
                v41 = (void *)(*(uint64_u *)v39 & 0xfffffffffffffffc);
                v42 = ((char *)(v41)) + 8;
                v43 = *(uint32_u *)v42;
                *(uint32_u *)v42 = v43 - 1;
                if (v43 == 1) {
                    v44 = *(ptr_u *)&g_14abcc310;
                    VCALL(v44, 12)(v44, v41);
                }
                v39 = ((char *)(v39)) - 16;
                v40 = v40 - 1;
            } while (v40 != 0);
            if (v16->f0x10_64 >> 1 <= v28) goto L_b36;
            v38 = v16->f0x0_64;
            if (v27 != -1) {
                if (v38 == 0) {
                    v45 = *(ptr_u *)&g_14abcc310;
                    *(uint32_u *)local_7c = 2;
                    v46 = VCALL(v45, 14)(v45, v16, 0, local_7c);
                    v32 = 0;
                    v16->f0x0_64 = v46;
                    goto L_b35;
                }
                v47 = *(ptr_u *)&g_14abcc310;
                v48 = VCALL(v47, 11)(v47, v38, 0);
                v49 = 0;
                v16->f0x0_64 = v48;
                v16->f0x10_64 = v49;
                goto L_b36;
            }
        }
        if (v38 == 0) {
            v50 = 0;
            v16->f0x10_64 = v50;
            goto L_b36;
        }
        v51 = *(ptr_u *)&g_14abcc310;
        VCALL(v51, 12)(v51, v38);
        v52 = 0;
        v32 = 0;
        v16->f0x0_64 = v52;
    L_b35:
        v16->f0x10_64 = v32;
    L_b36:
        v16->f0x8_64 = v28;
        v53 = v16->f0x0_64 + (v28 << 4);
        sub_1451fa610(((void *)(v53 - 16)), ((struct s_140095400_0 *)(local_60)));
        *(uint64_u *)(v53 - 8) = *(uint64_u *)&local_60[8];
        v54 = (void *)(*(uint64_u *)local_60 & 0xfffffffffffffffc);
        v55 = ((char *)(v54)) + 8;
        v56 = *(uint32_u *)v55;
        *(uint32_u *)v55 = v56 - 1;
        if (v56 == 1) {
            v57 = *(ptr_u *)&g_14abcc310;
            VCALL(v57, 12)(v57, v54);
        }
        if (*(uint32_u *)local_50 == 0) {
            v58 = ((struct class_146568df0 *)(*(ptr_u *)&local_50[8]));
            if (v58 != NULL) {
                sub_140d07710(v58);
            }
        }
        v59 = (void *)(local_70 & 0xfffffffffffffffc);
        v60 = ((char *)(v59)) + 8;
        v61 = *(uint32_u *)v60;
        *(uint32_u *)v60 = v61 - 1;
        if (v61 == 1) {
            v62 = *(ptr_u *)&g_14abcc310;
            VCALL(v62, 12)(v62, v59);
        }
        v63 = v17 + 1;
        v17 = v63;
    }
    v64 = ((struct s_1445976d0_40 *)(*(ptr_u *)&local_7c[4]));
    sub_14459a170(v64, v16);
    v65 = (struct s_1445976d0_41 *)v64->f0x38_64;
    v66 = v65->f0x18_64;
    if (v66 > 15) {
        v67 = (struct class_1466391a0 *)v65->f0x10_64;
        v65->f0x10_64 = (uint64_t)v67 + 16;
        v65->f0x18_64 = v66 - 16;
    } else {
        v67 = (struct class_1466391a0 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v65)) + 16)), 16);
    }
    if (v67 != NULL) {
        v67->vt = ((struct class_1466391a0_vtbl *)((void *)&g_1466391a0));
    }
    v68 = ((struct s_1445976d0_42 *)(*(ptr_u *)&local_7c[4]));
    v67->f0x8_32 = v16->f0x24_32;
    sub_141b8db90(((struct s_140064f50_2 *)(((char *)((void *)v68)) + 1016)), v68->f0x400_64 + 1);
    *(ptr_u *)(v68->f0x3f8_64 + (v68->f0x400_64 << 3) - 8) = v67;
    v69 = (void *)(local_68 & 0xfffffffffffffffc);
    v70 = ((char *)(v69)) + 8;
    v71 = *(uint32_u *)v70;
    *(uint32_u *)v70 = v71 - 1;
    if (v71 == 1) {
        v72 = *(ptr_u *)&g_14abcc310;
        VCALL(v72, 12)(v72, v69);
    }
    return;
}

void sub_144597b40(struct s_144597b40_0 *a1, uint64_t a2)
{
    void *v1;

    if ((*(uint8_t *)(a1->f0x38_64 + 208) & 8) == 0) {
        v1 = *(ptr_u *)(a1->f0x18_64 + 72);
        if (v1 != NULL) {
            VCALL(v1, 12)(v1, a1, a2); return;
        }
    }
    return;
}

void sub_144597b70(struct s_144597b70_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_144597b70_32 *v3, *v4;
    int32_t v5;
    void *v7, *v8, *v9, *v11;
    uint32_t v10;
    uint8_t local_43[3];
    uint64_t local_40;

    sub_140ebb920(&local_40);
    v1 = *(uint64_u *)_itoa;
    v2 = 16;
    do {
        v3 = (struct s_144597b70_32 *)a1->f0x418_64;
        v4 = (struct s_144597b70_32 *)(v3 == NULL ? (uint64_t)a1 + 80 : (uint64_t)v3);
        v4->f0x29_8 = 0;
        v5 = v4->f0x4c_32;
        if ((int32_t)v4->f0x50_32 > v5) {
            v6 = (uint32_t)v5;
        } else {
            sub_1407d5f90(v4);
            v6 = v4->f0x4c_32;
        }
        v7 = (void *)v4->f0x60_64;
        v4->f0x4c_32 = v6 + 1;
        sub_141725940(((struct s_140095400_0 *)(&local_40)), ((void *)(((fn_t)v1)(*(uint8_t *)(((char *)(v7)) + (uint32_t)v6), local_43, 16))), 0xffffffffffffffff);
        v2 = v2 - 1;
    } while (v2 != 0);
    v8 = (void *)(local_40 & 0xfffffffffffffffc);
    v9 = ((char *)(v8)) + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14abcc310;
        VCALL(v11, 12)(v11, v8);
    }
    return;
}

void sub_144597c30(struct s_144597c30_0 *a1)
{
    struct s_144597c30_32 *v1, *v2, *v3, *v6;
    uint32_t v4, v5, v7, v8;

    v1 = (struct s_144597c30_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
        v1 = (struct s_144597c30_32 *)a1->f0x418_64;
    }
    v6 = v1 != NULL ? v1 : v2;
    v3->f0x4c_32 = v5 + 2;
    v6->f0x29_8 = 0;
    v7 = v6->f0x4c_32;
    if ((int32_t)(v6->f0x50_32 - v7) > 1) {
        v8 = v7;
    } else {
        sub_1407d6ce0(v6, 2);
        v8 = v6->f0x4c_32;
    }
    v6->f0x4c_32 = v8 + 2;
    return;
}

void sub_144597cc0(struct s_144597cc0_0 *a1)
{
    struct s_144597cc0_32 *v1, *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    void *v5;

    v1 = (struct s_144597cc0_32 *)a1->f0x418_64;
    v2 = (struct s_144597cc0_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v3) > 1) {
        v4 = v3;
    } else {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
    v7 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v4 + 1));
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    *(uint32_u *)(a1->f0x38_64 + 208) = (v7 << 8) | v6;
    return;
}

void sub_144597d30(struct s_144597d30_0 *a1)
{
    struct s_1406aef90_0 *v1, *v2;
    int64_t v3, v6;
    uint64_t v4, v8, v9;
    struct s_144597d30_32 *v5;
    bool v7;
    struct class_146638e90 *v10;
    void *v11, *v12, *v13, *v14;

    v1 = (struct s_1406aef90_0 *)a1->f0x418_64;
    v2 = (struct s_1406aef90_0 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v3 = sub_144598cf0(v2);
    v4 = sub_1420fea70(v2);
    v5 = (struct s_144597d30_32 *)a1->f0x38_64;
    v6 = v3 + 8;
    v7 = (uint8_t)v4 == 0;
    if (v7 || (v5->f0xd0_8 & 8) != 0) {
        v8 = v5->f0x18_64;
        v9 = (uint64_t)(((uint8_t)v4 != 0 ? v6 : v3) + 22) & 0xfffffffffffffff8;
        if (v8 >= v9) {
            v10 = (struct class_146638e90 *)v5->f0x10_64;
            v5->f0x10_64 = v9 + (uint64_t)v10;
            v5->f0x18_64 = v8 - v9;
        } else {
            v10 = (struct class_146638e90 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v5)) + 16)), v9);
        }
        if (v10 == NULL) {
            return;
        }
        v10->vt = ((struct class_146638e90_vtbl *)((void *)&g_146638e90));
        if (v7) {
            sub_1406aef90(v2, ((char *)((void *)v10)) + 8, (uint32_t)v3);
            goto L_b12;
        }
    } else {
        v11 = *(ptr_u *)(a1->f0x18_64 + 72);
        if (v11 == NULL) {
            return;
        }
        v10 = (struct class_146638e90 *)VCALL(v11, 8)(v11, a1, v6);
        if (v10 == NULL) {
            return;
        }
    }
    sub_1406aef90(v2, ((char *)((void *)v10)) + 16, (uint32_t)v6 - 8);
    sub_144598d10(((struct s_144598d10_0 *)(((char *)((void *)v10)) + 8)));
L_b12:
    v12 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x3b8_32 * 24;
    v13 = ((char *)(v12)) + 968;
    v14 = ((char *)(v12)) + 976;
    sub_141b8db90(((struct s_140064f50_2 *)(v13)), *(uint64_u *)v14 + 1);
    *(ptr_u *)(*(uint64_u *)v13 + (*(uint64_u *)v14 << 3) - 8) = v10;
    return;
}

void sub_144597e60(struct s_144597e60_0 *a1)
{
    struct s_144597e60_32 *v1, *v2, *v3, *v9;
    uint32_t v4, v8, v10, v11, v12, v13, v14, v15, v18;
    uint64_t v5, v17;
    void *v6;
    uint8_t v7, v20;
    struct s_140d07760_0 *v16;
    struct s_144597e60_33 *v19;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct s_144597e60_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
        v1 = (struct s_144597e60_32 *)a1->f0x418_64;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v9 = v1 != NULL ? v1 : v2;
    sub_1453d60d0(v9, 2);
    sub_1453d60d0(v9, 3);
    v9->f0x29_8 = 0;
    v10 = v9->f0x50_32;
    v11 = v9->f0x4c_32;
    if ((int32_t)(v10 - v11) > 3) {
        v12 = v11;
        v13 = v10;
    } else {
        sub_1407d6ce0(v9, 4);
        v12 = v9->f0x4c_32;
        v13 = v9->f0x50_32;
    }
    v14 = v12 + 4;
    v9->f0x4c_32 = v14;
    v9->f0x29_8 = 0;
    if ((int32_t)(v13 - v14) > 3) {
        v15 = v14;
    } else {
        sub_1407d6ce0(v9, 4);
        v15 = v9->f0x4c_32;
    }
    v9->f0x4c_32 = v15 + 4;
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    v16 = (struct s_140d07760_0 *)a1->f0x38_64;
    local_3c = (v8 << 8) | v7;
    v17 = sub_140d07760(v16, ((struct s_14025ea20_1 *)(local_38)), &local_3c);
    v18 = *(uint32_u *)local_38;
    if ((uint8_t)v17 == 0) {
        v19 = ((struct class_146568df0 *)(*(ptr_u *)&local_38[8]));
        if (((v19 == NULL) | (v18 != 0)) == 0) {
            sub_140d07710(v19); return;
        }
        return;
    }
    v19 = ((struct class_146568df0 *)(*(ptr_u *)&local_38[8]));
    v20 = (v19 == NULL) | (v18 != 0);
    if (v20 != 0) {
        v19 = ((struct class_146568df0 *)(*(ptr_u *)&local_38[8]));
        if (((v19 == NULL) | (v18 != 0)) == 0) {
            sub_140d07710(v19); return;
        }
        return;
    }
    if (((uint32_t)VCALL(v19, 2)(v19, v20)   & 0xff00) == 0x8300) {
        v19->f0x81_8 = v19->f0x81_8 | 4;
        sub_140d07710(v19); return;
    }
    if (((uint32_t)VCALL(v19, 2)(v19)   & 0xff00) != 0x8200) {
        sub_140d07710(v19); return;
    }
    v19->f0x68_8 = v19->f0x68_8 | 1;
    sub_140d07710(v19); return;
}

void sub_144597ff0(struct s_144597ff0_0 *a1)
{
    struct s_144597ff0_32 *v1, *v2, *v3, *v9, *v10;
    uint64_t v4, v8, v12;
    void *v5, *v7, *v13, *v14;
    int32_t v6, v11;

    v1 = (struct s_144597ff0_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v4 = sub_144598c70(v3);
    v5 = *(ptr_u *)&g_14abcc310;
    v6 = (uint32_t)v4 + v3->f0x50_32 - (v3->f0x54_32 + v3->f0x4c_32);
    v7 = (void *)VCALL(v5, 10)(v5, (int64_t)(v6 + 1), 0);
    if (v7 == NULL) {
        return;
    }
    if (v6 >= 1) {
        v8 = 0;
        do {
            v9 = (struct s_144597ff0_32 *)a1->f0x418_64;
            v10 = v9 == NULL ? v2 : v9;
            v10->f0x29_8 = 0;
            v11 = v10->f0x4c_32;
            if ((int32_t)v10->f0x50_32 > v11) {
                v12 = (uint32_t)v11;
            } else {
                sub_1407d5f90(v10);
                v12 = v10->f0x4c_32;
            }
            v13 = (void *)v10->f0x60_64;
            v10->f0x4c_32 = v12 + 1;
            *(uint8_t *)(((char *)(v7)) + v8) = *(uint8_t *)(((char *)(v13)) + (uint32_t)v12);
            v8 = v8 + 1;
        } while ((uint32_t)v6 != v8);
    }
    sub_144598c90(((struct s_144598c90_0 *)(a1->f0x38_64)), v7, (uint32_t)v6);
    *(uint8_t *)(((char *)(v7)) + (v6 < 255 ? v6 : 255)) = 0;
    v14 = *(ptr_u *)&g_14abcc310;
    VCALL(v14, 12)(v14, v7); return;
}

void sub_144598100(struct s_144598100_0 *a1)
{
    struct s_144598100_32 *v1, *v2;
    uint32_t v3, v14;
    uint64_t v4, v13;
    void *v5, *v18;
    uint8_t v6, v7, v16;
    float v8, v9, v10, v11;
    struct s_140d07760_0 *v12;
    struct s_144598100_33 *v15;
    struct s_144598100_34 *v17, *v19;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_144598100_32 *)a1->f0x418_64;
    *(uint128_t *)local_88 = 0;
    v2 = (struct s_144598100_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v3) > 1) {
        v4 = v3;
    } else {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
    v7 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v4 + 1));
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    sub_1407d5f20(v2, ((struct s_140303700_1 *)(local_88)));
    v8 = *(float_u *)local_88;
    v9 = *(float_u *)&local_88[8];
    if (v8 >= v9) {
        return;
    }
    v10 = *(float_u *)&local_88[4];
    v11 = *(float_u *)&local_88[12];
    if (v10 >= v11) {
        return;
    }
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    v12 = (struct s_140d07760_0 *)a1->f0x38_64;
    local_8c = ((uint32_t)v7 << 8) | v6;
    v13 = sub_140d07760(v12, ((struct s_14025ea20_1 *)(local_78)), &local_8c);
    v14 = *(uint32_u *)local_78;
    if ((uint8_t)v13 != 0) {
        v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[8]));
        v16 = (v15 == NULL) | (v14 != 0);
        if (v16 == 0) {
            if (((uint32_t)VCALL(v15, 2)(v15, v16)   & 0xff00) == 0x8400) {
                sub_145e57650(v15, local_88);
                sub_140d07710(v15);
                return;
            }
            if (((uint32_t)VCALL(v15, 2)(v15)   & 0xff00) != 0x8100) {
                sub_140d07710(v15);
                return;
            }
            v17 = (struct s_144598100_34 *)v15->f0x50_64;
            if (v17 != NULL) {
                v17->f0x0_f32 = v8;
                v17->f0x4_f32 = v10;
                v17->f0x8_f32 = v9;
                v17->f0xc_f32 = v11;
                sub_140d07710(v15);
                return;
            }
            v18 = *(ptr_u *)&g_14abcc310;
            local_8c = 258;
            v19 = (struct s_144598100_34 *)VCALL(v18, 14)(v18, v15, 16, &local_8c);
            if (v19 != NULL) {
                v19->f0x0_f32 = v8;
                v19->f0x4_f32 = v10;
                v19->f0x8_f32 = v9;
                v19->f0xc_f32 = v11;
            }
            v15->f0x50_64 = (uint64_t)v19;
            sub_140d07710(v15);
            return;
        }
    }
    v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[8]));
    if (((v15 == NULL) | (v14 != 0)) == 0) {
        sub_140d07710(v15);
    }
    return;
}

void sub_1445982f0(struct s_1445982f0_0 *a1)
{
    struct s_141bd78b0_0 *v1, *v2;
    uint32_t v3, v4, v8, v14, v19, v23, v27, v29;
    uint64_t v5, v10, v13, v15, v17, v20;
    void *v6, *v7, *v9, *v21, *v22, *v24, *v25, *v26, *v28;
    struct s_1445982f0_32 *v11;
    struct s_1445982f0_33 *v12, *v18;
    struct s_144598c50_0 *v16;
    uint32_t local_7c;
    uint8_t local_78[40];
    uint64_t local_50;

    if (*(uint64_u *)(a1->f0x38_64 + 496) != 0) {
        return;
    }
    v1 = (struct s_141bd78b0_0 *)a1->f0x418_64;
    v2 = (struct s_141bd78b0_0 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v3 = (uint32_t)sub_1445986a0(v2);
    v4 = v3;
    while (v4 != 0) {
        v5 = sub_1445986a0(v2);
        sub_14087f0a0(((struct s_140095400_0 *)(local_78)), *(uint64_u *)(a1->f0x38_64 + 56));
        sub_141bd78b0(v2, ((struct s_140095400_0 *)(local_78)));
        sub_144598710(((struct s_1445982f0_32 *)(a1->f0x38_64)), ((struct s_140094bc0_1 *)(local_78)), (uint32_t)v5);
        v6 = (void *)(*(uint64_u *)local_78 & 0xfffffffffffffffc);
        v7 = ((char *)(v6)) + 8;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14abcc310;
            VCALL(v9, 12)(v9, v6);
        }
        v4 = v4 - 1;
    }
    v10 = sub_1445986a0(v2);
    v11 = (struct s_1445982f0_32 *)a1->f0x38_64;
    v12 = (struct s_1445982f0_33 *)sub_144598700(((struct s_1401ca7b0_38 *)(v11->f0x1f0_64)), 0);
    local_7c = v10;
    if ((uint32_t)v10 == 0) {
        v12->f0x14_32 = v11->f0x74_32 - v12->f0x10_32;
        return;
    }
    *(ptr_u *)&local_78[32] = v2;
    *(ptr_u *)&local_78[24] = a1;
    v13 = 0;
    v14 = 0;
    do {
        v15 = sub_1445986a0(v2);
        sub_14087f0a0(((struct s_140095400_0 *)(&local_50)), *(uint64_u *)(a1->f0x38_64 + 56));
        sub_141bd78b0(v2, ((struct s_140095400_0 *)(&local_50)));
        v16 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)(a1->f0x38_64 + 496)));
        v17 = (uint32_t)(v13 + 1);
        for (;;) {
            v18 = (struct s_1445982f0_33 *)sub_144598700(v16, v17);
            if (v18 == NULL) break;
            v19 = v18->f0x10_32;
            if ((uint32_t)v15 < v19) break;
            v12->f0x14_32 = v19;
            v12 = v18;
            v13 = (uint32_t)v17;
            v17 = (uint32_t)v17 + 1;
        }
        sub_140eb00d0(((struct s_140095400_0 *)(local_78)), ((struct s_140094bc0_1 *)(&local_50)), ((void *)(v12->f0x8_64)));
        *(uint32_u *)&local_78[16] = v15;
        sub_144598a60(((struct s_1401ca7b0_38 *)(((char *)((void *)v12)) + 24)), ((void *)(v12->f0x30_64)), v12->f0x20_64 + 1);
        v20 = v12->f0x18_64 + v12->f0x20_64 * 24;
        sub_140eb00d0(((struct s_140095400_0 *)(v20 - 24)), ((struct s_140094bc0_1 *)(local_78)), ((void *)(*(uint64_u *)&local_78[8])));
        *(uint32_u *)(v20 - 8) = *(uint32_u *)&local_78[16];
        v21 = (void *)(*(uint64_u *)local_78 & 0xfffffffffffffffc);
        v22 = ((char *)(v21)) + 8;
        v23 = *(uint32_u *)v22;
        *(uint32_u *)v22 = v23 - 1;
        if (v23 == 1) {
            v24 = *(ptr_u *)&g_14abcc310;
            VCALL(v24, 12)(v24, v21);
        }
        v25 = (void *)(local_50 & 0xfffffffffffffffc);
        v26 = ((char *)(v25)) + 8;
        v27 = *(uint32_u *)v26;
        *(uint32_u *)v26 = v27 - 1;
        v2 = ((struct s_1407d4d30_32 *)(*(ptr_u *)&local_78[32]));
        a1 = ((struct s_1445982f0_0 *)(*(ptr_u *)&local_78[24]));
        if (v27 == 1) {
            v28 = *(ptr_u *)&g_14abcc310;
            VCALL(v28, 12)(v28, v25);
        }
        v29 = v14 + 1;
        v14 = v29;
    } while (v14 != local_7c);
    v11 = (struct s_1445982f0_32 *)a1->f0x38_64;
    v12->f0x14_32 = v11->f0x74_32 - v12->f0x10_32;
    return;
}

void sub_144598500(struct s_144598500_0 *a1)
{
    struct s_144598500_32 *v1, *v2, *v3, *v8;
    uint32_t v4, v10, v11;
    uint64_t v5;
    void *v6, *v12;
    uint8_t v7, v9;
    struct class_1466350b0 *v13;
    struct s_144598500_33 *v14;
    uint32_t local_2c;

    v1 = (struct s_144598500_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
        v1 = (struct s_144598500_32 *)a1->f0x418_64;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v8 = v1 != NULL ? v1 : v2;
    v9 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v8->f0x29_8 = 0;
    v10 = v8->f0x4c_32;
    if ((int32_t)(v8->f0x50_32 - v10) > 3) {
        v11 = v10;
    } else {
        sub_1407d6ce0(v8, 4);
        v11 = v8->f0x4c_32;
    }
    v8->f0x4c_32 = v11 + 4;
    v12 = *(ptr_u *)(a1->f0x38_64 + 56);
    v13 = (struct class_1466350b0 *)VCALL(v12, 10)(v12, 96, 0);
    ((struct class_1466350b0 *)(v13))->ctor();
    if (a1->f0x3b8_32 == 0) {
        v14 = (struct s_144598500_33 *)a1->f0x38_64;
        local_2c = ((uint32_t)v9 << 8) | v7;
        sub_1407d4e40(((struct class_146636690 *)(v14)), &local_2c, ((struct class_146568df0 *)(v13)));
    }
    sub_140d07710(((struct class_146568df0 *)(v13)));
    return;
}

void sub_1445985f0(void *a1)
{
    struct s_1445985f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_140d07710_0 *v6;
    void *v7;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b7;
        if (*(uint32_u *)(v5 + 16) == 0) {
            v6 = ((struct class_146568df0 *)(*(ptr_u *)(v5 + 24)));
            if (v6 != NULL) {
                sub_140d07710(v6);
            }
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v7 = *(ptr_u *)&g_14abcc310;
    VCALL(v7, 12)(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void *sub_144598670(uint64_t a1, void *a2)
{
    sub_140438820(a2);
    return a2;
}

int32_t class_1466350b0__vf2(void)
{
    return 0x8100;
}

int32_t sub_1445986a0(struct s_1445986a0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7;
    void *v4;
    int8_t v6;

    v1 = a1->f0x4c_32;
    v2 = 0;
    v3 = 0;
    do {
        a1->f0x29_8 = 0;
        if ((int32_t)a1->f0x50_32 <= (int32_t)v1) {
            sub_1407d5f90(a1);
            v1 = a1->f0x4c_32;
        }
        v4 = (void *)a1->f0x60_64;
        v5 = v1 + 1;
        a1->f0x4c_32 = v5;
        v6 = *(uint8_t *)(((char *)(v4)) + v1);
        v7 = v3 | (((uint32_t)(uint8_t)v6 & 0x7f) << ((uint8_t)v2 & 0x1f));
        if (v2 > 24) break;
        v1 = v5;
        v2 = v2 + 7;
        v3 = v7;
    } while (v6 < 0);
    return v7;
}

uint64_t sub_144598700(struct s_144598c50_0 *a1, uint64_t a2)
{
    return sub_144598c50(a1, a2);
}

void sub_144598710(struct s_144598710_0 *a1, struct s_140eb00d0_1 *a2, uint32_t a3)
{
    struct s_144598710_32 *v1;
    void *v2, *v4, *v11, *v17, *v19, *v21, *v23, *v24, *v26, *v27, *v28, *v30, *v31, *v32, *v33, *v35,
        *v37, *v39, *v41, *v44, *v45, *v50, *v51, *v52, *v54, *v55, *v56, *v57, *v59;
    struct s_144598710_33 *v3;
    uint64_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v20, v22, v25, v36, v38, v40, v42,
        v43, v47, v49;
    uint32_t v29, v34, v53, v58;
    struct s_144598710_34 *v46;
    struct s_144598710_35 *v48;
    uint32_t local_6c;
    uint8_t local_68[56];

    v1 = (struct s_144598710_32 *)a1->f0x1f0_64;
    if (v1 == NULL) {
        v2 = (void *)a1->f0x38_64;
        v3 = (struct s_144598710_33 *)VCALL(v2, 10)(v2, 24, 0);
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            *(uint128_u *)v3 = 0;
        }
        sub_145980e10(((struct s_145980e10_0 *)(((char *)((void *)a1)) + 496)), ((struct s_140045f20_0 *)(v3)));
        v1 = (struct s_144598710_32 *)a1->f0x1f0_64;
    }
    v4 = (void *)a1->f0x38_64;
    sub_140eb00d0(((struct s_140095400_0 *)(local_68)), a2, v4);
    *(uint32_u *)&local_68[16] = a3;
    *(uint128_u *)&local_68[20] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(ptr_u *)&local_68[48] = v4;
    v5 = v1->f0x8_64;
    v6 = v5 + 1;
    if (v5 != -1) {
        v7 = v1->f0x10_64;
        if (v7 < v6) {
            v8 = (v6 >> 2) + v6;
            if (v7 != v8) {
                if (v8 == 0) {
                    v9 = v1->f0x0_64;
                    if (v9 == 0) {
                        v10 = 0;
                        v1->f0x10_64 = v10;
                    } else {
                        v11 = *(ptr_u *)&g_14abcc310;
                        VCALL(v11, 12)(v11, v9);
                        v12 = 0;
                        v13 = 0;
                        v1->f0x0_64 = v12;
                        v1->f0x10_64 = v13;
                    }
                } else {
                    v14 = v1->f0x0_64;
                    v15 = (v8 + 3) & 0xfffffffffffffffc;
                    v16 = v15 * 56;
                    if (v14 == 0) {
                        v17 = *(ptr_u *)&g_14abcc310;
                        local_6c = 2;
                        v18 = VCALL(v17, 14)(v17, v1, v16, &local_6c);
                        v1->f0x0_64 = v18;
                        v1->f0x10_64 = v15;
                    } else {
                        v19 = *(ptr_u *)&g_14abcc310;
                        v20 = VCALL(v19, 11)(v19, v14, v16);
                        v1->f0x0_64 = v20;
                        v1->f0x10_64 = v15;
                    }
                }
            }
        }
    } else {
        v21 = (void *)(v1->f0x0_64 - 56);
        v22 = 0;
        do {
            v23 = ((char *)(v21)) - 32;
            v24 = *(ptr_u *)v23;
            v25 = *(uint64_u *)(((char *)(v21)) - 24);
            if (v25 != 0) {
                v26 = ((char *)(v24)) + v25 * 24 - 24;
                do {
                    v27 = (void *)(*(uint64_u *)v26 & 0xfffffffffffffffc);
                    v28 = ((char *)(v27)) + 8;
                    v29 = *(uint32_u *)v28;
                    *(uint32_u *)v28 = v29 - 1;
                    if (v29 == 1) {
                        v30 = *(ptr_u *)&g_14abcc310;
                        VCALL(v30, 12)(v30, v27);
                    }
                    v26 = ((char *)(v26)) - 24;
                    v25 = v25 - 1;
                } while (v25 != 0);
                v24 = *(ptr_u *)v23;
            }
            v31 = *(ptr_u *)&g_14abcc310;
            v21 = ((char *)(v21)) - 56;
            VCALL(v31, 12)(v31, v24);
            v32 = (void *)(*(uint64_u *)v21 & 0xfffffffffffffffc);
            v33 = ((char *)(v32)) + 8;
            v34 = *(uint32_u *)v33;
            *(uint32_u *)v33 = v34 - 1;
            if (v34 == 1) {
                v35 = *(ptr_u *)&g_14abcc310;
                VCALL(v35, 12)(v35, v32);
            }
            v22 = v22 + 1;
        } while (v22 != -1);
        if (v1->f0x10_64 >> 1 > v6) {
            v36 = v1->f0x0_64;
            if (v5 == -1) {
                if (v36 == 0) {
                    v1->f0x10_64 = 0;
                } else {
                    v37 = *(ptr_u *)&g_14abcc310;
                    VCALL(v37, 12)(v37, v36);
                    v38 = 0;
                    v1->f0x0_64 = v38;
                    v1->f0x10_64 = 0;
                }
            } else if (v36 == 0) {
                v39 = *(ptr_u *)&g_14abcc310;
                local_6c = 2;
                v40 = VCALL(v39, 14)(v39, v1, 0, &local_6c);
                v1->f0x0_64 = v40;
                v1->f0x10_64 = 0;
            } else {
                v41 = *(ptr_u *)&g_14abcc310;
                v42 = VCALL(v41, 11)(v41, v36, 0);
                v1->f0x0_64 = v42;
                v1->f0x10_64 = 0;
            }
        }
    }
    v1->f0x8_64 = v6;
    v43 = v1->f0x0_64 + v6 * 56;
    sub_140eb00d0(((struct s_140095400_0 *)(v43 - 56)), ((struct s_140094bc0_1 *)(local_68)), ((void *)(*(uint64_u *)&local_68[8])));
    *(uint64_u *)(v43 - 40) = *(uint64_u *)&local_68[16];
    v44 = (void *)(v43 - 32);
    *(uint128_u *)v44 = 0;
    *(uint64_u *)(v43 - 16) = 0;
    v45 = *(ptr_u *)&local_68[48];
    *(ptr_u *)(v43 - 8) = v45;
    v46 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_68[24]));
    v47 = *(uint64_u *)&local_68[32];
    if (v47 != 0) {
        sub_144598a60(((struct s_1401ca7b0_38 *)(v44)), v45, v47);
        v48 = ((struct s_140003340_34 *)(*(ptr_u *)v44));
        do {
            if (v48 != NULL) {
                sub_140eb00d0(((struct s_140095400_0 *)(v48)), ((struct s_140094bc0_1 *)(v46)), ((void *)(v46->f0x8_64)));
                v48->f0x10_32 = v46->f0x10_32;
            }
            v48 = ((struct s_140003340_34 *)(((char *)((void *)v48)) + 24));
            v46 = ((struct s_14003afa0_32 *)(((char *)((void *)v46)) + 24));
            v47 = v47 - 1;
        } while (v47 != 0);
        v46 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_68[24]));
        v49 = *(uint64_u *)&local_68[32];
        if (v49 != 0) {
            v50 = ((char *)((void *)v46)) + v49 * 24 - 24;
            do {
                v51 = (void *)(*(uint64_u *)v50 & 0xfffffffffffffffc);
                v52 = ((char *)(v51)) + 8;
                v53 = *(uint32_u *)v52;
                *(uint32_u *)v52 = v53 - 1;
                if (v53 == 1) {
                    v54 = *(ptr_u *)&g_14abcc310;
                    VCALL(v54, 12)(v54, v51);
                }
                v50 = ((char *)(v50)) - 24;
                v49 = v49 - 1;
            } while (v49 != 0);
            v46 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_68[24]));
        }
    }
    v55 = *(ptr_u *)&g_14abcc310;
    VCALL(v55, 12)(v55, v46);
    v56 = (void *)(*(uint64_u *)local_68 & 0xfffffffffffffffc);
    v57 = ((char *)(v56)) + 8;
    v58 = *(uint32_u *)v57;
    *(uint32_u *)v57 = v58 - 1;
    if (v58 == 1) {
        v59 = *(ptr_u *)&g_14abcc310;
        VCALL(v59, 12)(v59, v56);
    }
    return;
}

void sub_144598a60(struct s_144598a60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v14, v15, v16, v17, v19, v20;
    void *v8, *v9, *v10, *v12, *v13, *v18;
    uint32_t v11;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = (v5 << 3) + (v5 << 4);
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b18;
        }
    } else {
        v8 = (void *)(a1->f0x0_64 + v1 * 24 - 24);
        do {
            v9 = (void *)(*(uint64_u *)v8 & 0xfffffffffffffffc);
            v10 = ((char *)(v9)) + 8;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14abcc310;
                VCALL(v12, 12)(v12, v9);
            }
            v1 = v1 - 1;
            v8 = ((char *)(v8)) - 24;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = (v5 << 3) + (v5 << 4);
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b18;
        }
    }
    v13 = *(ptr_u *)&g_14abcc310;
    v14 = VCALL(v13, 11)(v13, v4, v6);
    a1->f0x0_64 = v14;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b18:
    *(uint32_u *)v7 = 2;
    v15 = VCALL(a2, 10)(a2, v6, v7);
    a1->f0x0_64 = v15;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v16 = a1->f0x0_64;
    if (v16 == 0) {
        v17 = 0;
        a1->f0x10_64 = v17;
        a1->f0x8_64 = a3;
        return;
    }
    v18 = *(ptr_u *)&g_14abcc310;
    VCALL(v18, 12)(v18, v16);
    v19 = 0;
    v20 = 0;
    a1->f0x0_64 = v19;
    a1->f0x10_64 = v20;
    a1->f0x8_64 = a3;
    return;
}

void sub_144598b90(struct s_144598b90_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v15, *v16, *v18;
    uint64_t v2, v5, v8;
    uint32_t v12, v17;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v1); return;
    }
    v4 = ((char *)(v1)) + v2 * 56;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) - 32;
        v7 = *(ptr_u *)v6;
        v8 = *(uint64_u *)(((char *)(v4)) - 24);
        if (v8 != 0) {
            v9 = ((char *)(v7)) + v8 * 24 - 24;
            do {
                v10 = (void *)(*(uint64_u *)v9 & 0xfffffffffffffffc);
                v11 = ((char *)(v10)) + 8;
                v12 = *(uint32_u *)v11;
                *(uint32_u *)v11 = v12 - 1;
                if (v12 == 1) {
                    v13 = *(ptr_u *)&g_14abcc310;
                    VCALL(v13, 12)(v13, v10);
                }
                v9 = ((char *)(v9)) - 24;
                v8 = v8 - 1;
            } while (v8 != 0);
            v7 = *(ptr_u *)v6;
        }
        v14 = *(ptr_u *)&g_14abcc310;
        v4 = ((char *)(v4)) - 56;
        VCALL(v14, 12)(v14, v7);
        v15 = (void *)(*(uint64_u *)v4 & 0xfffffffffffffffc);
        v16 = ((char *)(v15)) + 8;
        v17 = *(uint32_u *)v16;
        *(uint32_u *)v16 = v17 - 1;
        if (v17 == 1) {
            v18 = *(ptr_u *)&g_14abcc310;
            VCALL(v18, 12)(v18, v15);
        }
        v5 = v5 + 1;
    } while (v5 != v2);
    v1 = (void *)a1->f0x0_64;
    v3 = *(ptr_u *)&g_14abcc310;
    VCALL(v3, 12)(v3, v1); return;
}

uint64_t sub_144598c50(struct s_144598c50_0 *a1, uint64_t a2)
{
    if (a1 == NULL || a1->f0x8_64 <= a2) {
        return 0;
    }
    return a2 * 56 + a1->f0x0_64;
}

int32_t sub_144598c70(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + 72) - 1;
    if (v1 > 1) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)v1 << 2) + 64);
}

void sub_144598c90(struct s_144598c90_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x38_64;
    v2 = a3;
    v3 = (void *)VCALL(v1, 10)(v1, v2, 0);
    a1->f0xd8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    a1->f0xe0_32 = a3;
    memcpy(v3, a2, v2); return;
}

int32_t sub_144598cf0(struct s_144598cf0_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    v1 = a1->f0x50_32 - (a1->f0x54_32 + a1->f0x4c_32);
    v2 = (uint32_t)sub_144598c70(a1) + v1;
    return v2;
}

int8_t sub_144598d10(struct s_144598d10_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x8_8;
    a1->f0x0_8 = v1;
    a1->f0x1_64 = 0;
    return v1;
}

void class_146638e90::vf1(struct class_14663d2d0 *a2)
{
    uint32_t v1, v14;
    struct s_140ea9560_0 *v2;
    void *v3, *v4, *v5, *v8, *v9, *v10, *v12;
    uint64_t v6, v11;
    struct s_140ea9560_0 *v7;
    struct s_144598d20_34 *v13;
    struct s_14503e5c0_0 *v15;
    uint128_t local_e0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[32];
    uint8_t local_98[100];

    sub_14518ae00(local_b8);
    sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
    *(uint128_t *)&local_98[32] = 0;
    *(uint32_u *)&local_98[48] = 0x40000;
    *(uint64_u *)&local_98[56] = 0;
    *(uint64_u *)&local_98[61] = 0;
    *(uint8_t *)&local_98[69] = 1;
    this->vt->vf8(this, local_b8);
    v1 = *(uint32_u *)&local_98[96];
    if (v1 == 2) {
        v2 = (struct s_140ea9560_0 *)sub_1402bc540(((void *)(*(uint64_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 24))));
        v3 = *(ptr_u *)&local_98[88];
        if (v3 == NULL) {
            v4 = ((char *)((void *)v2)) + 96;
            v5 = ((char *)((void *)v2)) + 72;
        } else {
            v5 = (void *)sub_140ea9360(v2, v3);
            v4 = ((char *)(v5)) + 24;
        }
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        local_c8 = (uint64_t)v5;
        VCALL(a2, 125)(a2, local_b8, &local_c8, local_c0);
        v6 = (uint64_t)&local_c8;
    } else {
        if (v1 == 1) {
            sub_14518ae40(a2, ((struct s_14518ae60_2 *)(local_b8)));
            goto L_b14;
        }
        if (v1 != 0) goto L_b14;
        v7 = (struct s_140ea9560_0 *)sub_1402bc540(((void *)(*(uint64_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 24))));
        v8 = *(ptr_u *)&local_98[88];
        if (v8 == NULL) {
            v9 = ((char *)((void *)v7)) + 96;
            v10 = ((char *)((void *)v7)) + 72;
        } else {
            v10 = (void *)sub_140ea9360(v7, v8);
            v9 = ((char *)(v10)) + 24;
        }
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        local_c8 = (uint64_t)v10;
        v11 = *(uint64_u *)&local_98[80];
        v12 = (void *)a2->f0x0_64;
        local_e0 = 0;
        VTCALL(v12, 120)(a2, local_b8, &local_c8, v11, 0, 0xffffffff, 4);
        v6 = (uint64_t)&local_c8;
    }
    v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)v6));
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v13, __noarg);
    }
L_b14:
    v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_98[32]));
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    return;
}

void class_146638e90::vf6(struct s_140b576f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_144598eb0_32 *v5;
    uint16_t v6, v7;
    v256_t v8, v10;
    struct s_144598eb0_33 *v9;
    uint16_t local_34;
    uint16_t local_32;

    this->vt->vf7(this, &g_14678d164);
    v1 = this->sub_14459a020();
    v2 = sub_140b57970(this->f0x8_8);
    v3 = (void *)a2->f0x28_64;
    v4 = sub_140b57940(v3, a2->f0x30_64, (uint16_t)v1);
    if (v4 != 0) {
        v5 = ((struct s_144598eb0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3) - 8)));
        if (v5->f0x14_32 == (uint16_t)v1) {
            if ((v5->f0x71_8 & 2) == 0) {
                if ((uint32_t)v2 == 2) {
                    if (v5->f0x70_8 != 0) {
                        v5->f0x70_8 = 2;
                    }
                    this->vt->vf10(this, &local_32);
                    v6 = local_32;
                    if (((uint8_t)v6 & 4) != 0) {
                        v5->f0x20_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 8) != 0) {
                        v5->f0x28_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 0x20) != 0) {
                        v5->f0x30_64 = (uint64_t)this;
                    }
                    if ((int8_t)v6 <= -1) {
                        v5->f0x38_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 1) != 0) {
                        v5->f0x40_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 0x40) != 0) {
                        v5->f0x48_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 0x10) != 0) {
                        v5->f0x50_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 2) != 0) {
                        v5->f0x58_64 = (uint64_t)this;
                    }
                    if ((v6 >> 8) & 1) {
                        v5->f0x60_64 = (uint64_t)this;
                    }
                    if ((v6 >> 9) & 1) {
                        v5->f0x68_64 = (uint64_t)this;
                    }
                } else {
                    if ((uint32_t)v2 == 1) {
                        this->vt->vf10(this, &local_34);
                        v7 = local_34;
                        if (((uint8_t)v7 & 4) != 0) {
                            v5->f0x20_64 = (uint64_t)this;
                        }
                        if (((uint8_t)v7 & 8) != 0) {
                            v5->f0x28_64 = (uint64_t)this;
                        }
                        if (((uint8_t)v7 & 0x20) != 0) {
                            v5->f0x30_64 = (uint64_t)this;
                        }
                        if ((int8_t)v7 <= -1) {
                            v5->f0x38_64 = (uint64_t)this;
                        }
                        if (((uint8_t)v7 & 1) != 0) {
                            v5->f0x40_64 = (uint64_t)this;
                        }
                        if (((uint8_t)v7 & 0x40) != 0) {
                            v5->f0x48_64 = (uint64_t)this;
                        }
                        if (((uint8_t)v7 & 0x10) != 0) {
                            v5->f0x50_64 = (uint64_t)this;
                        }
                        if (((uint8_t)v7 & 2) != 0) {
                            v5->f0x58_64 = (uint64_t)this;
                        }
                        if ((v7 >> 8) & 1) {
                            v5->f0x60_64 = (uint64_t)this;
                        }
                        if ((v7 >> 9) & 1) {
                            v5->f0x68_64 = (uint64_t)this;
                        }
                        return;
                    }
                    v5->f0x68_64 = (uint64_t)this;
                    v5->f0x60_64 = (uint64_t)this;
                    v5->f0x58_64 = (uint64_t)this;
                    v8 = v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0);
                    *(v256_u *)&v5->f0x38_64 = v8;
                    *(v256_u *)(((char *)((void *)v5)) + 24) = v8;
                }
                v5->f0x10_32 = a3;
                return;
            }
        }
    }
    v9 = (struct s_144598eb0_33 *)sub_140b579c0(a2, (uint16_t)v1);
    v9->f0x70_8 = v2;
    v9->f0x68_64 = (uint64_t)this;
    v9->f0x60_64 = (uint64_t)this;
    v9->f0x58_64 = (uint64_t)this;
    v10 = v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v9)) + 56) = v10;
    *(v256_u *)(((char *)((void *)v9)) + 24) = v10;
    v9->f0x10_32 = a3;
    return;
}

void class_146638e90::vf8(struct s_144599080_1 *a2)
{
    struct class_146638e90 *self = this;
    uint8_t v1, v4, v29, v35;
    uint64_t v2, v5, v7, v10, v11, v12, v14, v15, v16, v18, v19, v20, v26, v27, v28, v31, v32, v33, v34,
        v38, v43, v44, v45;
    void *v3, *v22, *v40;
    uint32_t v6, v8, v46, v47;
    bool v9, v17, v25, v30, v42;
    int32_t v13;
    uint16_t v21;
    struct class_146631240 *v23, *v24, *v36, *v37, *v39, *v41;
    uint8_t local_58[28];

    *(ptr_u *)local_58 = ((char *)((void *)self)) + 8;
    *(uint64_u *)&local_58[8] = 0xffffffffffffffff;
    v1 = self->f0x8_8;
    v2 = (uint32_t)(v1 >> 7) << 3;
    v3 = ((char *)((void *)self)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 9);
    *(uint32_u *)&local_58[24] = 0;
    v5 = v2 + 4;
    v6 = *(uint16_u *)(((char *)(v3)) + 10);
    *(uint64_u *)&local_58[16] = v5;
    a2->f0x4c_32 = v6;
    if ((v4 & 8) != 0) {
        a2->f0x63_8 = a2->f0x63_8 | 1;
        a2->f0x58_64 = v5 + (uint64_t)&self->f0x8_8;
        v7 = v2 + 1;
        for (;;) {
            if (*(uint8_t *)(((char *)((void *)self)) + v7 + 11) != 0) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
        v5 = v7 + 4;
        *(uint64_u *)&local_58[16] = v5;
    }
    if ((v1 & 2) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 2;
        *(uint32_u *)&local_58[24] = 0;
        v8 = *(uint16_u *)(((char *)((void *)self)) + 8 + v5);
        *(uint64_u *)&local_58[16] = v5 + 2;
        a2->f0x50_32 = v8;
    }
    if ((v1 & 4) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 4;
        sub_1402bcbd0(((struct s_1402bc5b0_0 *)(local_58)), ((struct s_140185980_3 *)(((char *)((void *)a2)) + 32)));
    }
    if ((v1 & 8) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 8;
        sub_1402bc5b0(((struct s_1402bc5b0_0 *)(local_58)), ((struct s_1402bc5b0_1 *)(a2)));
    }
    if ((v1 & 0x10) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 0x10;
        v9 = *(uint32_u *)&local_58[24] == 0;
        v10 = *(uint64_u *)&local_58[16];
        v11 = *(uint64_u *)local_58;
        *(uint32_u *)&local_58[24] = 0;
        v12 = v10 + 1 - v9;
        v13 = *(uint16_u *)(v11 + v12);
        *(uint64_u *)&local_58[16] = v12 + 2;
        a2->f0x48_f32 = (float)v13 * 1.5259022e-5f;
    }
    if ((v1 & 0x20) != 0) {
        v14 = *(uint64_u *)&local_58[16] + 1 - (*(uint32_u *)&local_58[24] == 0);
        a2->f0x78_64 = (uint64_t)&self->f0x8_8 + v14;
        v15 = *(uint64_u *)local_58;
        v16 = v14 + 1;
        for (;;) {
            *(uint32_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[16] = v16;
            if (*(uint8_t *)(v15 + v16 - 1) != 0) {
                v16 = v16 + 1;
            } else {
                break;
            }
        }
    } else {
        a2->f0x78_64 = 0;
    }
    if ((v1 & 0x40) != 0) {
        v17 = *(uint32_u *)&local_58[24] == 0;
        v18 = *(uint64_u *)&local_58[16];
        v19 = *(uint64_u *)local_58;
        *(uint32_u *)&local_58[24] = 0;
        v20 = v18 + 1 - v17;
        v21 = *(uint16_u *)(v19 + v20);
        *(uint64_u *)&local_58[16] = v20 + 2;
        a2->f0x60_16 = v21;
        a2->f0x62_8 = a2->f0x62_8 | 0x40;
    }
    if ((v4 & 1) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 0x20;
        v22 = *(ptr_u *)&g_14abcc310;
        v23 = (struct class_146631240 *)VCALL(v22, 10)(v22, 56, 0);
        ((struct class_146631240 *)(v23))->ctor(0);
        if ((uint32_t)sub_1445994d0(((struct s_1402bc5b0_0 *)(local_58)), v23) != 0) {
            sub_14503e5b0(((struct class_146568df0 *)(v23)));
            v24 = (struct class_146631240 *)a2->f0x40_64;
            if (v24 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v24)));
            }
            a2->f0x40_64 = (uint64_t)v23;
        }
        sub_14503e5c0(((struct class_146568df0 *)(v23)));
    }
    if ((v4 & 2) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 0x80;
        v25 = *(uint32_u *)&local_58[24] == 0;
        v26 = *(uint64_u *)&local_58[16];
        v27 = *(uint64_u *)local_58;
        *(uint32_u *)&local_58[24] = 0;
        v28 = v26 + 1 - v25;
        *(uint64_u *)&local_58[16] = v28 + 1;
        v29 = *(uint8_t *)(v27 + v28);
        a2->f0x64_8 = (uint8_t)(v29 - 15) > 241 ? (uint32_t)v29 : 1;
    }
    if ((v4 & 4) != 0) {
        v30 = *(uint32_u *)&local_58[24] == 0;
        v31 = *(uint64_u *)&local_58[16];
        v32 = *(uint64_u *)local_58;
        *(uint32_u *)&local_58[24] = 0;
        v33 = v31 + 1 - v30;
        v34 = v33 + 1;
        *(uint64_u *)&local_58[16] = v34;
        v35 = *(uint8_t *)(v32 + v33);
        v36 = (struct class_146631240 *)a2->f0x40_64;
        if (v36 == NULL) {
            if (v35 != 1) goto L_b38;
        } else {
            sub_14503e5b0(((struct class_146568df0 *)(v36)));
            v37 = (struct class_146631240 *)a2->f0x40_64;
            if (v35 != 1) {
                if (v37 == NULL) goto L_b38;
                v38 = 0;
                v39 = v37;
                goto L_b37;
            }
            if (v37 != NULL) goto L_b34;
        }
        v40 = *(ptr_u *)&g_14abcc310;
        v37 = (struct class_146631240 *)VCALL(v40, 10)(v40, 56, 0);
        ((struct class_146631240 *)(v37))->ctor(0);
        sub_14503e5b0(((struct class_146568df0 *)(v37)));
        v41 = (struct class_146631240 *)a2->f0x40_64;
        if (v41 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v41)));
        }
        a2->f0x40_64 = (uint64_t)v37;
        v34 = __clobbered_rdx;
    L_b34:
        v38 = (v34 & 0xffffffffffffff00) | 1;
        v39 = v37;
    L_b37:
        sub_14457fd00(v37, v38);
        sub_14503e5c0(((struct class_146568df0 *)(v39)));
    }
L_b38:
    if ((v4 & 0x20) != 0) {
        v42 = *(uint32_u *)&local_58[24] == 0;
        v43 = *(uint64_u *)&local_58[16];
        v44 = *(uint64_u *)local_58;
        *(uint32_u *)&local_58[24] = 0;
        v45 = v43 + 1 - v42;
        *(uint64_u *)&local_58[16] = v45 + 1;
        a2->f0x65_8 = *(uint8_t *)(v44 + v45);
        a2->f0x63_8 = a2->f0x63_8 | 2;
    }
    if ((int8_t)v1 < 0) {
        self->vt->vf11(self);
    } else {
        a2->f0x70_64 = 0;
    }
    v46 = (uint32_t)v1 & 3;
    a2->f0x80_32 = 0;
    if (v46 == 3) {
        v47 = 2;
    } else {
        if (v46 != 1) {
            return;
        }
        v47 = 1;
    }
    a2->f0x80_32 = v47;
    return;
}

uint64_t class_146638e90::vf9()
{
    uint64_t v1;
    struct s_14503e5c0_0 *v2;
    uint8_t local_a8[32];
    uint8_t local_88[88];

    if ((int8_t)this->f0x8_8 < 0) {
        v1 = this->f0x9_64;
        if (v1 == 0) {
            sub_14518ae00(local_a8);
            sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
            *(uint128_t *)&local_88[32] = 0;
            *(uint32_u *)&local_88[48] = 0x40000;
            *(uint64_u *)&local_88[56] = 0;
            *(uint64_u *)&local_88[61] = 0;
            *(uint8_t *)&local_88[69] = 1;
            this->vt->vf8(this, local_a8);
            v2 = ((struct class_146568df0 *)(*(ptr_u *)&local_88[32]));
            v1 = *(uint64_u *)&local_88[80];
            if (v2 != NULL) {
                sub_14503e5c0(v2);
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void *class_146638e90::vf10(void *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x8_8;
    v2 = *(uint8_t *)(((char *)((void *)this)) + ((uint64_t)(v1 >> 7) << 3) + 9);
    *(uint16_u *)a2 = (((uint32_t)v2 & 0x20) << 4) | (((v2 << 6) & 0x80) | (((v2 << 5) & 0x20) | (v1 & 0x5f)));
    return a2;
}

int32_t sub_1445994d0(struct s_1445994d0_0 *a1, struct class_146631240 *a2)
{
    uint64_t v1, v2, v3, v4, v11, v12, v13, v14, v21, v24, v37, v38, v39;
    uint8_t v5, v9, v15;
    void *v6, *v16, *v22, *v25, *v26, *v29, *v36;
    v256_t v7, v34;
    uint32_t v8, v28, v30, v33, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58;
    bool v10;
    struct class_14674ac10 *v17;
    uint128_t v18, v19, v31, v32, v35, v59, v60;
    struct class_1466314a8 *v20, *v23, *v27;
    float v61;
    struct class_1466314a8 *v62;
    uint32_t local_e0;
    uint8_t local_dc[12];
    uint8_t local_d0[56];

    v1 = a1->f0x0_64;
    v2 = a1->f0x10_64;
    *(ptr_u *)&local_d0[48] = a2;
    v3 = v2 + 1 - (a1->f0x18_32 == 0);
    v4 = v3 + 1;
    a1->f0x18_32 = 0;
    a1->f0x10_64 = v4;
    v5 = *(uint8_t *)(v1 + v3);
    v6 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)local_dc = 0;
    local_e0 = 0;
    *(uint64_u *)&local_dc[4] = VCALL(v6, 15)(v6, a2, v4);
    if (v5 == 0) {
        return 0;
    }
    v7 = concat256_128(__clobbered_ymm2h, __clobbered_xmm2);
    v8 = 0;
    v9 = v5;
    do {
        v10 = a1->f0x18_32 == 0;
        v11 = a1->f0x10_64;
        v12 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v13 = v11 + 1 - v10;
        a1->f0x10_64 = v13 + 1;
        v14 = v12 + v13;
        v15 = *(uint8_t *)v14;
        *(uint64_u *)local_d0 = 0x100000000;
        *(uint64_u *)&local_d0[8] = 0x42c8000042c80000;
        *(uint64_u *)&local_d0[16] = 0;
        *(uint64_u *)&local_d0[24] = 0xff0000003f800000;
        *(uint64_u *)&local_d0[40] = 0;
        *(uint32_u *)&local_d0[32] = 0;
        if (v15 > 7) goto continue_b25;
        switch ((uint64_t)v15) {
        case 0:
            sub_144599c10(a1, ((struct s_144599c10_1 *)(local_d0)), local_dc, &local_e0, 13, 1, 31);
            v16 = *(ptr_u *)&local_dc[4];
            v17 = (struct class_14674ac10 *)VCALL(v16, 10)(v16, 80, 0);
            v18 = local_e0;
            v19 = *(uint32_u *)local_dc;
            v17->f0x8_32 = 1;
            v17->f0x10_32 = 1;
            v17->f0x14_8 = 0;
            v17->vt = ((struct class_14674ac10_vtbl *)((void *)&g_14674ac10));
            *(uint128_u *)&v17->f0x18_32 = *(uint128_u *)local_d0;
            v17->f0x28_64 = *(uint64_u *)&local_d0[16];
            v17->f0x30_32 = *(uint32_u *)&local_d0[24];
            v17->f0x34_64 = *(uint64_u *)&local_d0[28];
            v20 = ((struct class_1466314a8 *)(*(ptr_u *)&local_d0[40]));
            if (v20 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v20)));
            }
            v17->f0x40_64 = (uint64_t)v20;
            v21 = (uint64_t)&g_14674ac50;
            goto L_b17;
        case 1:
            sub_144599c10(a1, ((struct s_144599c10_1 *)(local_d0)), 0, 0, 0, 0, 248);
            v22 = *(ptr_u *)&local_dc[4];
            v17 = (struct class_14674ac10 *)VCALL(v22, 10)(v22, 80, 0);
            v17->f0x8_32 = 1;
            v17->f0x10_32 = 0;
            v17->f0x14_8 = 0;
            v17->vt = ((struct class_14674ac10_vtbl *)((void *)&g_14674ac10));
            *(uint128_u *)&v17->f0x18_32 = *(uint128_u *)local_d0;
            v17->f0x28_64 = *(uint64_u *)&local_d0[16];
            v17->f0x30_32 = *(uint32_u *)&local_d0[24];
            v17->f0x34_64 = *(uint64_u *)&local_d0[28];
            v23 = ((struct class_1466314a8 *)(*(ptr_u *)&local_d0[40]));
            if (v23 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v23)));
            }
            v24 = (uint64_t)&g_14674ac30;
            break;
        case 2:
            sub_144599c10(a1, ((struct s_144599c10_1 *)(local_d0)), 0, 0, 9, 2, 31);
            v25 = *(ptr_u *)&local_dc[4];
            v17 = (struct class_14674ac10 *)VCALL(v25, 10)(v25, 80, 0);
            v17->f0x8_32 = 1;
            v17->f0x10_32 = 2;
            v17->f0x14_8 = 0;
            v17->vt = ((struct class_14674ac10_vtbl *)((void *)&g_14674ac10));
            *(uint128_u *)&v17->f0x18_32 = *(uint128_u *)local_d0;
            v17->f0x28_64 = *(uint64_u *)&local_d0[16];
            v17->f0x30_32 = *(uint32_u *)&local_d0[24];
            v17->f0x34_64 = *(uint64_u *)&local_d0[28];
            v23 = ((struct class_1466314a8 *)(*(ptr_u *)&local_d0[40]));
            if (v23 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v23)));
            }
            v24 = (uint64_t)&g_14674ac70;
            break;
        case 3:
            sub_144599c10(a1, ((struct s_144599c10_1 *)(local_d0)), local_dc, &local_e0, 15, 3, 15);
            v26 = *(ptr_u *)&local_dc[4];
            v17 = (struct class_14674ac10 *)VCALL(v26, 10)(v26, 80, 0);
            v18 = local_e0;
            v19 = *(uint32_u *)local_dc;
            v17->f0x8_32 = 1;
            v17->f0x10_32 = 3;
            v17->f0x14_8 = 0;
            v17->vt = ((struct class_14674ac10_vtbl *)((void *)&g_14674ac10));
            *(uint128_u *)&v17->f0x18_32 = *(uint128_u *)local_d0;
            v17->f0x28_64 = *(uint64_u *)&local_d0[16];
            v17->f0x30_32 = *(uint32_u *)&local_d0[24];
            v17->f0x34_64 = *(uint64_u *)&local_d0[28];
            v27 = ((struct class_1466314a8 *)(*(ptr_u *)&local_d0[40]));
            if (v27 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v27)));
            }
            v17->f0x40_64 = (uint64_t)v27;
            v21 = (uint64_t)&g_14674abf0;
            goto L_b17;
        case 4: case 7:
            v28 = (uint32_t)(v15 == 4) ^ 5;
            sub_144599c10(a1, ((struct s_144599c10_1 *)(local_d0)), local_dc, &local_e0, 28, v28, 15);
            v29 = *(ptr_u *)&local_dc[4];
            v17 = (struct class_14674ac10 *)VCALL(v29, 10)(v29, 88, 0);
            ((struct class_1466311c0 *)((struct class_1466311c0 *)v17))->ctor_2(v28, ((struct s_14457f890_2 *)(local_d0)), *(uint32_u *)local_dc, local_e0);
            goto L_b22;
        case 5:
            a1->f0x10_64 = v13 + 2;
            v30 = *(uint8_t *)(v14 + 1);
            a1->f0x10_64 = v13 + 3;
            v31 = v13 + 4;
            v32 = 0;
            v33 = ((uint64_t)(*(uint8_t *)(v14 + 2) * v30) << 2) + 12;
            do {
                v34 = v_sub64x4(concat256_128(v32, v31), v_eq32x8(v7, v7));
                v31 = trunc128_256(v34);
                v32 = extract128_256(v34, 128);
                v33 = v33 - 4;
            } while (v33 != 0);
            v35 = v_add64x2(trunc128_256(v34), extract128_256(v34, 128));
            a1->f0x10_64 = v_add64x2(v35, v_shuffle32x4(v35, v35, 2, 3, 2, 3));
            goto continue_b25;
        case 6:
            v36 = *(ptr_u *)&local_dc[4];
            v17 = (struct class_14674ac10 *)VCALL(v36, 10)(v36, 104, 0, &g_146769480);
            ((struct class_1466311e0 *)((struct class_1466311e0 *)v17))->ctor();
            sub_14503e5b0(((struct class_146568df0 *)(v17)));
            v37 = a1->f0x10_64;
            if (a1->f0x18_32 != 0) {
                v37 = v37 + 1;
                a1->f0x10_64 = v37;
            }
            v38 = a1->f0x0_64;
            a1->f0x18_32 = 0;
            v39 = v38 + v37;
            v40 = *(uint32_u *)v39;
            a1->f0x10_64 = v37 + 4;
            v17->f0x18_32 = v40;
            v41 = *(uint32_u *)(v39 + 4);
            a1->f0x10_64 = v37 + 8;
            v17->f0x1c_32 = v41;
            a1->f0x18_32 = 0;
            v42 = *(uint32_u *)(v39 + 8);
            a1->f0x10_64 = v37 + 12;
            v17->f0x20_32 = v42;
            v43 = *(uint32_u *)(v39 + 12);
            a1->f0x10_64 = v37 + 16;
            v17->f0x24_32 = v43;
            a1->f0x18_32 = 0;
            v44 = *(uint32_u *)(v39 + 16);
            a1->f0x10_64 = v37 + 20;
            v17->f0x58_32 = v44;
            v45 = *(uint32_u *)(v39 + 20);
            a1->f0x10_64 = v37 + 24;
            v17->f0x28_32 = v45;
            a1->f0x18_32 = 0;
            v46 = *(uint32_u *)(v39 + 24);
            a1->f0x10_64 = v37 + 28;
            v17->f0x2c_32 = v46;
            v47 = *(uint32_u *)(v39 + 28);
            a1->f0x10_64 = v37 + 32;
            v17->f0x30_32 = v47;
            a1->f0x18_32 = 0;
            v48 = *(uint32_u *)(v39 + 32);
            a1->f0x10_64 = v37 + 36;
            v17->f0x34_32 = v48;
            v49 = *(uint32_u *)(v39 + 36);
            a1->f0x10_64 = v37 + 40;
            v17->f0x5c_32 = v49;
            a1->f0x18_32 = 0;
            v50 = *(uint32_u *)(v39 + 40);
            a1->f0x10_64 = v37 + 44;
            v17->f0x38_32 = v50;
            v51 = *(uint32_u *)(v39 + 44);
            a1->f0x10_64 = v37 + 48;
            v17->f0x3c_32 = v51;
            a1->f0x18_32 = 0;
            v52 = *(uint32_u *)(v39 + 48);
            a1->f0x10_64 = v37 + 52;
            v17->f0x40_32 = v52;
            v53 = *(uint32_u *)(v39 + 52);
            a1->f0x10_64 = v37 + 56;
            v17->f0x44_32 = v53;
            a1->f0x18_32 = 0;
            v54 = *(uint32_u *)(v39 + 56);
            a1->f0x10_64 = v37 + 60;
            v17->f0x60_32 = v54;
            v55 = *(uint32_u *)(v39 + 60);
            a1->f0x10_64 = v37 + 64;
            v17->f0x48_32 = v55;
            a1->f0x18_32 = 0;
            v56 = *(uint32_u *)(v39 + 64);
            a1->f0x10_64 = v37 + 68;
            v17->f0x4c_32 = v56;
            v57 = *(uint32_u *)(v39 + 68);
            a1->f0x10_64 = v37 + 72;
            v17->f0x50_32 = v57;
            a1->f0x18_32 = 0;
            v58 = *(uint32_u *)(v39 + 72);
            a1->f0x10_64 = v37 + 76;
            v17->f0x54_32 = v58;
            v59 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v44, v49, 32, 32), (uint128_t)v54, 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v39 + 76), 0, 1, 2, 4);
            a1->f0x10_64 = v37 + 80;
            *(uint128_u *)&v17->f0x58_32 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v59);
            sub_14503e5c0(((struct class_146568df0 *)(v17)));
            v8 = v8 + 1;
            goto L_b22;
        default:
            __unreachable();
        }
        v17->f0x40_64 = (uint64_t)v23;
        v17->f0x48_64 = 0;
        v17->vt = ((struct class_14674ac10_vtbl *)((void *)v24));
        goto L_b22;
    L_b17:
        v17->vt = ((struct class_14674ac10_vtbl *)((void *)v21));
        v60 = sub_145389d90(v18);
        v17->f0x4c_32 = v19;
        v17->f0x48_32 = v60;
        v61 = as_f32((uint32_t)v60) * as_f32((uint32_t)as_u128(sinf(v19)));
        v17->f0x28_f32 = as_f32((uint32_t)v60) * as_f32((uint32_t)as_u128(cosf(v19)));
        v17->f0x2c_f32 = v61;
    L_b22:
        sub_144567c20(((struct class_146631240 *)(*(uint64_u *)&local_d0[48])), v17);
        v62 = ((struct class_1466314a8 *)(*(ptr_u *)&local_d0[40]));
        if (v62 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v62)));
        }
        sub_14503e5c0(((struct class_146568df0 *)(v17)));
        v8 = v8 + 1;
    continue_b25:
        v9 = v9 - 1;
    } while (v9 != 0);
    return v8;
}

void sub_144599c10(struct s_144599c10_0 *a1, struct s_144599c10_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v2, v18, v19, v20, v21, v68, v69, v70;
    uint8_t v3, v8, v67;
    bool v4, v12, v31, v35, v39, v43, v47, v51, v55;
    uint64_t v5, v6, v7, v11, v13, v14, v16, v17, v22, v23, v25, v26, v27, v29, v30, v32, v33, v34, v36,
        v37, v38, v40, v41, v42, v44, v45, v46, v48, v49, v50, v52, v53, v54, v56, v57, v58, v59, v60,
        v61, v63;
    void *v9, *v15, *v24;
    struct s_144599c10_32 *v10, *v28;
    int64_t v62, v64, v65, v66;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if ((v3 & 0x10) != 0) {
        v4 = a1->f0x18_32 == 0;
        v5 = a1->f0x10_64;
        v6 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v7 = v5 + 1 - v4;
        a1->f0x10_64 = v7 + 1;
        v8 = *(uint8_t *)(v6 + v7);
        v9 = *(ptr_u *)&g_14abcc310;
        v10 = (struct s_144599c10_32 *)VCALL(v9, 10)(v9, 56, 0);
        ((struct class_1466314a8 *)((struct class_1466314a8 *)v10))->ctor(0, v8, 0);
        if (v8 != 0) {
            v11 = 0;
            do {
                v12 = a1->f0x18_32 == 0;
                v13 = a1->f0x10_64;
                v14 = a1->f0x0_64;
                v15 = (void *)v10->f0x20_64;
                a1->f0x18_32 = 0;
                v16 = v13 + 1 - v12;
                a1->f0x10_64 = v16 + 1;
                v17 = v14 + v16;
                v18 = *(uint8_t *)v17;
                a1->f0x10_64 = v16 + 2;
                v19 = *(uint8_t *)(v17 + 1);
                a1->f0x10_64 = v16 + 3;
                v20 = *(uint8_t *)(v17 + 2);
                a1->f0x10_64 = v16 + 4;
                *(uint32_u *)(((char *)(v15)) + (v11 << 3) + 4) = (v19 << 8) | (v18 << 16) | v20 | ((uint32_t)*(uint8_t *)(v17 + 3) << 24);
                v11 = v11 + 1;
            } while (v8 != v11);
            v21 = a1->f0x18_32;
            v22 = a1->f0x10_64;
            v23 = a1->f0x0_64;
            v24 = (void *)v10->f0x20_64;
            a1->f0x18_32 = 0;
            v25 = v22 + (v21 != 0);
            v26 = v25 + 1;
            a1->f0x10_64 = v26;
            *(uint8_t *)v24 = *(uint8_t *)(v23 + v25);
            if (v8 != 1) {
                v27 = 0;
                do {
                    a1->f0x18_32 = 0;
                    a1->f0x10_64 = v25 + 2 + v27;
                    *(uint8_t *)(((char *)(v24)) + (v27 << 3) + 8) = *(uint8_t *)(v23 + v26 + v27);
                    v27 = v27 + 1;
                } while ((uint64_t)v8 - 1 != v27);
            }
        }
        sub_14503e5b0(v10);
        v28 = (struct s_144599c10_32 *)a2->f0x28_64;
        if (v28 != NULL) {
            sub_14503e5c0(v28);
        }
        a2->f0x28_64 = (uint64_t)v10;
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v10,   &xmm0);
        xmm1 = __clobbered_xmm1;
    }
    if ((v3 & 1) != 0) {
        v29 = a1->f0x0_64;
        v30 = a1->f0x10_64 + 1 - (a1->f0x18_32 == 0);
        a1->f0x18_32 = 0;
        a1->f0x10_64 = v30 + 1;
        a2->f0x1e_8 = *(uint8_t *)(v29 + v30);
        v31 = a1->f0x18_32 == 0;
        v32 = a1->f0x10_64;
        v33 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v34 = v32 + 1 - v31;
        a1->f0x10_64 = v34 + 1;
        a2->f0x1d_8 = *(uint8_t *)(v33 + v34);
        v35 = a1->f0x18_32 == 0;
        v36 = a1->f0x10_64;
        v37 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v38 = v36 + 1 - v35;
        a1->f0x10_64 = v38 + 1;
        a2->f0x1c_8 = *(uint8_t *)(v37 + v38);
        a2->f0x1f_8 = 255;
        v39 = a1->f0x18_32 == 0;
        v40 = a1->f0x10_64;
        v41 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v42 = v40 + 1 - v39;
        a1->f0x10_64 = v42 + 1;
        a2->f0x1f_8 = *(uint8_t *)(v41 + v42);
        if ((v3 & 2) != 0) {
            v43 = a1->f0x18_32 == 0;
            v44 = a1->f0x10_64;
            v45 = a1->f0x0_64;
            a1->f0x18_32 = 0;
            v46 = v44 + 1 - v43;
            a1->f0x10_64 = v46 + 1;
            a2->f0x22_8 = *(uint8_t *)(v45 + v46);
            v47 = a1->f0x18_32 == 0;
            v48 = a1->f0x10_64;
            v49 = a1->f0x0_64;
            a1->f0x18_32 = 0;
            v50 = v48 + 1 - v47;
            a1->f0x10_64 = v50 + 1;
            a2->f0x21_8 = *(uint8_t *)(v49 + v50);
            v51 = a1->f0x18_32 == 0;
            v52 = a1->f0x10_64;
            v53 = a1->f0x0_64;
            a1->f0x18_32 = 0;
            v54 = v52 + 1 - v51;
            a1->f0x10_64 = v54 + 1;
            a2->f0x20_8 = *(uint8_t *)(v53 + v54);
            a2->f0x23_8 = 255;
            v55 = a1->f0x18_32 == 0;
            v56 = a1->f0x10_64;
            v57 = a1->f0x0_64;
            a1->f0x18_32 = 0;
            v58 = v56 + 1 - v55;
            a1->f0x10_64 = v58 + 1;
            a2->f0x23_8 = *(uint8_t *)(v57 + v58);
        }
    }
    v59 = a1->f0x10_64;
    if (a1->f0x18_32 != 0) {
        v59 = v59 + 1;
        a1->f0x10_64 = v59;
    }
    a1->f0x18_32 = 0;
    v60 = a1->f0x0_64;
    v61 = v60 + v59;
    v62 = *(uint32_u *)v61;
    a1->f0x10_64 = v59 + 4;
    a2->f0x8_32 = (uint32_t)sub_145389d90(insert128(xmm0, as_u32((float)v62 * 1.5258789e-5f), 0, 32));
    a1->f0x18_32 = 0;
    v63 = v59 + 8;
    v64 = *(uint32_u *)(v61 + 4);
    a1->f0x10_64 = v63;
    a2->f0xc_32 = (uint32_t)sub_145389d90(insert128(xmm1, as_u32((float)v64 * 1.5258789e-5f), 0, 32));
    if ((v3 & 4) != 0) {
        a1->f0x18_32 = 0;
        v65 = *(uint32_u *)(v61 + 8);
        a1->f0x10_64 = v59 + 12;
        *(float_u *)a3 = (float)v65 * 1.5258789e-5f;
        a1->f0x18_32 = 0;
        v66 = *(uint32_u *)(v61 + 12);
        v63 = v59 + 16;
        a1->f0x10_64 = v63;
        *(float_u *)a4 = (float)v66 * 1.5258789e-5f;
    }
    if ((v3 & 8) != 0) {
        a1->f0x18_32 = 0;
        a2->f0x18_f32 = (float)(int32_t)(uint32_t)*(uint16_u *)(v60 + v63) * 0.00390625f;
        v63 = v63 + 2;
    }
    a1->f0x18_32 = 0;
    a1->f0x10_64 = v63 + 1;
    v67 = *(uint8_t *)(v60 + v63);
    if (v2 != 248) {
        v68 = (uint32_t)(((((uint32_t)v67 >> 2) & 0x10) | ((v67 >> 2) & 0x20)) + ((uint64_t)((uint32_t)v67 & 0x20) << 1)) ^ 0x40;
        v69 = v2 > 15 ? v68 : ((v67 & 0x10) == 0 ? v68 : v68 + 128);
        v70 = v67 & v2;
    } else {
        v69 = 0;
        v70 = (uint32_t)v67 >> 3;
    }
    a2->f0x4_32 = v70;
    a2->f0x0_32 = v69 | v1;
    return;
}

int16_t class_146638e90::sub_14459a020()
{
    return *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)(this->f0x8_8 >> 7) << 3) + 10);
}

void sub_14459a030(struct s_14459a030_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v12, v14, v15;
    void *v7, *v9, *v13;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 <= a3) {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v2 == 0) goto L_b10;
        v3 = a1->f0x0_64;
        v4 = (v2 + 3) & 0xfffffffffffffffc;
        v5 = v4 << 3;
        if (v3 == 0) {
            v6 = (uint64_t)local_1c;
            goto L_b14;
        }
    } else {
        if (v1 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b10;
        v3 = a1->f0x0_64;
        v4 = (a3 + 3) & 0xfffffffffffffffc;
        v5 = v4 << 3;
        if (v3 == 0) {
            v6 = (uint64_t)local_20;
            goto L_b14;
        }
    }
    v7 = *(ptr_u *)&g_14abcc310;
    v8 = VCALL(v7, 11)(v7, v3, v5);
    a1->f0x0_64 = v8;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v9 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v6 = 2;
    v10 = VCALL(v9, 14)(v9, a2, v5, v6);
    a1->f0x0_64 = v10;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a3;
    return;
L_b10:
    v11 = a1->f0x0_64;
    if (v11 == 0) {
        v12 = 0;
        a1->f0x10_64 = v12;
        a1->f0x8_64 = a3;
        return;
    }
    v13 = *(ptr_u *)&g_14abcc310;
    VCALL(v13, 12)(v13, v11);
    v14 = 0;
    v15 = 0;
    a1->f0x0_64 = v14;
    a1->f0x10_64 = v15;
    a1->f0x8_64 = a3;
    return;
}

uint64_t sub_14459a120(void *a1, uint64_t a2, int32_t a3)
{
    return sub_14459a130(a1, a2, (uint32_t)a3);
}

uint64_t sub_14459a130(void *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v2, v3;
    int32_t v4;

    if ((int64_t)a2 < 1) {
        v1 = 0;
    } else {
        v1 = 0;
        do {
            v2 = a2 >> 1;
            v3 = v1 + v2;
            v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 3));
            a2 = v4 >= a3 ? v2 : ~v2 + a2;
            v1 = v4 < a3 ? v3 + 1 : v1;
        } while ((int64_t)a2 > 0);
    }
    return v1;
}

void sub_14459a170(struct s_14459a170_0 *a1, struct s_14459a170_1 *a2)
{
    uint32_t v1;
    struct s_14459a170_32 *v2;
    void *v3;

    v1 = a1->f0x36c_32;
    a2->f0x24_32 = v1;
    a1->f0x36c_32 = v1 + 1;
    if (a1->f0x390_64 == 0) {
        a1->f0x390_64 = (uint64_t)a2;
    }
    v2 = (struct s_14459a170_32 *)a1->f0x38_64;
    if (*(uint64_u *)(a1->f0x38_64 + 272) == 0) {
        v3 = ((char *)((void *)v2)) + 272;
    } else {
        v3 = (void *)(v2->f0x118_64 + 40);
    }
    *(ptr_u *)v3 = a2;
    v2->f0x118_64 = (uint64_t)a2;
    a1->f0x378_32 = a1->f0x378_32 + 1;
    return;
}

void class_1466391a0::vf1(void *a2)
{
    struct s_14459a1d0_32 *v1;

    v1 = (struct s_14459a1d0_32 *)VCALL(a2, 68)(a2);
    sub_14459a200(this->f0x8_32, a2, ((struct s_140d42460_41 *)(v1->f0x60_64)), 0); return;
}

void sub_14459a200(uint32_t a1, void *a2, struct s_14459a280_0 *a3, uint8_t a4)
{
    struct s_14459a200_32 *v1;

    v1 = (struct s_14459a200_32 *)sub_14459a280(a3, a1);
    if (v1 != NULL && *(int32_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x60_64 + 24) + 64) + 472) >= 1) {
        if (a4 != 0) {
            if ((uint64_t)v1 == VCALL(a2, 68)(a2)) {
                return;
            }
        }
        VCALL(a2, 121)(a2, v1); return;
    }
    return;
}

void *sub_14459a280(struct s_14459a280_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 144;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = a2;
    if (a1->f0x80_64 <= v2) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(a1->f0x78_64 + (v2 << 3));
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_14459a2d0(struct s_14459a2d0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14459a2d0_32 *v1;
    int32_t v2;
    int64_t v3;
    uint64_t v4;

    if (a4 >= a3) {
        return;
    }
    v1 = (struct s_14459a2d0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v3 = (uint64_t)a2 - (uint64_t)v1 - 12;
    if (v3 < v2) {
        if ((uint32_t)v2 - (a3 + (uint64_t)v3) == a1->f0x10_16) {
            v4 = (uint32_t)v2 - (v3 + (uint64_t)a4);
            if (v4 <= 0xffff) {
                a1->f0x10_16 = v4;
            }
        }
    }
    return;
}

struct class_146637910 *class_146637910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14459a350(void *a1, void *a2, void *a3)
{
    struct s_14459a350_32 *v1, *v18, *v31;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v19, v25, v32, v33, v34, v35, v37,
        v38, v39, v41, v42, v43, v44, v45, v46, v49, v51, v53, v54;
    void *v4, *v6, *v16, *v23, *v36, *v40, *v47, *v48, *v50, *v52, *v55, *v56;
    uint8_t v9;
    uint128_t v20, v22, v24, v26, v29;
    v256_t v21, v27, v28, v30;
    uint64_t local_98;
    uint8_t local_90[16];
    uint32_t local_7c;

    local_98 = (uint64_t)a2;
    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        v17 = local_98;
        local_7c = 2;
        v18 = (struct s_14459a350_32 *)VCALL(v16, 14)(v16, v17, v7 * 24 + 16, &local_7c);
        v19 = v7 - 1;
        *(ptr_u *)local_90 = v18;
        v18->f0x0_64 = 0;
        v20 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v18->f0x8_64 = v19;
        v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
        v22 = u128(0x1, 0x0);
        v23 = ((char *)((void *)v18)) + 16;
        v24 = u128(0x3, 0x2);
        v25 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v26 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v26 & 1) != 0) {
                *(uint64_u *)v23 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v23)) + 24) = 0xfffffffffffffffe;
            }
            v27 = concat256_128(v24, v22);
            v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v20) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v23)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v23)) + 72) = 0xfffffffffffffffe;
            }
            v30 = v_add64x4(v27, v256(0x4, 0x4, 0x4, 0x4));
            v22 = trunc128_256(v30);
            v23 = ((char *)(v23)) + 96;
            v24 = extract128_256(v30, 128);
            v25 = v25 - 4;
        } while (v25 != 0);
        v31 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v31 == NULL) {
            *(ptr_u *)a1 = v18;
            return;
        }
        v32 = v31->f0x8_64;
        *(uint64_u *)&local_90[8] = v32;
        v33 = 0;
        v34 = 0;
        do {
            v35 = *(uint64_u *)a1 + v33 * 24;
            v36 = (void *)(v35 + 16);
            if (*(uint64_u *)v36 == -2) goto continue_b52;
            v37 = *(uint8_t *)(v35 + 35);
            v38 = *(uint8_t *)(v35 + 34);
            v39 = *(uint8_t *)(v35 + 33);
            v40 = (void *)(v35 + 32);
            v41 = *(uint8_t *)v40;
            if (v18 == NULL) {
                v42 = 8;
                sub_14459a350(local_90, ((void *)(local_98)), ((void *)(v42)));
                v18 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                v34 = v18->f0x0_64;
            } else {
                v43 = v18->f0x8_64;
                if (v34 * 5 > (v43 << 2) + 4) {
                    v44 = (v43 + 1) << 1;
                    sub_14459a350(local_90, ((void *)(local_98)), ((void *)(v44)));
                    v18 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                    v34 = v18->f0x0_64;
                }
            }
            v45 = v18->f0x8_64;
            v34 = v34 + 1;
            v18->f0x0_64 = v34;
            v46 = (v41 + 0xb8908ffcb768f005 + (v39 + (v38 + v37 * 0x1003f) * 0x1003f) * 0x1003f) & v45;
            v47 = ((char *)((void *)v18)) + v46 * 24;
            v48 = ((char *)(v47)) + 16;
            v49 = *(uint64_u *)v48;
            if (v49 != -2) {
                v50 = ((char *)((void *)v18)) + 16;
                v51 = v46;
                do {
                    v51 = (v51 + 1) & v45;
                    v52 = ((char *)(v50)) + v51 * 24;
                } while (*(uint64_u *)v52 != -2);
                v53 = *(uint64_u *)(((char *)(v47)) + 24);
                if (v53 != v46) {
                    v54 = v53;
                    do {
                        v55 = ((char *)(v50)) + v54 * 24;
                        v54 = *(uint64_u *)v55;
                    } while (v54 != v46);
                    *(uint64_u *)v52 = v49;
                    *(uint64_u *)(((char *)(v52)) + 8) = v53;
                    *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)(((char *)(v47)) + 32);
                    *(uint64_u *)v55 = v51;
                    v51 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v52 = v49;
                    *(uint64_u *)(((char *)(v52)) + 8) = v46;
                    *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)(((char *)(v47)) + 32);
                }
                *(uint32_u *)(((char *)(v47)) + 32) = *(uint32_u *)v40;
                *(uint64_u *)v48 = v51;
            } else {
                *(uint64_u *)v48 = 0xffffffffffffffff;
                *(uint32_u *)(((char *)(v47)) + 32) = *(uint32_u *)v40;
            }
            v32 = *(uint64_u *)&local_90[8];
            *(uint64_u *)(((char *)(v47)) + 24) = v46;
            *(uint64_u *)v36 = 0xfffffffffffffffe;
        continue_b52:
            v33 = v33 + 1;
        } while (v33 <= v32);
        v56 = *(ptr_u *)&g_14abcc310;
        VCALL(v56, 12)(v56, *(uint64_u *)a1, v32);
        *(ptr_u *)a1 = v18;
    }
    return;
}

struct class_146636560 *class_146636560::vf0(uint32_t a2)
{
    void *v1;

    ((struct class_146638d00 *)((struct class_146638d00 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

int32_t class_146636560::vf6(struct s_140008a30_3 *a2, uint64_t a3, struct s_14459a7d0_3 *a4)
{
    struct s_14456d580_0 *v1;
    void *v2, *v3;
    float v4, v6, v8;
    uint128_t v5, v10, v11, v12;
    uint32_t v7;
    struct class_1466321a0 *v9;
    uint8_t local_b8[24];
    uint8_t local_98[16];
    uint8_t local_88[16];

    if (a4 == NULL || (a4->f0x6a_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14456d580_0 *)sub_14459aa20(a4);
        a3 = (uint32_t)a3;
    }
    if ((uint8_t)a3 == 0) {
        v2 = (void *)(this->f0x20_64 + 16);
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        v3 = *(ptr_u *)v2;
        *(uint128_u *)local_b8 = 0;
        VTCALL(v3, 7)(v2, local_98, local_88, 0.0);
        if (v1 == NULL) {
            v4 = *(float_u *)&local_98[8];
            v5 = *(uint32_u *)local_98;
        } else {
            sub_1445863e0(v1, ((uint64_t)(local_88)), ((struct s_14007c4d0_32 *)(local_98)));
            v5 = *(uint128_t *)local_88;
            v4 = *(float_u *)&local_88[8];
            *(uint128_t *)local_98 = v5;
        }
        v6 = a2->f0x0_f32;
        if (!(v4 >= v6) || !(v6 >= as_f32((uint32_t)v5))) {
            v7 = 0;
        } else {
            v8 = a2->f0x4_f32;
            if (*(float_u *)&local_98[12] >= v8) {
                v7 = v8 >= *(float_u *)&local_98[4];
            } else {
                v7 = 0;
            }
        }
    } else {
        v9 = (struct class_1466321a0 *)this->f0x20_64;
        v10 = VCALL(a4, 18)(a4);
        v11 = a2->f0x0_32;
        v12 = a2->f0x4_32;
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        *(uint128_u *)&local_b8[8] = 0;
        v7 = (uint32_t)sub_14456dde0(v9, ((struct s_14456e030_1 *)(local_88)), v11, v12, (uint32_t)v10, __unset(stack_30), __unset(stack_38), ((uint64_t)(v1)));
    }
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    return v7;
}

void *class_146636560::vf13(void *a2, uint64_t a3)
{
    struct class_146636ef0 *v1;
    struct s_14459a970_32 *v2;
    struct class_146636ef0 *v3;
    struct s_14459a970_33 *v4;
    void *v5;
    struct class_1466321a0 *v6;
    uint32_t local_2c;

    v1 = (struct class_146636ef0 *)this->f0x28_64;
    v2 = (struct s_14459a970_32 *)v1->vt->vf16__purecall(v1);
    v3 = (struct class_146636ef0 *)this->f0x30_64;
    v4 = (struct s_14459a970_33 *)v3->vt->vf16__purecall(v3);
    VCALL(v2, 17)(v2, a3);
    VCALL(v4, 17)(v4, a3);
    v5 = *(ptr_u *)&g_14abcc310;
    local_2c = 2;
    v6 = (struct class_1466321a0 *)VCALL(v5, 14)(v5, this, 144, &local_2c);
    ((struct class_1466321a0 *)(v6))->ctor(v2, v4);
    *(ptr_u *)a2 = v6;
    sub_14503e5c0(v4);
    sub_14503e5c0(v2);
    return a2;
}

void *sub_14459aa20(struct s_14459aa20_0 *a1)
{
    uint128_t xmm6;
    struct s_14459aa20_32 *v1;
    struct class_1466320f8 *v2;
    uint128_t v3, v4;
    void *v5;
    struct s_1445861d0_2 *v6;
    uint8_t local_88[16];
    uint8_t local_68[32];
    uint8_t local_48[16];

    v1 = (struct s_14459aa20_32 *)a1->f0x38_64;
    *(v256_u *)local_68 = *(v256_u *)VCALL(a1, 3)(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        for (;;) {
            sub_140d081c0(v1, local_88);
            v3 = *(uint64_u *)&local_88[8];
            v4 = v_fcmp_ugt32x4(v3, (uint128_t)*(uint64_u *)local_88);
            if ((~v_shuffle32x4(v4, v4, 0, 0, 5, 5) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) == 0) break;
            sub_14503e1d0(local_68, ((struct s_140184d90_1 *)(VCALL(v1, 3)(v1, v3))));
            v1 = (struct s_14459aa20_32 *)v1->f0x38_64;
            if (v1 == NULL) {
                return NULL;
            }
        }
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        VCALL(v1, 64)(v1, local_48, local_88);
        v5 = *(ptr_u *)&g_14abcc310;
        *(uint32_u *)local_88 = 71;
        v2 = (struct class_1466320f8 *)VCALL(v5, 14)(v5, a1, 448, local_88);
        if (v2 != NULL) {
            v6 = (struct s_1445861d0_2 *)VCALL(v1, 3)(v1);
            sub_140d081c0(v1, local_88);
            ((struct class_1466320f8 *)(v2))->ctor_3(local_88, v6, ((struct s_14012ea30_0 *)(local_68)), ((uint64_t)(local_48)));
        }
    }
    return (void *)v2;
}

void class_146638d00::ctor()
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14459ab60_32 *v3;

    this->vt = ((struct class_146638d00_vtbl *)((void *)&g_146636560));
    v1 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    this->vt = ((struct class_146638d00_vtbl *)((void *)&g_146638d00));
    v3 = (struct s_14459ab60_32 *)this->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(&v3->f0x10_64, 2)(((char *)((void *)v3)) + 16); return;
}

void *sub_14459abc0(struct s_14459abc0_0 *a1, void *a2)
{
    struct s_14459abc0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14459abc0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        VCALL(&v1->f0x10_64, 1)(((char *)((void *)v1)) + 16);
        v2 = a1->f0x20_64;
    }
    *(uint64_u *)a2 = v2;
    return a2;
}

int32_t sub_14459ac00(struct s_14459ac00_0 *a1, struct s_14459ac00_1 *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint64_t v4, v13;
    void *v6;
    uint8_t v9;

    v1 = a1->f0x50_32;
    v2 = a1->f0x4c_32;
    v3 = a1->f0x54_32;
    a1->f0x29_8 = 0;
    if ((int32_t)(v1 - v2) > 1) {
        v4 = v2;
        v5 = v1;
    } else {
        sub_1407d6ce0(((struct s_1407d4d30_32 *)(a1)), 2);
        v4 = a1->f0x4c_32;
        v5 = a1->f0x50_32;
    }
    v6 = (void *)a1->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v4);
    v8 = (uint32_t)v4 + 2;
    v9 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v4 + 1));
    a1->f0x4c_32 = v8;
    v10 = v7 & 0x3f;
    if (v10 != 63) {
        v11 = v10;
        v12 = v8;
    } else {
        a1->f0x29_8 = 0;
        if ((int32_t)(v5 - v8) > 3) {
            v13 = v8;
        } else {
            sub_1407d6ce0(((struct s_1407d4d30_32 *)(a1)), 4);
            v13 = a1->f0x4c_32;
            v6 = (void *)a1->f0x60_64;
            v5 = a1->f0x50_32;
        }
        v14 = ((uint32_t)*(uint8_t *)(((char *)(v6)) + (uint32_t)(v13 + 1)) << 8) | *(uint8_t *)(((char *)(v6)) + (uint32_t)v13);
        v15 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v13 + 2));
        v16 = (uint32_t)v13 + 4;
        v17 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v13 + 3));
        a1->f0x4c_32 = v16;
        v11 = (v17 << 24) | ((v15 << 16) | v14);
        v12 = v16;
    }
    v18 = (((uint32_t)v9 << 8) | v7) >> 6;
    a2->f0x4_32 = v3 - v1 + v2;
    a2->f0x0_32 = v18;
    a2->f0x8_32 = v11;
    v19 = a1->f0x54_32 - v5 + v12;
    a2->f0xc_32 = v19;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x48_32 << 2) + 64) = v19 + v11;
    a1->f0x48_32 = a1->f0x48_32 + 1;
    return v18;
}

void sub_14459ad20(struct s_14459ad20_0 *a1)
{
    struct s_14459ad20_32 *v1, *v3;
    struct s_14459ad20_33 *v2;
    uint64_t v4, v7, v14, v19, v25, v29, v32, v35, v37, v43, v44, v46, v47, v50, v56, v59, v62, v65, v70,
        v73, v82, v83, v84, v85, v87, v89, v90, v108, v119, v124, v132, v138, v142, v143;
    uint32_t v5, v6, v8, v12, v17, v18, v23, v24, v27, v28, v30, v31, v34, v36, v39, v40, v41, v42, v48,
        v49, v51, v54, v55, v57, v58, v60, v61, v63, v64, v68, v75, v79, v80, v81, v91, v93, v94, v96,
        v98, v99, v101, v102, v103, v104, v105, v106, v107, v110, v111, v117, v120, v121, v122, v123,
        v126, v127, v128, v129, v130, v131, v133, v136, v139, v140, v141, v149;
    void *v9, *v21, *v38, *v45, *v52, *v77, *v78, *v86, *v88, *v95, *v100, *v109, *v114, *v116, *v125,
        *v134, *v144, *v145, *v147, *v148, *v150;
    uint8_t v10, v11, v13, v15, v16, v22, v53, v66, v67, v69, v71, v72, v74, v135, v137;
    int32_t v20, v26;
    struct s_1419065c0_1 *v33;
    struct s_14459ad20_34 *v76;
    uint128_t v92, v97;
    struct s_14459ad20_35 *v112;
    struct s_14459ca30_0 *v113;
    struct class_146635ae8 *v115;
    struct class_146638530 *v118;
    struct s_140d07710_0 *v146;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_114[96];
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[36];
    uint32_t local_6c;

    v1 = (struct s_14459ad20_32 *)a1->f0x418_64;
    v2 = (struct s_14459ad20_33 *)a1->f0x38_64;
    *(ptr_u *)&local_b0[16] = a1;
    v3 = (struct s_14459ad20_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v4 = v2->f0x38_64;
    v3->f0x29_8 = 0;
    v5 = v3->f0x50_32;
    *(uint64_u *)&local_90[8] = v4;
    v6 = v3->f0x4c_32;
    if ((int32_t)(v5 - v6) > 3) {
        v7 = v6;
        v8 = v5;
    } else {
        sub_1407d6ce0(v3, 4);
        v7 = v3->f0x4c_32;
        v8 = v3->f0x50_32;
    }
    v9 = (void *)v3->f0x60_64;
    v10 = *(uint8_t *)(((char *)(v9)) + (uint32_t)v7);
    local_138 = *(uint8_t *)(((char *)(v9)) + (uint32_t)(v7 + 1));
    v11 = *(uint8_t *)(((char *)(v9)) + (uint32_t)(v7 + 2));
    v12 = (uint32_t)v7 + 4;
    v13 = *(uint8_t *)(((char *)(v9)) + (uint32_t)(v7 + 3));
    v3->f0x4c_32 = v12;
    v3->f0x29_8 = 0;
    if ((int32_t)(v8 - v12) > 1) {
        v14 = v12;
    } else {
        sub_1407d6ce0(v3, 2);
        v14 = v3->f0x4c_32;
        v9 = (void *)v3->f0x60_64;
    }
    local_138 = local_138 << 8;
    v15 = *(uint8_t *)(((char *)(v9)) + (uint32_t)v14);
    v16 = *(uint8_t *)(((char *)(v9)) + (uint32_t)(v14 + 1));
    v3->f0x4c_32 = (uint32_t)v14 + 2;
    sub_140ebb920(local_90);
    sub_141906550(v3, ((struct s_140094bc0_1 *)(local_90)));
    v3->f0x29_8 = 0;
    v17 = v3->f0x50_32;
    v18 = v3->f0x4c_32;
    if ((int32_t)(v17 - v18) > 1) {
        v19 = v18;
        v20 = v17;
    } else {
        sub_1407d6ce0(v3, 2);
        v19 = v3->f0x4c_32;
        v20 = v3->f0x50_32;
    }
    v21 = (void *)v3->f0x60_64;
    local_138 = local_138 + v10;
    v22 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v19);
    v23 = (uint32_t)v19 + 2;
    v24 = *(uint8_t *)(((char *)(v21)) + (uint32_t)(v19 + 1));
    v3->f0x4c_32 = v23;
    v3->f0x29_8 = 0;
    local_11c = v24 << 8;
    if ((int32_t)(v20 - v23) > 1) {
        v25 = v23;
    } else {
        sub_1407d6ce0(v3, 2);
        v25 = v3->f0x4c_32;
        v21 = (void *)v3->f0x60_64;
        v20 = v3->f0x50_32;
    }
    local_138 = local_138 + ((uint32_t)v11 << 16);
    local_11c = local_11c + v22;
    v26 = (uint32_t)v25 + 2;
    v27 = *(uint8_t *)(((char *)(v21)) + (uint32_t)(v25 + 1));
    v28 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v25);
    v3->f0x4c_32 = v26;
    v3->f0x29_8 = 0;
    *(uint32_u *)&local_114[20] = (v27 << 8) | v28;
    if (v20 > v26) {
        v29 = (uint32_t)v26;
    } else {
        sub_1407d5f90(v3);
        v29 = v3->f0x4c_32;
        v20 = v3->f0x50_32;
        v21 = (void *)v3->f0x60_64;
    }
    v30 = v29 + 1;
    local_138 = local_138 + ((uint32_t)v13 << 24);
    v3->f0x4c_32 = v30;
    v31 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v29);
    v3->f0x29_8 = 0;
    *(uint32_u *)&local_114[28] = v31;
    if ((int32_t)(v20 - v30) > 1) {
        v32 = v30;
    } else {
        sub_1407d6ce0(v3, 2);
        v32 = v3->f0x4c_32;
        v21 = (void *)v3->f0x60_64;
    }
    v33 = ((struct s_1419065c0_1 *)(*(ptr_u *)&local_b0[16]));
    *(uint32_u *)&local_114[24] = *(uint8_t *)(((char *)(v21)) + (uint32_t)v32);
    v34 = *(uint8_t *)(((char *)(v21)) + (uint32_t)(v32 + 1));
    v3->f0x4c_32 = (uint32_t)v32 + 2;
    v35 = *(uint64_u *)local_90;
    local_120 = v34;
    local_6c = local_138;
    sub_1419065c0(((struct s_14025ea20_1 *)(local_b0)), v33, &local_6c, ((void *)((v35 & 0xfffffffffffffffc) + 12)), ((uint64_t)(&g_14678d1bb)), (uint16_t)(((uint32_t)v16 << 8) | v15), (uint16_t)local_11c, (uint16_t)*(uint32_u *)&local_114[20]);
    v3->f0x29_8 = 0;
    v36 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v36) > 1) {
        v37 = v36;
    } else {
        sub_1407d6ce0(v3, 2);
        v37 = v3->f0x4c_32;
    }
    v38 = (void *)v3->f0x60_64;
    v39 = (uint32_t)v37 + 2;
    v40 = *(uint8_t *)(((char *)(v38)) + (uint32_t)v37);
    v41 = *(uint8_t *)(((char *)(v38)) + (uint32_t)(v37 + 1));
    v3->f0x4c_32 = v39;
    v42 = (v41 << 8) | v40;
    if (v42 == 0) {
        v43 = 0;
        v44 = v39;
        v45 = NULL;
    } else {
        *(uint64_u *)&local_90[16] = v42;
        *(uint64_u *)&local_b0[24] = 1;
        v46 = 0;
        v45 = NULL;
        v47 = 56;
        v43 = 0;
        do {
            v3->f0x29_8 = 0;
            local_128 = v46;
            v48 = v3->f0x50_32;
            v49 = v3->f0x4c_32;
            if ((int32_t)(v48 - v49) > 3) {
                v50 = v49;
                v51 = v48;
            } else {
                sub_1407d6ce0(v3, 4);
                v50 = v3->f0x4c_32;
                v51 = v3->f0x50_32;
            }
            v52 = (void *)v3->f0x60_64;
            v53 = *(uint8_t *)(((char *)(v52)) + (uint32_t)v50);
            *(uint32_u *)&local_114[88] = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v50 + 1));
            *(uint32_u *)&local_114[84] = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v50 + 2));
            v54 = (uint32_t)v50 + 4;
            v55 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v50 + 3));
            v3->f0x4c_32 = v54;
            v3->f0x29_8 = 0;
            local_12c = v55;
            if ((int32_t)(v51 - v54) > 3) {
                v56 = v54;
            } else {
                sub_1407d6ce0(v3, 4);
                v56 = v3->f0x4c_32;
                v51 = v3->f0x50_32;
                v52 = (void *)v3->f0x60_64;
            }
            *(uint32_u *)&local_114[76] = *(uint8_t *)(((char *)(v52)) + (uint32_t)v56);
            *(uint32_u *)&local_114[72] = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v56 + 1));
            *(uint32_u *)&local_114[68] = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v56 + 2));
            v57 = (uint32_t)v56 + 4;
            v58 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v56 + 3));
            v3->f0x4c_32 = v57;
            v3->f0x29_8 = 0;
            local_130 = v58;
            if ((int32_t)(v51 - v57) > 3) {
                v59 = v57;
            } else {
                sub_1407d6ce0(v3, 4);
                v59 = v3->f0x4c_32;
                v51 = v3->f0x50_32;
                v52 = (void *)v3->f0x60_64;
            }
            *(uint32_u *)&local_114[64] = *(uint8_t *)(((char *)(v52)) + (uint32_t)v59);
            *(uint32_u *)&local_114[60] = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v59 + 1));
            *(uint32_u *)&local_114[56] = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v59 + 2));
            v60 = (uint32_t)v59 + 4;
            v61 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v59 + 3));
            v3->f0x4c_32 = v60;
            v3->f0x29_8 = 0;
            *(uint32_u *)&local_114[80] = v61;
            if ((int32_t)(v51 - v60) > 3) {
                v62 = v60;
            } else {
                sub_1407d6ce0(v3, 4);
                v62 = v3->f0x4c_32;
                v51 = v3->f0x50_32;
                v52 = (void *)v3->f0x60_64;
            }
            *(ptr_u *)&local_114[12] = v45;
            *(uint32_u *)&local_114[48] = *(uint8_t *)(((char *)(v52)) + (uint32_t)v62);
            *(uint32_u *)&local_114[44] = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v62 + 1));
            *(uint32_u *)&local_114[40] = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v62 + 2));
            v63 = (uint32_t)v62 + 4;
            v64 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v62 + 3));
            v3->f0x4c_32 = v63;
            v3->f0x29_8 = 0;
            *(uint32_u *)&local_114[52] = v64;
            if ((int32_t)(v51 - v63) > 3) {
                v65 = v63;
            } else {
                sub_1407d6ce0(v3, 4);
                v65 = v3->f0x4c_32;
                v52 = (void *)v3->f0x60_64;
                v51 = v3->f0x50_32;
            }
            *(uint64_u *)&local_90[24] = v47;
            *(uint32_u *)&local_114[36] = *(uint8_t *)(((char *)(v52)) + (uint32_t)v65);
            v66 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v65 + 1));
            v67 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v65 + 2));
            v68 = (uint32_t)v65 + 4;
            v69 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v65 + 3));
            v3->f0x4c_32 = v68;
            v3->f0x29_8 = 0;
            if ((int32_t)(v51 - v68) > 3) {
                v70 = v68;
            } else {
                sub_1407d6ce0(v3, 4);
                v70 = v3->f0x4c_32;
                v52 = (void *)v3->f0x60_64;
            }
            *(uint32_u *)&local_114[32] = *(uint8_t *)(((char *)(v52)) + (uint32_t)v70);
            v71 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v70 + 1));
            v72 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v70 + 2));
            v73 = (uint32_t)(v70 + 3);
            v74 = *(uint8_t *)(((char *)(v52)) + v73);
            v3->f0x4c_32 = (uint32_t)v70 + 4;
            *(uint32_u *)&local_90[32] = 1;
            *(uint32_u *)&local_114[92] = v53;
            v75 = *(uint32_u *)local_b0;
            if (v75 != 1) {
                *(uint64_u *)&local_114[4] = v43;
                v76 = ((struct s_142350ba0_1 *)(*(ptr_u *)&local_b0[8]));
                local_118 = 0xffffffff;
                if (((v76 == NULL) | (v75 != 0)) == 0) {
                    v77 = (void *)v76->f0x0_64;
                    local_134 = v69;
                    if (((uint32_t)VTCALL(v77, 2)(v76, v73)   & 0xff00) != 256) {
                        v78 = NULL;
                    } else {
                        v78 = (void *)v76->f0x18_64;
                        if (v78 != NULL) {
                            VCALL(v78, 1)(v78);
                        }
                    }
                    v46 = local_128;
                    v43 = *(uint64_u *)&local_114[4];
                    v79 = local_134;
                } else {
                    v46 = local_128;
                    v43 = *(uint64_u *)&local_114[4];
                    v79 = v69;
                    v78 = NULL;
                }
            } else {
                v46 = local_128;
                local_118 = *(uint32_u *)&local_b0[8];
                v79 = v69;
                v78 = NULL;
            }
            if (v46 > v43) {
                v80 = local_12c;
                v81 = local_130;
            } else {
                v82 = *(uint64_u *)&local_b0[24] >> 2;
                if (v82 + 1 + v43 != v46) {
                    v83 = *(uint64_u *)&local_114[12];
                    local_134 = v79;
                    v84 = (v82 + 4 + v43) & 0xfffffffffffffffc;
                    local_128 = v84;
                    v85 = v84 << 6;
                    if (v83 == 0) {
                        v86 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_114 = 2;
                        v87 = VCALL(v86, 10)(v86, v85, local_114);
                    } else {
                        v88 = *(ptr_u *)&g_14abcc310;
                        v87 = VCALL(v88, 11)(v88, v83, v85);
                    }
                    *(uint64_u *)&local_114[12] = v87;
                    v80 = local_12c;
                    v81 = local_130;
                    v79 = local_134;
                    v46 = local_128;
                } else {
                    v80 = local_12c;
                    v81 = local_130;
                }
            }
            v89 = *(uint64_u *)&local_90[24];
            v45 = *(ptr_u *)&local_114[12];
            v90 = insert128((uint128_t)((v79 << 24) | (((uint32_t)v67 << 16) | (((uint32_t)v66 << 8) + *(uint32_u *)&local_114[36]))), ((uint32_t)v74 << 24) | (((uint32_t)v72 << 16) | (((uint32_t)v71 << 8) + *(uint32_u *)&local_114[32])), 32, 32);
            v91 = (*(uint32_u *)&local_114[80] << 24) | ((*(uint32_u *)&local_114[56] << 16) | ((*(uint32_u *)&local_114[60] << 8) + *(uint32_u *)&local_114[64]));
            v92 = insert128(insert128((uint128_t)((v80 << 24) | ((*(uint32_u *)&local_114[84] << 16) | ((*(uint32_u *)&local_114[88] << 8) + *(uint32_u *)&local_114[92]))), (v81 << 24) | ((*(uint32_u *)&local_114[68] << 16) | ((*(uint32_u *)&local_114[72] << 8) + *(uint32_u *)&local_114[76])), 32, 32), v91, 64, 32);
            v93 = (*(uint32_u *)&local_114[40] << 16) | ((*(uint32_u *)&local_114[44] << 8) + *(uint32_u *)&local_114[48]);
            v94 = *(uint32_u *)&local_114[52];
            v95 = ((char *)(v45)) + v89;
            *(uint32_u *)(((char *)(v95)) - 48) = 1;
            *(ptr_u *)(((char *)(v95)) - 56) = (void *)&g_146638530;
            v96 = (v94 << 24) | v93;
            v97 = insert128(v92, v96, 96, 32);
            if (v78 == NULL) {
                v98 = local_118;
                *(uint64_u *)(((char *)(v95)) - 40) = 0;
                *(uint128_t *)(((char *)(v95)) - 24) = v97;
                *(uint64_u *)(((char *)(v95)) - 8) = v90;
                *(uint32_u *)v95 = v98;
            } else {
                VCALL(v78, 1)(v78, v46, v91, v96);
                v99 = local_118;
                *(ptr_u *)(((char *)(v95)) - 40) = v78;
                *(uint128_t *)(((char *)(v95)) - 24) = v97;
                *(uint64_u *)(((char *)(v95)) - 8) = v90;
                *(uint32_u *)v95 = v99;
                VCALL(v78, 2)(v78);
            }
            *(uint64_u *)&local_b0[24] = *(uint64_u *)&local_b0[24] + 1;
            v43 = v43 + 1;
            v47 = v89 + 64;
        } while (*(uint64_u *)&local_90[16] != v43);
        v44 = v3->f0x4c_32;
    }
    v3->f0x29_8 = 0;
    *(uint64_u *)&local_114[4] = v43;
    if ((int32_t)(v3->f0x50_32 - (uint32_t)v44) <= 1) {
        sub_1407d6ce0(v3, 2);
        v44 = v3->f0x4c_32;
    }
    v100 = (void *)v3->f0x60_64;
    v101 = *(uint8_t *)(((char *)(v100)) + (uint32_t)(v44 + 1));
    v102 = *(uint8_t *)(((char *)(v100)) + (uint32_t)v44);
    v3->f0x4c_32 = (uint32_t)v44 + 2;
    v103 = (v101 << 8) | v102;
    if (v103 != 0) {
        v104 = local_120;
        *(ptr_u *)&local_114[12] = v45;
        local_120 = (v104 << 8) + *(uint32_u *)&local_114[24];
        v105 = v103;
        v106 = 0;
        do {
            v3->f0x29_8 = 0;
            v107 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v107) > 1) {
                v108 = v107;
            } else {
                sub_1407d6ce0(v3, 2);
                v108 = v3->f0x4c_32;
            }
            v109 = (void *)v3->f0x60_64;
            v110 = *(uint8_t *)(((char *)(v109)) + (uint32_t)(v108 + 1));
            v111 = *(uint8_t *)(((char *)(v109)) + (uint32_t)v108);
            v112 = ((struct s_14459ad20_35 *)(*(ptr_u *)&local_b0[16]));
            v3->f0x4c_32 = (uint32_t)v108 + 2;
            v113 = (struct s_14459ca30_0 *)v112->f0x38_64;
            *(uint32_u *)local_114 = (v110 << 8) | v111;
            v114 = (void *)sub_14459ca30(v113, local_114);
            if (v114 == NULL) goto continue_b74;
            v115 = (struct class_146635ae8 *)VCALL(v114, 11)(v114, local_114);
            if (v115 == NULL) {
                v116 = *(ptr_u *)&local_90[8];
                v115 = (struct class_146635ae8 *)VCALL(v116, 10)(v116, 72, 0);
                v117 = (uint32_t)VCALL(v114, 18)(v114);
                v115->f0x8_32 = 1;
                v115->vt = ((struct class_146635ae8_vtbl *)((void *)&g_146635ae8));
                *(uint64_u *)&v115->f0x10_32 = 0x300000030;
                *(uint64_u *)(((char *)((void *)v115)) + 24) = 0x40000000400;
                *(v256_u *)&v115->f0x20_64 = v256(0, 0, 0, 0);
                v115->f0x40_8 = 1;
                sub_14459ca60(((struct s_1401ca7b0_38 *)(((char *)((void *)v115)) + 32)), ((char *)((void *)v115)) + 32, v117);
                if (v117 != 0) {
                    v118 = (struct class_146638530 *)v115->f0x20_64;
                    v119 = v117;
                    do {
                        if (v118 != NULL) {
                            v118->f0x8_32 = 1;
                            v118->vt = ((struct class_146638530_vtbl *)((void *)&g_146638530));
                            v118->f0x10_64 = 0;
                            *(uint128_t *)(((char *)((void *)v118)) + 32) = 0;
                            v118->f0x38_32 = 0xffffffff;
                        }
                        v118 = ((struct class_146638530 *)(((char *)((void *)v118)) + 64));
                        v119 = v119 - 1;
                    } while (v119 != 0);
                }
                v120 = *(uint32_u *)&local_114[28];
                v121 = local_11c;
                v115->f0x10_32 = local_120;
                v115->f0x14_32 = v120;
                v122 = *(uint32_u *)&local_114[20];
                v115->f0x18_32 = v121;
                v115->f0x1c_32 = v122;
                VCALL(v114, 12)(v114, v115);
                v45 = *(ptr_u *)&local_114[12];
                v105 = v105;
            } else {
                sub_14503e5b0(((struct class_146568df0 *)(v115)));
            }
            local_b4 = local_138;
            sub_14459cb70(v115, ((uint64_t)(&local_b4)), ((struct s_14025ea20_1 *)(local_b0)));
            v3->f0x29_8 = 0;
            v123 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v123) > 1) {
                v124 = v123;
            } else {
                sub_1407d6ce0(v3, 2);
                v124 = v3->f0x4c_32;
            }
            v125 = (void *)v3->f0x60_64;
            v126 = *(uint8_t *)(((char *)(v125)) + (uint32_t)(v124 + 1));
            v127 = *(uint8_t *)(((char *)(v125)) + (uint32_t)v124);
            v3->f0x4c_32 = (uint32_t)v124 + 2;
            v128 = (v126 << 8) | v127;
            v129 = v128;
            while (v129 != 0) {
                v3->f0x29_8 = 0;
                v130 = v3->f0x50_32;
                v131 = v3->f0x4c_32;
                if ((int32_t)(v130 - v131) > 1) {
                    v132 = v131;
                    v133 = v130;
                } else {
                    sub_1407d6ce0(v3, 2);
                    v132 = v3->f0x4c_32;
                    v133 = v3->f0x50_32;
                }
                v134 = (void *)v3->f0x60_64;
                v135 = *(uint8_t *)(((char *)(v134)) + (uint32_t)v132);
                v136 = (uint32_t)v132 + 2;
                v137 = *(uint8_t *)(((char *)(v134)) + (uint32_t)(v132 + 1));
                v3->f0x4c_32 = v136;
                v3->f0x29_8 = 0;
                if ((int32_t)(v133 - v136) > 1) {
                    v138 = v136;
                } else {
                    sub_1407d6ce0(v3, 2);
                    v138 = v3->f0x4c_32;
                    v134 = (void *)v3->f0x60_64;
                }
                v139 = *(uint8_t *)(((char *)(v134)) + (uint32_t)(v138 + 1));
                v140 = *(uint8_t *)(((char *)(v134)) + (uint32_t)v138);
                v3->f0x4c_32 = (uint32_t)v138 + 2;
                sub_14459cbf0(v115, ((uint32_t)v137 << 8) | v135, ((struct s_14459cbf0_2 *)(((char *)(v45)) + ((v139 << 14) | (v140 << 6)))));
                v129 = v129 - 1;
            }
            sub_14503e5c0(((struct class_146568df0 *)(v115)));
        continue_b74:
            v141 = v106 + 1;
            v106 = v141;
        } while (v106 != v105);
    }
    v142 = *(uint64_u *)&local_114[4];
    if (v142 != 0) {
        v143 = v142 << 6;
        do {
            v144 = ((char *)(v45)) - 64 + v143;
            VCALL(v144, 0)(v144, 0);
            v143 = v143 - 64;
        } while (v143 != 0);
    }
    if (v45 != NULL) {
        v145 = *(ptr_u *)&g_14abcc310;
        VCALL(v145, 12)(v145, v45);
    }
    if (*(uint32_u *)local_b0 == 0) {
        v146 = ((struct class_146568df0 *)(*(ptr_u *)&local_b0[8]));
        if (v146 != NULL) {
            sub_140d07710(v146);
        }
    }
    v147 = (void *)(*(uint64_u *)local_90 & 0xfffffffffffffffc);
    v148 = ((char *)(v147)) + 8;
    v149 = *(uint32_u *)v148;
    *(uint32_u *)v148 = v149 - 1;
    if (v149 == 1) {
        v150 = *(ptr_u *)&g_14abcc310;
        VCALL(v150, 12)(v150, v147);
    }
    return;
}

void sub_14459b8d0(struct s_14459b8d0_0 *a1)
{
    struct s_14459b8d0_32 *v1, *v2;
    uint32_t v3, v4, v6, v9, v10, v12, v13, v14, v15, v20;
    uint64_t v5, v8, v11, v16;
    void *v7, *v18, *v19, *v21;
    struct s_140d07710_0 *v17;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct s_14459b8d0_32 *)a1->f0x418_64;
    v2 = (struct s_14459b8d0_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x50_32;
    v4 = v2->f0x4c_32;
    if ((int32_t)(v3 - v4) > 1) {
        v5 = v4;
        v6 = v3;
    } else {
        sub_1407d6ce0(v2, 2);
        v5 = v2->f0x4c_32;
        v6 = v2->f0x50_32;
    }
    v7 = (void *)v2->f0x60_64;
    v8 = *(uint8_t *)(((char *)(v7)) + (uint32_t)v5);
    v9 = (uint32_t)v5 + 2;
    v10 = *(uint8_t *)(((char *)(v7)) + (uint32_t)(v5 + 1));
    v2->f0x4c_32 = v9;
    v2->f0x29_8 = 0;
    if ((int32_t)(v6 - v9) > 1) {
        v11 = v9;
    } else {
        sub_1407d6ce0(v2, 2);
        v11 = v2->f0x4c_32;
        v7 = (void *)v2->f0x60_64;
        v6 = v2->f0x50_32;
    }
    v12 = (uint32_t)v11 + 2;
    v13 = *(uint8_t *)(((char *)(v7)) + (uint32_t)(v11 + 1));
    v14 = *(uint8_t *)(((char *)(v7)) + (uint32_t)v11);
    v2->f0x4c_32 = v12;
    v2->f0x29_8 = 0;
    if ((int32_t)(v6 - v12) > 1) {
        v15 = v12;
    } else {
        sub_1407d6ce0(v2, 2);
        v15 = v2->f0x4c_32;
    }
    v2->f0x4c_32 = v15 + 2;
    sub_140ebb920(&local_48);
    sub_141906550(v2, ((struct s_140094bc0_1 *)(&local_48)));
    v16 = local_48;
    local_3c = (v10 << 8) + v8 + 0x50000;
    sub_1419065c0(((struct s_14025ea20_1 *)(local_38)), a1, &local_3c, ((void *)((v16 & 0xfffffffffffffffc) + 12)), ((uint64_t)(&g_14678d1bb)), (uint16_t)((v13 << 8) | v14), 0, 0);
    if (*(uint32_u *)local_38 == 0) {
        v17 = ((struct class_146568df0 *)(*(ptr_u *)&local_38[8]));
        if (v17 != NULL) {
            sub_140d07710(v17);
        }
    }
    v18 = (void *)(local_48 & 0xfffffffffffffffc);
    v19 = ((char *)(v18)) + 8;
    v20 = *(uint32_u *)v19;
    *(uint32_u *)v19 = v20 - 1;
    if (v20 == 1) {
        v21 = *(ptr_u *)&g_14abcc310;
        VCALL(v21, 12)(v21, v18);
    }
    return;
}

void sub_14459ba40(struct s_14459ba40_0 *a1)
{
    struct s_14459ba40_32 *v1, *v2, *v3, *v8, *v13, *v18, *v24, *v32;
    uint32_t v4, v9, v14, v19, v23, v25, v28, v29, v30, v31, v33, v36, v37;
    uint64_t v5, v10, v15, v20, v26, v34, v40;
    void *v6, *v11, *v16, *v21, *v27, *v35, *v38, *v42;
    uint8_t v7, v12, v17, v22;
    struct class_146638de0 *v39;
    struct s_140d07710_0 *v41;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = (struct s_14459ba40_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
        v1 = (struct s_14459ba40_32 *)a1->f0x418_64;
    }
    v6 = (void *)v3->f0x60_64;
    local_6c = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v8 = v1 == NULL ? v2 : v1;
    v8->f0x29_8 = 0;
    v9 = v8->f0x4c_32;
    if ((int32_t)(v8->f0x50_32 - v9) > 1) {
        v10 = v9;
    } else {
        sub_1407d6ce0(v8, 2);
        v10 = v8->f0x4c_32;
        v1 = (struct s_14459ba40_32 *)a1->f0x418_64;
    }
    v11 = (void *)v8->f0x60_64;
    local_68 = *(uint8_t *)(((char *)(v11)) + (uint32_t)v10);
    v12 = *(uint8_t *)(((char *)(v11)) + (uint32_t)(v10 + 1));
    v8->f0x4c_32 = (uint32_t)v10 + 2;
    v13 = v1 == NULL ? v2 : v1;
    v13->f0x29_8 = 0;
    v14 = v13->f0x4c_32;
    if ((int32_t)(v13->f0x50_32 - v14) > 1) {
        v15 = v14;
    } else {
        sub_1407d6ce0(v13, 2);
        v15 = v13->f0x4c_32;
        v1 = (struct s_14459ba40_32 *)a1->f0x418_64;
    }
    v16 = (void *)v13->f0x60_64;
    local_70 = *(uint8_t *)(((char *)(v16)) + (uint32_t)v15);
    v17 = *(uint8_t *)(((char *)(v16)) + (uint32_t)(v15 + 1));
    v13->f0x4c_32 = (uint32_t)v15 + 2;
    v18 = v1 == NULL ? v2 : v1;
    v18->f0x29_8 = 0;
    v19 = v18->f0x4c_32;
    if ((int32_t)(v18->f0x50_32 - v19) > 1) {
        v20 = v19;
    } else {
        sub_1407d6ce0(v18, 2);
        v20 = v18->f0x4c_32;
        v1 = (struct s_14459ba40_32 *)a1->f0x418_64;
    }
    v21 = (void *)v18->f0x60_64;
    v22 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v20);
    v23 = *(uint8_t *)(((char *)(v21)) + (uint32_t)(v20 + 1));
    v18->f0x4c_32 = (uint32_t)v20 + 2;
    v24 = v1 == NULL ? v2 : v1;
    v24->f0x29_8 = 0;
    v25 = v24->f0x4c_32;
    if ((int32_t)(v24->f0x50_32 - v25) > 1) {
        v26 = v25;
    } else {
        sub_1407d6ce0(v24, 2);
        v26 = v24->f0x4c_32;
        v1 = (struct s_14459ba40_32 *)a1->f0x418_64;
    }
    v27 = (void *)v24->f0x60_64;
    v28 = ((uint32_t)v7 << 8) + local_6c;
    v29 = ((uint32_t)v17 << 8) + local_70;
    v30 = *(uint8_t *)(((char *)(v27)) + (uint32_t)(v26 + 1));
    v31 = *(uint8_t *)(((char *)(v27)) + (uint32_t)v26);
    v24->f0x4c_32 = (uint32_t)v26 + 2;
    v32 = v1 != NULL ? v1 : v2;
    v32->f0x29_8 = 0;
    v33 = v32->f0x4c_32;
    if ((int32_t)(v32->f0x50_32 - v33) > 1) {
        v34 = v33;
    } else {
        sub_1407d6ce0(v32, 2);
        v34 = v32->f0x4c_32;
    }
    v35 = (void *)v32->f0x60_64;
    v36 = *(uint8_t *)(((char *)(v35)) + (uint32_t)(v34 + 1));
    v37 = *(uint8_t *)(((char *)(v35)) + (uint32_t)v34);
    v32->f0x4c_32 = (uint32_t)v34 + 2;
    v38 = *(ptr_u *)&g_14abcc310;
    v39 = (struct class_146638de0 *)VCALL(v38, 10)(v38, 48, 0);
    v39->f0x8_32 = 1;
    v40 = local_68;
    v39->vt = ((struct class_146638de0_vtbl *)((void *)&g_146638de0));
    v39->f0x18_64 = 0;
    v39->f0x10_32 = ((uint32_t)v12 << 8) + v40 + 0x90000;
    v39->f0x20_32 = v29;
    v39->f0x24_32 = (v23 << 8) | v22;
    v39->f0x28_32 = (v30 << 8) | v31;
    v39->f0x2c_32 = (v36 << 8) | v37;
    sub_14459c6a0(((struct s_14459c6a0_0 *)(local_60)), v39);
    sub_141906810(a1, ((struct s_140014c20_0 *)(local_50)), v28, ((struct s_140045f20_0 *)(local_60)));
    if (*(uint32_u *)local_50 == 0) {
        v41 = ((struct class_146568df0 *)(*(ptr_u *)&local_50[8]));
        if (v41 != NULL) {
            sub_140d07710(v41);
        }
    }
    v42 = *(ptr_u *)local_60;
    if (v42 != NULL) {
        VCALL(v42, 2)(v42, *(uint64_u *)&local_60[8]);
    }
    sub_14503e5c0(((struct class_146568df0 *)(v39)));
    return;
}

int32_t sub_14459bd30(uint64_t a1, struct s_14459bd30_1 *a2, void *a3, struct s_14459bd30_3 *a4)
{
    void *v1, *v3, *v4, *v5, *v7, *v13, *v16, *v17, *v19, *v23, *v24, *v26, *v30, *v31, *v33, *v34, *v35,
        *v36, *v38, *v39, *v40, *v42;
    struct class_146638ca0 *v2;
    struct s_14459bd30_32 *v6, *v9;
    struct class_14674a830 *v8, *v28;
    struct s_14459bd30_34 *v10;
    uint32_t v11, v14, v18, v22, v27, v32, v37, v41;
    uint64_t v12, v15;
    uint128_t v20;
    v256_t v21;
    uint8_t v25;
    int32_t v29;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[72];
    uint8_t local_50[16];

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct class_146638ca0 *)VCALL(v1, 10)(v1, 56, 0);
    v2->f0x8_32 = 1;
    v3 = ((char *)((void *)a2)) + 32;
    v2->vt = ((struct class_146638ca0_vtbl *)((void *)&g_146636e40));
    v4 = ((char *)((void *)v2)) + 32;
    *(uint128_u *)&v2->f0x10_32 = *(uint128_u *)&a2->f0x10_32;
    sub_1451fa610(v4, ((struct s_140095400_0 *)(v3)));
    v2->vt = ((struct class_146638ca0_vtbl *)((void *)&g_146638ca0));
    sub_140ebb920(((char *)((void *)v2)) + 48);
    v2->f0x28_32 = a2->f0x28_32;
    v2->f0x2c_32 = a2->f0x2c_32;
    if (v2->f0x10_32 == 1) {
        v5 = (void *)v2->f0x18_64;
        if (v5 != NULL) {
            v2->f0x10_32 = *(uint32_u *)v5;
        }
    }
    local_b8 = 2;
    sub_1451fa610(&local_b0, ((struct s_140095400_0 *)(v3)));
    sub_1451fa610(&local_a8, ((struct s_140095400_0 *)(((char *)((void *)a4)) + 104)));
    sub_141a30020(((void *)(*(uint64_u *)(a4->f0x10_64 + 24))), ((struct s_140095400_0 *)(v4)), ((struct s_1401d85a0_41 *)(&local_b8)));
    v6 = (struct s_14459bd30_32 *)a4->f0x10_64;
    v7 = *(ptr_u *)(a4->f0x58_64 + 64);
    sub_1420ff240(((struct s_141662600_0 *)(local_c8)), v2, ((struct class_146568df0 *)(v6->f0x10_64)), ((struct class_146568df0 *)(v6->f0x20_64)), ((uint64_t)(v7)));
    sub_140ebb920(&local_d0);
    *(uint32_u *)local_e0 = 0;
    *(uint64_u *)&local_e0[8] = 0;
    if ((uint32_t)sub_141661c00(((struct s_141661c00_0 *)(a4->f0x58_64)), ((struct s_141661c00_1 *)(local_e0)), ((struct s_140045f20_0 *)(local_c8))) != 3) {
        v8 = (struct class_14674a830 *)sub_1420ff340(((struct s_14025ea20_1 *)(local_e0)));
        if (v8 != NULL) goto L_b15;
    } else {
        v9 = (struct s_14459bd30_32 *)a4->f0x10_64;
        v10 = (struct s_14459bd30_34 *)v9->f0x20_64;
        if (v10 != NULL) {
            if (a2->f0x18_64 == 0) {
                v11 = a2->f0x2c_32;
                *(uint32_u *)local_98 = 1;
                *(ptr_u *)&local_98[8] = v7;
                *(uint32_u *)&local_98[16] = 0;
                *(uint32_u *)&local_98[20] = v11;
                *(uint64_u *)&local_98[48] = 0;
                v12 = a4->f0x30_64;
                *(uint64_u *)&local_98[32] = v9->f0x10_64;
                *(uint64_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = v12;
                v13 = (void *)VCALL(v10, 2)(v10, local_98, v4);
            } else {
                v14 = a2->f0x2c_32;
                *(uint32_u *)local_98 = 2;
                *(ptr_u *)&local_98[8] = v7;
                *(uint32_u *)&local_98[16] = 0;
                *(uint32_u *)&local_98[20] = v14;
                *(v256_u *)&local_98[24] = v256(0, 0, 0, 0);
                sub_140ebb920(local_50);
                v15 = a4->f0x30_64;
                *(uint64_u *)&local_98[32] = *(uint64_u *)(a4->f0x10_64 + 16);
                *(uint64_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = v15;
                *(uint64_u *)&local_98[64] = a2->f0x18_64;
                *(uint32_u *)&local_98[56] = (uint32_t)sub_14459c1f0(a2->f0x10_32);
                *(uint64_u *)&local_50[8] = v_zext16to32x4(a2->f0x28_64);
                sub_140eaf680(((struct s_140095400_0 *)(local_50)), ((struct s_140095400_0 *)(((char *)((void *)a2)) + 48)));
                v13 = (void *)VCALL(v10, 3)(v10, local_98, v4);
                v16 = (void *)(*(uint64_u *)local_50 & 0xfffffffffffffffc);
                v17 = ((char *)(v16)) + 8;
                v18 = *(uint32_u *)v17;
                *(uint32_u *)v17 = v18 - 1;
                if (v18 == 1) {
                    v19 = *(ptr_u *)&g_14abcc310;
                    VCALL(v19, 12)(v19, v16);
                }
            }
            if (v13 != NULL) {
                sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
                VCALL(v13, 5)(v13, &local_a0);
                v20 = v_fdiv32x4(v_sitof32x4(v_zext16to32x4(a2->f0x28_64)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(local_a0) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
                v21 = zext256_128(v_shuffle32x4(v20, v20, 0, 0, 5, 5));
                *(v256_u *)local_98 = v_fmul32x8(v_shuffle64x4(v21, v21, 0, 0, 1, 1), *(v256_u *)local_98);
                VCALL(v13, 13)(v13, local_98, 0);
                v8 = (struct class_14674a830 *)VCALL(v7, 10)(v7, 104, 0);
                v22 = a2->f0x2c_32;
                v8->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a860));
                v8->f0x8_32 = 1;
                *(uint128_u *)(((char *)((void *)v8)) + 16) = 0;
                v8->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
                v23 = ((char *)((void *)v8)) + 80;
                v8->f0x28_32 = 1;
                v8->f0x20_64 = (uint64_t)&g_14674aa20;
                v8->f0x30_64 = 0;
                *(uint128_u *)(((char *)((void *)v8)) + 56) = 0;
                v8->f0x48_64 = 0;
                v8->f0x20_64 = (uint64_t)&g_14674a880;
                sub_140438820(v23);
                v24 = (void *)v8->f0x18_64;
                v25 = ((void *)v24 == &v8->f0x20_64) | (v24 == NULL);
                if (v25 == 0) {
                    VCALL(v24, 2)(v24, v25);
                }
                VCALL(v13, 1)(v13);
                v26 = (void *)v8->f0x48_64;
                if (v26 != NULL) {
                    VCALL(v26, 2)(v26);
                }
                v8->f0x48_64 = (uint64_t)v13;
                v8->f0x18_64 = (uint64_t)&v8->f0x20_64;
                sub_141662320(((struct s_140045f20_0 *)(v23)), ((struct s_140045f20_0 *)(local_c8)));
                v8->f0x60_32 = v22;
                sub_1415a3880(((struct s_1415a3880_0 *)(*(uint64_u *)&local_e0[8])), ((struct class_146568df0 *)(v8)));
                VCALL(v13, 2)(v13);
                goto L_b15;
            }
        }
        sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_e0[8])), ((void *)((local_d0 & 0xfffffffffffffffc) + 12)));
    }
    v27 = 0;
    goto L_b20;
L_b15:
    sub_1407d50f0(((struct class_146568df0 *)(v8)));
    v28 = ((struct class_14674a830 *)(*(ptr_u *)a3));
    if (v28 != NULL) {
        sub_140d07710(((struct class_146568df0 *)(v28)));
    }
    *(ptr_u *)a3 = v8;
    sub_140d07710(((struct class_146568df0 *)(v8)));
    v27 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
L_b20:
    v29 = *(uint32_u *)local_e0;
    if (v29 != 1) {
        if (v29 >= 2) {
            sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)&local_e0[8])));
        }
    } else {
        sub_140d07710(((struct class_146568df0 *)(*(uint64_u *)&local_e0[8])));
    }
    v30 = (void *)(local_d0 & 0xfffffffffffffffc);
    v31 = ((char *)(v30)) + 8;
    v32 = *(uint32_u *)v31;
    *(uint32_u *)v31 = v32 - 1;
    if (v32 == 1) {
        v33 = *(ptr_u *)&g_14abcc310;
        VCALL(v33, 12)(v33, v30);
    }
    v34 = *(ptr_u *)local_c8;
    if (v34 != NULL) {
        VCALL(v34, 2)(v34, *(uint64_u *)&local_c8[8]);
    }
    v35 = (void *)(local_a8 & 0xfffffffffffffffc);
    v36 = ((char *)(v35)) + 8;
    v37 = *(uint32_u *)v36;
    *(uint32_u *)v36 = v37 - 1;
    if (v37 == 1) {
        v38 = *(ptr_u *)&g_14abcc310;
        VCALL(v38, 12)(v38, v35);
    }
    v39 = (void *)(local_b0 & 0xfffffffffffffffc);
    v40 = ((char *)(v39)) + 8;
    v41 = *(uint32_u *)v40;
    *(uint32_u *)v40 = v41 - 1;
    if (v41 == 1) {
        v42 = *(ptr_u *)&g_14abcc310;
        VCALL(v42, 12)(v42, v39);
    }
    sub_14503e5c0(((struct class_146568df0 *)(v2)));
    return v27;
}

int32_t sub_14459c1f0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 10;
    if (v1 > 17) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)(g_1466391f0 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_14459c210(struct s_14459c210_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)(a1->f0x10_64 + 24);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    a1->f0x18_32 = 2;
    sub_140ebba60(((struct s_140095400_0 *)(((char *)((void *)a1)) + 56)), a2);
    sub_140d09d10(((void *)(a1->f0x10_64 + 56)), ((struct s_140045f20_0 *)(((char *)((void *)a1)) + 40)));
    sub_1415a3910(((struct class_14663bd40 *)(((char *)((void *)a1)) + 64)));
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

struct s_1407d50f0_0 *sub_14459c270(struct s_14459c270_0 *a1)
{
    sub_1445d93f0(((struct s_1445d93f0_0 *)(((char *)((void *)a1)) + 64)));
    if (a1->f0x20_64 != 0) {
        sub_1407d50f0(((struct class_146568df0 *)(a1->f0x20_64)));
    }
    return (struct s_1407d50f0_0 *)a1->f0x20_64;
}

struct class_14674a950 *class_14674a950::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_14674a950_vtbl *)((void *)&g_14674a950));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    ((struct class_14674aa20 *)((struct class_14674aa20 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}

void class_14674a950::vf11()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 11)(v1); return;
}

void class_14674a950::vf13()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 13)(v1); return;
}

void class_14674a950::vf15()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 15)(v1); return;
}

uint64_t class_14674a950::vf16()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 16)(v1);
}

uint64_t class_14674a950::vf17()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 17)(v1);
}

uint64_t class_14674a950::vf18()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 18)(v1);
}

uint64_t class_14674a950::vf19()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 19)(v1);
}

uint64_t class_14674a950::vf20()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 20)(v1);
}

void class_14674a950::vf23()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 23)(v1); return;
}

uint64_t class_14674a950::vf25()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 25)(v1);
}

uint64_t sub_14459c3d0(uint64_t a1, struct s_14459c3d0_1 *a2)
{
    return (*(uint64_u *)(a2->f0x28_64 + 32) & 0xfffffffffffffffc) + 12;
}

int32_t sub_14459c3f0(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_10;

    local_10 = a1;
    if (a1 == 0 || *(uint8_t *)a1 == 0) {
        return (a1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_140d42820(&local_10);
    if ((uint32_t)v1 == 92) {
        a1 = (uint64_t)&local_10;
        return (a1 & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)v1 == 47) {
        a1 = (uint64_t)&local_10;
        return (a1 & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)v1 == 0) {
        local_10 = local_10 - 1;
    }
    for (;;) {
        if ((int32_t)v1 < 58) {
            if ((uint32_t)v1 == 0) {
                return 0;
            }
            if ((uint32_t)v1 == 47) {
                return 0;
            }
        } else if ((uint32_t)v1 != 58) {
            if ((uint32_t)v1 == 92) {
                return 0;
            }
        } else {
            v2 = (uint32_t)sub_140d42820(&local_10);
            if (v2 == 0) {
                local_10 = local_10 - 1;
            } else {
                if (v2 == 47) {
                    a1 = (uint64_t)&local_10;
                    break;
                }
                if (v2 == 92) {
                    a1 = (uint64_t)&local_10;
                    break;
                }
            }
        }
        v1 = sub_140d42820(&local_10);
        if ((uint32_t)v1 == 0) {
            local_10 = local_10 - 1;
        }
    }
    return (a1 & 0xffffffffffffff00) | 1;
}

void sub_14459c480(struct s_14459c480_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x8_64;
    sub_14459c4c0(a1, a2);
    if (a2 <= v1) {
        return;
    }
    v2 = (void *)((v1 << 3) + a1->f0x0_64);
    v3 = a2 - v1;
    do {
        if (v2 != NULL) {
            sub_140ebb920(v2);
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_14459c4c0(struct s_14459c4c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v14, v16, v17, v18, v20, v21;
    void *v8, *v9, *v10, *v12, *v13, *v15, *v19;
    uint32_t v11;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = a1->f0x8_64;
    if (v1 <= a2) {
        v2 = a1->f0x10_64;
        if (v2 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v3 = (a2 >> 2) + a2;
        if (v2 == v3) {
            a1->f0x8_64 = a2;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_24;
            goto L_b18;
        }
    } else {
        v8 = (void *)a1->f0x0_64;
        do {
            v9 = (void *)(*(uint64_u *)(((char *)(v8)) + (v1 << 3) - 8) & 0xfffffffffffffffc);
            v10 = ((char *)(v9)) + 8;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14abcc310;
                VCALL(v12, 12)(v12, v9);
            }
            v1 = v1 - 1;
        } while (a2 != v1);
        if (a1->f0x10_64 >> 1 <= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        if (a2 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a2 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_28;
            goto L_b18;
        }
    }
    v13 = *(ptr_u *)&g_14abcc310;
    v14 = VCALL(v13, 11)(v13, v4, v6);
    a1->f0x0_64 = v14;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a2;
    return;
L_b18:
    v15 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v7 = 2;
    v16 = VCALL(v15, 10)(v15, v6, v7);
    a1->f0x0_64 = v16;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a2;
    return;
L_b14:
    v17 = a1->f0x0_64;
    if (v17 == 0) {
        v18 = 0;
        a1->f0x10_64 = v18;
        a1->f0x8_64 = a2;
        return;
    }
    v19 = *(ptr_u *)&g_14abcc310;
    VCALL(v19, 12)(v19, v17);
    v20 = 0;
    v21 = 0;
    a1->f0x0_64 = v20;
    a1->f0x10_64 = v21;
    a1->f0x8_64 = a2;
    return;
}

void sub_14459c5d0(struct s_14459c5d0_0 *a1)
{
    void *v1, *v3, *v4, *v5, *v7;
    uint64_t v2;
    uint32_t v6;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v1); return;
    }
    do {
        v4 = (void *)(*(uint64_u *)(((char *)(v1)) + (v2 << 3) - 8) & 0xfffffffffffffffc);
        v5 = ((char *)(v4)) + 8;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14abcc310;
            VCALL(v7, 12)(v7, v4);
        }
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_14abcc310;
    VCALL(v3, 12)(v3, v1); return;
}

struct class_146636e40 *class_146636e40::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3;

    this->vt = ((struct class_146636e40_vtbl *)((void *)&g_146636e40));
    v1 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, this);
    }
    return this;
}

void sub_14459c6a0(struct s_14459c6a0_0 *a1, struct class_146638de0 *a2)
{
    if (*(int32_u *)&g_149e30630 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e30630);
        if (*(uint32_u *)&g_149e30630 == -1) {
            sub_1455db934(&g_149e30630);
        }
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146d32ae8 + 8))(&g_146d32ae8);
    a1->f0x0_64 = (uint64_t)&g_146d32ae8;
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

int8_t sub_14459c720(uint64_t a1, struct s_14459c720_1 *a2, struct s_14459c720_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_14459c720_32 *v1, *v3;
    struct s_140d07760_0 *v2;
    struct s_14459c720_33 *v4;
    uint64_t v5, v6, v13;
    struct s_1407d50f0_0 *v7;
    struct s_140d07710_0 *v8;
    struct s_140d07710_0 *v9;
    void *v10, *v12, *v15, *v16, *v17;
    struct class_146638750 *v11, *v20;
    struct class_146638780 *v14, *v19;
    uint8_t v18;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_14459c720_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        *(uint32_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        v2 = ((struct s_1407d6180_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 64) + 96) + 24) + 64)));
        *(uint32_u *)local_58 = a2->f0x10_32;
        sub_140d07760(v2, ((struct s_14025ea20_1 *)(local_68)), local_58);
        if (*(uint32_u *)local_68 == 0) {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)&local_68[8]));
        } else {
            v4 = (struct s_14459c720_33 *)a3->f0x8_64;
            v5 = *(uint64_u *)&local_68[8];
            *(uint128_t *)local_58 = 0;
            if ((v4->f0x38_8 & 1) == 0) {
                sub_1420feb60(v4, ((struct s_140d097d0_1 *)(local_58)), v5);
                v6 = (uint64_t)local_58;
            } else if (v4->f0x8_32 <= (uint32_t)v5) {
                sub_1420feb60(v4, ((struct s_140d097d0_1 *)(local_58)), v5);
                v6 = (uint64_t)local_58;
            } else {
                v6 = v4->f0x10_64 + ((uint64_t)(uint32_t)v5 << 4);
                v7 = ((struct class_146568df0 *)(*(ptr_u *)v6));
                if (v7 != NULL) {
                    sub_1407d50f0(v7);
                }
                v8 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                if (v8 != NULL) {
                    sub_140d07710(v8);
                }
            }
            v3 = ((struct class_146568df0 *)(*(ptr_u *)v6));
            if (v3 != NULL) {
                sub_140d07710(v3);
            }
        }
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            v1 = ((uint32_t)VCALL(v3, 2)(v3)   & 0xff00) == 256 ? v3 : NULL;
        }
        if (*(uint32_u *)local_68 == 0) {
            v9 = ((struct class_146568df0 *)(*(ptr_u *)&local_68[8]));
            if (v9 != NULL) {
                sub_140d07710(v9);
            }
        }
        if (v1 == NULL) {
            return 0;
        }
    }
    v10 = (void *)a5;
    v11 = (struct class_146638750 *)VCALL(v10, 10)(v10, 128, 0);
    v12 = *(ptr_u *)&g_14abcc310;
    v13 = v1->f0x18_64;
    *(uint32_u *)local_58 = 3;
    v14 = (struct class_146638780 *)VCALL(v12, 14)(v12, v13, 64, local_58);
    v15 = (void *)v1->f0x18_64;
    v14->f0x8_32 = 1;
    v14->vt = ((struct class_146638780_vtbl *)((void *)&g_14674aa20));
    v14->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)v14)) + 24) = 0;
    v14->vt = ((struct class_146638780_vtbl *)((void *)&g_146638780));
    if (v15 != NULL) {
        VCALL(v15, 1)(v15);
    }
    v14->f0x28_64 = (uint64_t)v15;
    v16 = ((char *)((void *)a2)) + 32;
    *(uint128_u *)(((char *)((void *)v14)) + 48) = *(uint128_u *)v16;
    v11->vt = ((struct class_146638750_vtbl *)((void *)&g_14674a860));
    v11->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)v11)) + 16) = 0;
    v11->vt = ((struct class_146638750_vtbl *)((void *)&g_14674a830));
    v11->f0x28_32 = 1;
    v11->f0x20_64 = (uint64_t)&g_14674aa20;
    v11->f0x30_64 = 0;
    *(uint128_u *)(((char *)((void *)v11)) + 56) = 0;
    v11->f0x48_64 = 0;
    v11->f0x20_64 = (uint64_t)&g_14674a880;
    sub_140438820(((char *)((void *)v11)) + 80);
    v17 = (void *)v11->f0x18_64;
    v18 = ((void *)v17 == &v11->f0x20_64) | (v17 == NULL);
    if (v18 == 0) {
        VCALL(v17, 2)(v17, v18);
    }
    v14->vt->vf1(v14);
    v19 = (struct class_146638780 *)v11->f0x48_64;
    if (v19 != NULL) {
        v19->vt->vf2(v19);
    }
    v11->f0x48_64 = (uint64_t)v14;
    v11->f0x18_64 = (uint64_t)&v11->f0x20_64;
    v11->f0x60_32 = 1;
    v14->vt->vf2(v14);
    v11->vt = ((struct class_146638750_vtbl *)((void *)&g_146638750));
    *(uint128_u *)(((char *)((void *)v11)) + 104) = *(uint128_u *)v16;
    v11->f0x78_32 = 0;
    v20 = (struct class_146638750 *)a3->f0x0_64;
    if (v20 == NULL) {
    } else {
        sub_140d07710(((struct class_146568df0 *)(v20)));
    }
    a3->f0x0_64 = (uint64_t)v11;
    return 1;
}

struct class_146638750 *class_146638750::vf0(uint64_t a2)
{
    void *v1;

    ((struct class_14674a830 *)((struct class_14674a830 *)this))->ctor_2(a2);
    if ((uint32_t)a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

struct class_146638de0 *class_146638de0::deleting_dtor(uint32_t a2)
{
    struct s_140d07710_0 *v1;
    void *v2;

    this->vt = ((struct class_146638de0_vtbl *)((void *)&g_146638de0));
    v1 = (struct s_140d07710_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_140d07710(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}

void *sub_14459ca30(struct s_14459ca30_0 *a1, void *a2)
{
    struct s_14459ca30_32 *v1;
    void *v2;

    v1 = (struct s_14459ca30_32 *)a1->f0x120_64;
    for (;;) {
        if (v1 == NULL) {
            v2 = NULL;
            break;
        }
        if (v1->f0x0_32 == *(uint32_u *)a2) {
            v2 = (void *)v1->f0x8_64;
            break;
        }
        v1 = (struct s_14459ca30_32 *)v1->f0x18_64;
    }
    return v2;
}

void sub_14459ca60(struct s_14459ca60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10, v12, v13, v14, v16, v17;
    void *v8, *v9, *v11, *v15;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b12;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 6;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b16;
        }
    } else {
        v8 = (void *)((v1 << 6) + a1->f0x0_64 - 64);
        do {
            VCALL(v8, 0)(v8, 0);
            v1 = v1 - 1;
            v8 = ((char *)(v8)) - 64;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b12;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 6;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b16;
        }
    }
    v9 = *(ptr_u *)&g_14abcc310;
    v10 = VCALL(v9, 11)(v9, v4, v6);
    a1->f0x0_64 = v10;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b16:
    v11 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v7 = 261;
    v12 = VCALL(v11, 14)(v11, a2, v6, v7);
    a1->f0x0_64 = v12;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b12:
    v13 = a1->f0x0_64;
    if (v13 == 0) {
        v14 = 0;
        a1->f0x10_64 = v14;
        a1->f0x8_64 = a3;
        return;
    }
    v15 = *(ptr_u *)&g_14abcc310;
    VCALL(v15, 12)(v15, v13);
    v16 = 0;
    v17 = 0;
    a1->f0x0_64 = v16;
    a1->f0x10_64 = v17;
    a1->f0x8_64 = a3;
    return;
}

void sub_14459cb70(struct class_146635ae8 *a1, uint64_t a2, struct s_14459cb70_2 *a3)
{
    uint32_t v1, v2;
    struct s_1407d50f0_0 *v3;
    void *v4;
    uint64_t v5;
    struct s_140d07710_0 *v6;
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = a3->f0x0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_1407d50f0_0 *)a3->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_1407d50f0(v3);
            v2 = a3->f0x0_32;
        }
    }
    v4 = ((char *)((void *)a1)) + 56;
    *(uint32_u *)local_40 = v2;
    v5 = a3->f0x8_64;
    *(uint64_u *)local_30 = a2;
    *(ptr_u *)&local_30[8] = local_40;
    *(uint64_u *)&local_40[8] = v5;
    sub_14459ccd0(v4, v4, ((struct s_14459ccd0_2 *)(local_30)));
    if (*(uint32_u *)local_40 == 0) {
        v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_40[8]));
        if (v6 != NULL) {
            sub_140d07710(v6);
        }
    }
    return;
}

void sub_14459cbf0(struct s_14459cbf0_0 *a1, uint32_t a2, struct s_14459cbf0_2 *a3)
{
    uint64_t v1, v2, v3, v5, v6;
    struct class_146638530 *v4;
    void *v7, *v8, *v9;

    v1 = a1->f0x28_64;
    v2 = a2;
    if (v1 <= v2) {
        v3 = a2 + 1;
        sub_14459ca60(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 32)), ((char *)((void *)a1)) + 32, v3);
        if (v3 > v1) {
            v4 = (struct class_146638530 *)((v1 << 6) + a1->f0x20_64);
            v5 = v3 - v1;
            do {
                if (v4 != NULL) {
                    v4->f0x8_32 = 1;
                    v4->vt = ((struct class_146638530_vtbl *)((void *)&g_146638530));
                    v4->f0x10_64 = 0;
                    *(uint128_t *)(((char *)((void *)v4)) + 32) = 0;
                    v4->f0x38_32 = 0xffffffff;
                }
                v4 = ((struct class_146638530 *)(((char *)((void *)v4)) + 64));
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        if (a1->f0x28_64 <= v2) {
            return;
        }
    }
    v6 = (v2 << 6) + a1->f0x20_64;
    v7 = (void *)a3->f0x10_64;
    if (v7 != NULL) {
        VCALL(v7, 1)(v7);
    }
    v8 = (void *)(v6 + 16);
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9);
    }
    *(uint64_u *)v8 = a3->f0x10_64;
    *(uint128_t *)(v6 + 32) = *(uint128_t *)(((char *)((void *)a3)) + 32);
    *(uint64_u *)(v6 + 48) = a3->f0x30_64;
    *(uint32_u *)(v6 + 56) = a3->f0x38_32;
    return;
}
