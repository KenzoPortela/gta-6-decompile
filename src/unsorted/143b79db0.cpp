#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79db0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140844220.h"
#include "unsorted/14154fb00.h"
#include "unsorted/141550380.h"
#include "unsorted/141ad1b30.h"
#include "unsorted/141e28260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145311e80.h"

int8_t class_14652d7a0::vf3(struct s_14154ffd0_1 *a2)
{
    void *v1, *v2, *v10, *v13, *v26;
    uint64_t v3, v5, v6, v12, v20, v24, v25, v30, v34, v36, v37, v38, v44, v45, v46;
    uint32_t v4, v8, v9, v11, v14, v15, v23, v27, v28;
    uint8_t v7, v33;
    struct s_143b79db0_32 *v16;
    uint128_t v17, v18, v19, v35, v39, v40, v41;
    float v21, v22, v31, v42, v43;
    int32_t v29, v32;
    struct s_1452e2b10_0 *v47;
    uint8_t local_608[40];
    uint8_t local_5e0[17];
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_588[1284];

    v1 = ((char *)((void *)a2)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return 0;
    }
    v2 = (void *)sub_141550230(((struct s_1400016d0_33 *)(a2->f0x8_64)), a2->f0xb8_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = VCALL(v2, 14)(v2);
    if (v3 == 0) {
        return 0;
    }
    sub_141550380(this->f0x6c_32, this->f0x70_32, ((struct s_1402ab5e0_0 *)(local_5e0)), ((struct s_1401013c0_1 *)(v1)), a2->f0xc4_8);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = *(uint64_u *)local_5e0;
    if (v4 == 0) {
        v6 = 12;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (void *)(v3 + v6);
            v11 = *(uint32_u *)v10;
            if (v11 == -1) {
                v8 = v8 + 1;
                v9 = v9 + (*(uint64_u *)(((char *)(v10)) - 12) == v5);
            } else {
                if (v11 != 0) {
                    if (v11 > *(uint32_u *)&g_14abbef40) {
                        v8 = v8 + 1;
                        v9 = v9 + (*(uint64_u *)(((char *)(v10)) - 12) == v5);
                        goto continue_b20;
                    }
                    *(uint32_u *)v10 = 0;
                    *(uint64_u *)(((char *)(v10)) - 12) = 0;
                }
                v7 = (v7 & 1) == 0 ? 1 : (uint32_t)v7;
            }
        continue_b20:
            v6 = v6 + 56;
        } while (v6 != 1804);
    } else {
        v12 = 12;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v13 = (void *)(v3 + v12);
            v14 = *(uint32_u *)v13;
            if (v14 == -1) {
                v8 = v8 + 1;
                v9 = v9 + (*(uint64_u *)(((char *)(v13)) - 12) == v5);
            } else {
                if (v14 != 0) {
                    if (v14 > v4) {
                        v8 = v8 + 1;
                        v9 = v9 + (*(uint64_u *)(((char *)(v13)) - 12) == v5);
                        goto continue_b11;
                    }
                    *(uint32_u *)v13 = 0;
                    *(uint64_u *)(((char *)(v13)) - 12) = 0;
                }
                v7 = (v7 & 1) == 0 ? 1 : (uint32_t)v7;
            }
        continue_b11:
            v12 = v12 + 56;
        } while (v12 != 1804);
    }
    if ((v7 & 1) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    } else {
        if (*(uint8_t *)&local_5e0[16] != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            return 1;
        }
        if (*(uint32_u *)&local_5e0[8] <= v9) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
        } else {
            v15 = *(uint32_u *)&local_5e0[12];
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            if (v15 > v8) {
                return 1;
            }
        }
    }
    v16 = (struct s_143b79db0_32 *)a2->f0x8_64;
    if (v16 == NULL) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_5a8);
    local_598 = *(uint128_t *)(((char *)((void *)v16)) + 112);
    sub_144dc3790(&local_598, local_588);
    v17 = v_fsub32x4(*(uint128_t *)local_588, local_5a8);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = sub_144e58980(v16->f0x9c_32);
    v21 = this->f0x7c_f32;
    v22 = this->f0x84_f32;
    *(ptr_u *)local_588 = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[8] = 0;
    *(uint64_u *)&local_588[24] = 0;
    *(uint64_u *)&local_588[30] = 0;
    *(ptr_u *)&local_588[40] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[48] = 0;
    *(uint64_u *)&local_588[64] = 0;
    *(uint64_u *)&local_588[70] = 0;
    *(ptr_u *)&local_588[80] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[88] = 0;
    *(uint64_u *)&local_588[104] = 0;
    *(uint64_u *)&local_588[110] = 0;
    *(ptr_u *)&local_588[120] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[128] = 0;
    *(uint64_u *)&local_588[144] = 0;
    *(uint64_u *)&local_588[150] = 0;
    *(ptr_u *)&local_588[160] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[168] = 0;
    *(uint64_u *)&local_588[184] = 0;
    *(uint64_u *)&local_588[190] = 0;
    *(ptr_u *)&local_588[200] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[208] = 0;
    *(uint64_u *)&local_588[224] = 0;
    *(uint64_u *)&local_588[230] = 0;
    *(ptr_u *)&local_588[240] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[248] = 0;
    *(uint64_u *)&local_588[264] = 0;
    *(uint64_u *)&local_588[270] = 0;
    *(ptr_u *)&local_588[280] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[288] = 0;
    *(uint64_u *)&local_588[304] = 0;
    *(uint64_u *)&local_588[310] = 0;
    *(ptr_u *)&local_588[320] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[328] = 0;
    *(uint64_u *)&local_588[344] = 0;
    *(uint64_u *)&local_588[350] = 0;
    *(ptr_u *)&local_588[360] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[368] = 0;
    *(uint64_u *)&local_588[390] = 0;
    *(uint64_u *)&local_588[384] = 0;
    *(ptr_u *)&local_588[400] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[408] = 0;
    *(uint64_u *)&local_588[430] = 0;
    *(uint64_u *)&local_588[424] = 0;
    *(ptr_u *)&local_588[440] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[448] = 0;
    *(uint64_u *)&local_588[470] = 0;
    *(uint64_u *)&local_588[464] = 0;
    *(ptr_u *)&local_588[480] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[488] = 0;
    *(uint64_u *)&local_588[510] = 0;
    *(uint64_u *)&local_588[504] = 0;
    *(ptr_u *)&local_588[520] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[528] = 0;
    *(uint64_u *)&local_588[550] = 0;
    *(uint64_u *)&local_588[544] = 0;
    *(ptr_u *)&local_588[560] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[568] = 0;
    *(uint64_u *)&local_588[590] = 0;
    *(uint64_u *)&local_588[584] = 0;
    *(ptr_u *)&local_588[600] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[608] = 0;
    *(uint64_u *)&local_588[630] = 0;
    *(uint64_u *)&local_588[624] = 0;
    *(ptr_u *)&local_588[640] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[648] = 0;
    *(uint64_u *)&local_588[670] = 0;
    *(uint64_u *)&local_588[664] = 0;
    *(ptr_u *)&local_588[680] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[688] = 0;
    *(uint64_u *)&local_588[710] = 0;
    *(uint64_u *)&local_588[704] = 0;
    *(ptr_u *)&local_588[720] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[728] = 0;
    *(uint64_u *)&local_588[750] = 0;
    *(uint64_u *)&local_588[744] = 0;
    *(ptr_u *)&local_588[760] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[768] = 0;
    *(uint64_u *)&local_588[790] = 0;
    *(uint64_u *)&local_588[784] = 0;
    *(ptr_u *)&local_588[800] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[808] = 0;
    *(uint64_u *)&local_588[830] = 0;
    *(uint64_u *)&local_588[824] = 0;
    *(ptr_u *)&local_588[840] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[848] = 0;
    *(uint64_u *)&local_588[870] = 0;
    *(uint64_u *)&local_588[864] = 0;
    *(ptr_u *)&local_588[880] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[888] = 0;
    *(uint64_u *)&local_588[910] = 0;
    *(uint64_u *)&local_588[904] = 0;
    *(ptr_u *)&local_588[920] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[928] = 0;
    *(uint64_u *)&local_588[950] = 0;
    *(uint64_u *)&local_588[944] = 0;
    *(ptr_u *)&local_588[960] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[968] = 0;
    *(uint64_u *)&local_588[990] = 0;
    *(uint64_u *)&local_588[984] = 0;
    *(ptr_u *)&local_588[1000] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1008] = 0;
    *(uint64_u *)&local_588[1030] = 0;
    *(uint64_u *)&local_588[1024] = 0;
    *(ptr_u *)&local_588[1040] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1048] = 0;
    *(uint64_u *)&local_588[1070] = 0;
    *(uint64_u *)&local_588[1064] = 0;
    *(ptr_u *)&local_588[1080] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1088] = 0;
    *(uint64_u *)&local_588[1110] = 0;
    *(uint64_u *)&local_588[1104] = 0;
    *(ptr_u *)&local_588[1120] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1128] = 0;
    *(uint64_u *)&local_588[1150] = 0;
    *(uint64_u *)&local_588[1144] = 0;
    *(ptr_u *)&local_588[1160] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1168] = 0;
    *(uint64_u *)&local_588[1190] = 0;
    *(uint64_u *)&local_588[1184] = 0;
    *(ptr_u *)&local_588[1200] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1208] = 0;
    *(uint64_u *)&local_588[1230] = 0;
    *(uint64_u *)&local_588[1224] = 0;
    *(ptr_u *)&local_588[1240] = (void *)&g_14652e5b0;
    *(uint64_u *)&local_588[1248] = 0;
    *(uint32_u *)&local_588[1280] = 0;
    *(uint64_u *)&local_588[1270] = 0;
    *(uint64_u *)&local_588[1264] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v23 = *(uint32_u *)&g_14abbef40;
    v24 = 0;
    do {
        v25 = v3 + 48 + v24;
        v26 = (void *)(v25 - 36);
        v27 = *(uint32_u *)v26;
        if (v27 != -1) {
            if (v27 == 0) goto continue_b40;
            if (v23 != 0) {
                v28 = v23;
            } else {
                v28 = *(uint32_u *)&g_14abbef40;
            }
            if (v27 <= v28) {
                *(uint32_u *)v26 = 0;
                *(uint64_u *)(v25 - 48) = 0;
                goto continue_b40;
            }
        }
        if (*(uint64_u *)local_5e0 != *(uint64_u *)(v25 - 48)) goto continue_b40;
        v29 = *(uint32_u *)&local_588[1280];
        *(uint32_u *)&local_588[1280] = v29 + 1;
        v30 = (uint64_t)local_608 + (int64_t)v29 * 40;
        *(uint64_u *)(v30 + 136) = *(uint64_u *)(v25 - 24);
        if (v3 + 16 + v24 != v30 + 128) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(v30 + 144)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v25 - 8))));
        }
        *(uint16_u *)(v30 + 164) = *(uint16_u *)(v25 + 4);
        *(uint32_u *)(v30 + 160) = *(uint32_u *)v25;
    continue_b40:
        v24 = v24 + 56;
    } while (v24 != 1792);
    if (v20 == 0) {
        v31 = v21 * v21;
    } else {
        v31 = v22 * v22;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v32 = *(uint32_u *)&local_588[1280];
    v33 = 1;
    if (v32 == 0) {
        v34 = v32;
    } else {
        v35 = local_5a8;
        v36 = (int64_t)v32 << 3;
        v37 = 0;
        v34 = v36;
        do {
            v38 = (uint64_t)local_608 + v37;
            if ((*(uint8_t *)(v38 + 164) & 2) != 0) goto continue_b50;
            v34 = *(uint64_u *)(v38 + 152);
            if (v34 != 0) {
                local_5c8 = *(uint128_t *)(v34 + 112);
                sub_144dc3790(&local_5c8, &local_5b8);
                v39 = v_fsub32x4(local_5b8, v35);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v34 = (v34 & 0xffffffffffffff00) | (uint8_t)!(v42 > v43);
                if (!(v42 > v31) || !(v42 > v43)) goto continue_b50;
            }
            v33 = 0;
            goto L_b53;
        continue_b50:
            v37 = v37 + 40;
        } while (v36 + ((int64_t)v32 << 5) != v37);
    }
L_b53:
    v44 = 1280;
    do {
        v45 = (uint64_t)local_608 + v44;
        *(ptr_u *)(v45 + 88) = (void *)&g_14652e5b0;
        v46 = v45 + 112;
        v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)v46));
        if (v47 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1452e2b10)(v47, *(uint16_u *)(v45 + 104),   &v34);
        }
        *(uint64_u *)v46 = 0;
        v44 = v44 - 40;
    } while (v44 != 0);
    if (v33 == 0) {
        return 1;
    }
    return 0;
}
