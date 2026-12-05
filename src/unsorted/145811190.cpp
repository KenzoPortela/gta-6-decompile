#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145811190.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140037f30.h"
#include "unsorted/140091b90.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/1406aff30.h"
#include "unsorted/141a50a60.h"
#include "unsorted/141a50c30.h"
#include "unsorted/141a50c70.h"
#include "unsorted/141a50c80.h"
#include "unsorted/1441d06e0.h"
#include "unsorted/1441e5710.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fcb2d0.h"
#include "unsorted/14553f3a0.h"
#include "unsorted/1457d1ec0.h"

int8_t class_1465b5a60::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    struct s_145811190_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29,
        v31, v32, v34, v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v51, v53, v55, v57, v58,
        v60, v61, v63, v64, v66, v67;
    int32_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v52, v56, v59,
        v62, v65;
    uint32_t v54;
    uint8_t v68;
    uint8_t local_138[22];
    uint8_t local_118[22];
    uint8_t local_f8[22];
    uint8_t local_d8[22];
    uint8_t local_c0[136];

    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[14] = 0;
    v1 = (struct s_145811190_32 *)sub_145811b70();
    if ((uint8_t)sub_14553f3a0(v1->f0x0_32, v1->f0x4_16) != 0) {
        sub_145811ab0(v1, local_d8);
    }
    *(uint128_t *)local_f8 = 0;
    *(uint64_u *)&local_f8[14] = 0;
    if ((uint8_t)sub_14553f3a0(this->f0x44_32, this->f0x48_16) != 0) {
        sub_145811ab0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 68)), local_f8);
    }
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[14] = 0;
    if ((uint8_t)sub_14553f3a0(this->f0x4c_32, this->f0x50_16) != 0) {
        sub_145811ab0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 76)), local_118);
    }
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_138[14] = 0;
    sub_140091b90(((struct s_141a50c80_0 *)(local_c0)));
    if ((uint8_t)sub_141a50c80(((struct s_141a50c80_0 *)(local_c0))) != 0) {
        sub_145811ab0(((struct s_140037f30_1 *)(sub_1406aff30(local_c0))), local_138);
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresCxnAttNb",   &v2);
        v3 = a3->f0x18_32;
        if (v3 != 0) {
            v4 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v2) goto L_b54;
                v4 = v4 + 4;
                if ((uint64_t)((int64_t)v3 << 2) == v4) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("PresCxnAttNb")), this->f0x24_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b54:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FailPresCxnNb",   &v5);
        v6 = a3->f0x18_32;
        if (v6 != 0) {
            v7 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v7) == (uint32_t)v5) goto L_b59;
                v7 = v7 + 4;
                if ((uint64_t)((int64_t)v6 << 2) == v7) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("FailPresCxnNb")), this->f0x26_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b59:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresDiscxnNb",   &v8);
        v9 = a3->f0x18_32;
        if (v9 != 0) {
            v10 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v10) == (uint32_t)v8) goto L_b64;
                v10 = v10 + 4;
                if ((uint64_t)((int64_t)v9 << 2) == v10) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("PresDiscxnNb")), this->f0x28_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b64:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresPingNb",   &v11);
        v12 = a3->f0x18_32;
        if (v12 != 0) {
            v13 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v11) goto L_b69;
                v13 = v13 + 4;
                if ((uint64_t)((int64_t)v12 << 2) == v13) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("PresPingNb")), this->f0x2a_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b69:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresPongNb",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) goto L_b74;
                v16 = v16 + 4;
                if ((uint64_t)((int64_t)v15 << 2) == v16) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("PresPongNb")), this->f0x2c_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b74:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelCxnAttNb",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v17) goto L_b79;
                v19 = v19 + 4;
                if ((uint64_t)((int64_t)v18 << 2) == v19) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelCxnAttNb")), this->f0x2e_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b79:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FailRelCxnNb",   &v20);
        v21 = a3->f0x18_32;
        if (v21 != 0) {
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v20) goto L_b84;
                v22 = v22 + 4;
                if ((uint64_t)((int64_t)v21 << 2) == v22) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("FailRelCxnNb")), this->f0x30_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b84:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelDiscxnNb",   &v23);
        v24 = a3->f0x18_32;
        if (v24 != 0) {
            v25 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v25) == (uint32_t)v23) goto L_b89;
                v25 = v25 + 4;
                if ((uint64_t)((int64_t)v24 << 2) == v25) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelDiscxnNb")), this->f0x32_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b89:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelPingNb",   &v26);
        v27 = a3->f0x18_32;
        if (v27 != 0) {
            v28 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v28) == (uint32_t)v26) goto L_b94;
                v28 = v28 + 4;
                if ((uint64_t)((int64_t)v27 << 2) == v28) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelPingNb")), this->f0x34_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b94:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelPongNb",   &v29);
        v30 = a3->f0x18_32;
        if (v30 != 0) {
            v31 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v31) == (uint32_t)v29) goto L_b99;
                v31 = v31 + 4;
                if ((uint64_t)((int64_t)v30 << 2) == v31) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelPongNb")), this->f0x36_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b99:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelPingDlyMax",   &v32);
        v33 = a3->f0x18_32;
        if (v33 != 0) {
            v34 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v32) goto L_b104;
                v34 = v34 + 4;
                if ((uint64_t)((int64_t)v33 << 2) == v34) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("RelPingDlyMax")), this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b104:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelPongIntvlMax",   &v35);
        v36 = a3->f0x18_32;
        if (v36 != 0) {
            v37 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v37) == (uint32_t)v35) goto L_b109;
                v37 = v37 + 4;
                if ((uint64_t)((int64_t)v36 << 2) == v37) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("RelPongIntvlMax")), this->f0x3c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b109:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelAddrChgNb",   &v38);
        v39 = a3->f0x18_32;
        if (v39 != 0) {
            v40 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v40) == (uint32_t)v38) goto L_b114;
                v40 = v40 + 4;
                if ((uint64_t)((int64_t)v39 << 2) == v40) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelAddrChgNb")), this->f0x38_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b114:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RelMapAddrChgNb",   &v41);
        v42 = a3->f0x18_32;
        if (v42 != 0) {
            v43 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v43) == (uint32_t)v41) goto L_b119;
                v43 = v43 + 4;
                if ((uint64_t)((int64_t)v42 << 2) == v43) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("RelMapAddrChgNb")), this->f0x3a_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b119:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PresMsgRecvNb",   &v44);
        v45 = a3->f0x18_32;
        if (v45 != 0) {
            v46 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v46) == (uint32_t)v44) goto L_b124;
                v46 = v46 + 4;
                if ((uint64_t)((int64_t)v45 << 2) == v46) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("PresMsgRecvNb")), this->f0x20_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b124:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LclNatType",   &v47);
        v48 = a3->f0x18_32;
        if (v48 != 0) {
            v49 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v47) goto L_b129;
                v49 = v49 + 4;
                if ((uint64_t)((int64_t)v48 << 2) == v49) break;
            }
        }
    }
    v50 = sub_145811a90(*(uint8_t *)&g_149a3fb8e);
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("LclNatType")), (uint32_t)v50)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b129:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UdpTimeoutDur",   &v51);
        v52 = a3->f0x18_32;
        if (v52 != 0) {
            v53 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v51) {
                    v54 = v52;
                    goto L_b40;
                }
                v53 = v53 + 4;
                if ((uint64_t)((int64_t)v52 << 2) == v53) break;
            }
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("UdpTimeoutDur")), *(uint16_u *)&g_149a3fb8c)   == 0) {
        return 0;
    }
    v54 = a3->f0x18_32;
L_b40:
    if ((uint8_t)sub_14553f3a0(v1->f0x0_32, v1->f0x4_16) != 0) {
        if (v54 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrRelAddr",   &v55);
            v56 = a3->f0x18_32;
            if (v56 != 0) {
                v57 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v57) == (uint32_t)v55) {
                        v54 = v56;
                        goto L_b41;
                    }
                    v57 = v57 + 4;
                } while ((uint64_t)((int64_t)v56 << 2) != v57);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("CurrRelAddr")), local_d8) == 0) {
            return 0;
        }
        v54 = a3->f0x18_32;
    }
L_b41:
    if ((uint8_t)sub_14553f3a0(this->f0x44_32, this->f0x48_16) != 0) {
        if (v54 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FailRelAddr",   &v58);
            v59 = a3->f0x18_32;
            if (v59 != 0) {
                v60 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v60) == (uint32_t)v58) {
                        v54 = v59;
                        goto L_b42;
                    }
                    v60 = v60 + 4;
                } while ((uint64_t)((int64_t)v59 << 2) != v60);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("FailRelAddr")), local_f8) == 0) {
            return 0;
        }
        v54 = a3->f0x18_32;
    }
L_b42:
    if ((uint8_t)sub_14553f3a0(this->f0x4c_32, this->f0x50_16) != 0) {
        if (v54 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FailPresAddr",   &v61);
            v62 = a3->f0x18_32;
            if (v62 != 0) {
                v63 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v63) == (uint32_t)v61) goto L_b156;
                    v63 = v63 + 4;
                } while ((uint64_t)((int64_t)v62 << 2) != v63);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("FailPresAddr")), local_118) == 0) {
            return 0;
        }
        v54 = a3->f0x18_32;
    }
    if (v54 != 0) {
    L_b156:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LclPubIpPort",   &v64);
        v65 = a3->f0x18_32;
        if (v65 != 0) {
            v66 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v66) == (uint32_t)v64) {
                    return 1;
                }
                v66 = v66 + 4;
            } while ((uint64_t)((int64_t)v65 << 2) != v66);
        }
    }
    v67 = sub_1404e32d0(a2, ((void *)("LclPubIpPort")), local_138);
    if ((uint8_t)v67 == 0) {
        v68 = 0;
    } else {
        v68 = 1;
    }
    return v68;
}

int32_t sub_145811a90(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465b5d20 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_145811ab0(struct s_145811ab0_0 *a1, void *a2)
{
    sub_145811ae0(a1->f0x0_32, a2);
    sub_141a50c30(a2, __noarg, __noarg, a1->f0x4_16);
    return a2;
}

void sub_145811ae0(uint32_t a1, void *a2)
{
    sub_145811af0(a1, a2, 22); return;
}

void *sub_145811af0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_141a50c70(a1, 3);
    v2 = sub_141a50c70(a1, 2);
    v3 = sub_141a50c70(a1, 1);
    sub_144fcb2d0(a2, a3, ((void *)("%u.%u.%u.%u")), (uint32_t)sub_141a50c70(a1, 0), (uint32_t)v3, (uint32_t)v2, (uint32_t)v1);
    return a2;
}

void *sub_145811b70(void)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    if ((uint8_t)sub_141a50ee0() == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4870)), 1, 1757, 0x6680ec83);
        v1 = (void *)&g_149a43778;
    } else {
        v1 = (void *)&g_149a4bfe0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550)));
    return v1;
}
