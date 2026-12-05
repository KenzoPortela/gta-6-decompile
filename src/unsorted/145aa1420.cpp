#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa1420.h"
#include "unsorted/140003730.h"
#include "unsorted/14044f620.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/1404e5310.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/141a15b40.h"
#include "unsorted/141bf01f0.h"
#include "unsorted/141cb4190.h"
#include "unsorted/141d1bbc0.h"
#include "unsorted/141d1bbf0.h"
#include "unsorted/144fc2180.h"

int32_t class_146203eb0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    struct class_146203eb0 *self = this;
    uint64_t v1, v3, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v24, v26, v27, v29, v30,
        v32, v34, v36, v40, v41, v43, v44, v46, v47, v49, v50, v52, v54, v56, v57, v60, v61, v63, v64,
        v66, v67, v69, v70, v72, v73, v75, v76, v78, v80, v82, v83, v85, v86, v88, v89, v91, v93, v95,
        v96, v98, v99, v101, v102, v104, v105, v107, v108, v110, v112, v114;
    int32_t v2, v6, v9, v12, v15, v18, v21, v25, v28, v31, v35, v42, v45, v48, v51, v55, v62, v65, v68,
        v71, v74, v77, v81, v84, v87, v90, v94, v97, v100, v103, v106, v109, v113;
    uint32_t v4, v23, v33, v37, v38, v53, v58, v79, v92, v111;
    struct s_141d1bbf0_0 *v39;
    struct s_141d1bbf0_0 *v59;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)((struct class_146397430 *)((struct class_146397430 *)self))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HostileType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) {
                    v4 = v2;
                    goto L_b4;
                }
                v3 = v3 + 4;
                if ((uint64_t)((int64_t)v2 << 2) == v3) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("HostileType")), self->f0x28_32)   == 0) {
        return 0;
    }
    v4 = a3->f0x18_32;
L_b4:
    if (self->f0x2c_32 != 0) {
        if (v4 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsName",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v7) == (uint32_t)v5) {
                        v4 = v6;
                        goto L_b8;
                    }
                    v7 = v7 + 4;
                    if ((uint64_t)((int64_t)v6 << 2) == v7) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("AggrsName")), self->f0x2c_32)   == 0) {
            return 0;
        }
        v4 = a3->f0x18_32;
    }
L_b8:
    local_48 = self->f0x40_64;
    if ((uint8_t)sub_141d1bbc0(&local_48) != 0) {
        if (v4 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsPl",   &v8);
            v9 = a3->f0x18_32;
            if (v9 != 0) {
                v10 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v10) == (uint32_t)v8) {
                        v4 = v9;
                        goto L_b12;
                    }
                    v10 = v10 + 4;
                    if ((uint64_t)((int64_t)v9 << 2) == v10) break;
                }
            }
        }
        if ((uint8_t)sub_145aa2390(a2, ((void *)("AggrsPl")), self->f0x40_64) == 0) {
            return 0;
        }
        v4 = a3->f0x18_32;
    }
L_b12:
    if (self->f0x48_32 != 0) {
        if (v4 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicName",   &v11);
            v12 = a3->f0x18_32;
            if (v12 != 0) {
                v13 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v11) {
                        v4 = v12;
                        goto L_b16;
                    }
                    v13 = v13 + 4;
                    if ((uint64_t)((int64_t)v12 << 2) == v13) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VicName")), self->f0x48_32)   == 0) {
            return 0;
        }
        v4 = a3->f0x18_32;
    }
L_b16:
    local_58 = self->f0x60_64;
    if ((uint8_t)sub_141d1bbc0(&local_58) != 0) {
        if (v4 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicPl",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) goto L_b141;
                    v16 = v16 + 4;
                } while ((uint64_t)((int64_t)v15 << 2) != v16);
            }
        }
        if ((uint8_t)sub_145aa2390(a2, ((void *)("VicPl")), self->f0x60_64) == 0) {
            return 0;
        }
        v4 = a3->f0x18_32;
    }
    if (v4 != 0) {
    L_b141:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TgtType",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v17) goto L_b146;
                v19 = v19 + 4;
                if ((uint64_t)((int64_t)v18 << 2) == v19) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("TgtType")), self->f0x68_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b146:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HostileSubType",   &v20);
        v21 = a3->f0x18_32;
        if (v21 != 0) {
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v22) == (uint32_t)v20) {
                    v23 = v21;
                    goto L_b22;
                }
                v22 = v22 + 4;
                if ((uint64_t)((int64_t)v21 << 2) == v22) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("HostileSubType")), self->f0x6c_32)   == 0) {
        return 0;
    }
    v23 = a3->f0x18_32;
L_b22:
    if (self->f0x70_64 != 0) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsFlg",   &v24);
            v25 = a3->f0x18_32;
            if (v25 != 0) {
                v26 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v24) {
                        v23 = v25;
                        goto L_b26;
                    }
                    v26 = v26 + 4;
                    if ((uint64_t)((int64_t)v25 << 2) == v26) break;
                }
            }
        }
        if ((uint8_t)sub_1404e32c0(a2, ((void *)("AggrsFlg")), self->f0x70_64)   == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
L_b26:
    if ((int32_t)self->f0x78_32 > -1) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsLvl",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v27) {
                        v23 = v28;
                        goto L_b27;
                    }
                    v29 = v29 + 4;
                } while ((uint64_t)((int64_t)v28 << 2) != v29);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("AggrsLvl")), self->f0x78_32)   == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
L_b27:
    if (self->f0x7c_32 != 0) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsWpn",   &v30);
            v31 = a3->f0x18_32;
            if (v31 != 0) {
                v32 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v32) == (uint32_t)v30) {
                        v23 = v31;
                        goto L_b31;
                    }
                    v32 = v32 + 4;
                    if ((uint64_t)((int64_t)v31 << 2) == v32) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("AggrsWpn")), self->f0x7c_32)   == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
L_b31:
    v33 = self->f0xb4_32;
    if (v33 != 0) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsWpnMods",   &v34);
            v35 = a3->f0x18_32;
            if (v35 != 0) {
                v36 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v36) == (uint32_t)v34) {
                        v23 = v35;
                        goto L_b41;
                    }
                    v36 = v36 + 4;
                } while ((uint64_t)((int64_t)v35 << 2) != v36);
            }
            v37 = self->f0xb4_32;
            if (v37 == 0) {
                v23 = v35;
                goto L_b41;
            }
            v38 = v37;
        } else {
            v38 = v33;
        }
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("AggrsWpnMods"))) == 0) {
            return 0;
        }
        v39 = ((struct s_141d1bbf0_0 *)(((char *)((void *)self)) + 128));
        v40 = v38;
        do {
            if ((uint8_t)sub_1404e33d0(a2, 0, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_141d1bbf0(v39, a2, a3) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
            v39 = ((struct s_141d1bbf0_0 *)(((char *)((void *)v39)) + 52));
            v40 = v40 - 1;
        } while (v40 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
L_b41:
    if (self->f0xb8_32 != 0) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsVeh",   &v41);
            v42 = a3->f0x18_32;
            if (v42 != 0) {
                v43 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v43) == (uint32_t)v41) {
                        v23 = v42;
                        goto L_b42;
                    }
                    v43 = v43 + 4;
                } while ((uint64_t)((int64_t)v42 << 2) != v43);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("AggrsVeh")), self->f0xb8_32)   == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
L_b42:
    if (self->f0xc0_64 != 0) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicFlg",   &v44);
            v45 = a3->f0x18_32;
            if (v45 != 0) {
                v46 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v46) == (uint32_t)v44) {
                        v23 = v45;
                        goto L_b46;
                    }
                    v46 = v46 + 4;
                    if ((uint64_t)((int64_t)v45 << 2) == v46) break;
                }
            }
        }
        if ((uint8_t)sub_1404e32c0(a2, ((void *)("VicFlg")), self->f0xc0_64)   == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
L_b46:
    if ((int32_t)self->f0xc8_32 > -1) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicLvl",   &v47);
            v48 = a3->f0x18_32;
            if (v48 != 0) {
                v49 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v47) {
                        v23 = v48;
                        goto L_b47;
                    }
                    v49 = v49 + 4;
                } while ((uint64_t)((int64_t)v48 << 2) != v49);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("VicLvl")), self->f0xc8_32)   == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
L_b47:
    if (self->f0xcc_32 != 0) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicWpn",   &v50);
            v51 = a3->f0x18_32;
            if (v51 != 0) {
                v52 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v52) == (uint32_t)v50) {
                        v23 = v51;
                        goto L_b51;
                    }
                    v52 = v52 + 4;
                    if ((uint64_t)((int64_t)v51 << 2) == v52) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VicWpn")), self->f0xcc_32)   == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
L_b51:
    v53 = self->f0x104_32;
    if (v53 != 0) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicWpnMods",   &v54);
            v55 = a3->f0x18_32;
            if (v55 != 0) {
                v56 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v56) == (uint32_t)v54) {
                        v23 = v55;
                        v57 = v53;
                        goto L_b52;
                    }
                    v56 = v56 + 4;
                } while ((uint64_t)((int64_t)v55 << 2) != v56);
            }
            v58 = self->f0x104_32;
            if (v58 == 0) {
                v23 = v55;
                v57 = v58;
                goto L_b52;
            }
            v57 = v58;
        } else {
            v57 = v53;
        }
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("VicWpnMods"))) == 0) {
            return 0;
        }
        v59 = ((struct s_141d1bbf0_0 *)(((char *)((void *)self)) + 208));
        v60 = (uint32_t)v57;
        do {
            if ((uint8_t)sub_1404e33d0(a2, 0, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_141d1bbf0(v59, a2, a3) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
            v59 = ((struct s_141d1bbf0_0 *)(((char *)((void *)v59)) + 52));
            v60 = v60 - 1;
        } while (v60 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    } else {
        v57 = v53;
    }
L_b52:
    if (self->f0x108_32 != 0) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicVeh",   &v61);
            v62 = a3->f0x18_32;
            if (v62 != 0) {
                v63 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v63) == (uint32_t)v61) {
                        v23 = v62;
                        goto L_b53;
                    }
                    v63 = v63 + 4;
                } while ((uint64_t)((int64_t)v62 << 2) != v63);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VicVeh")), self->f0x108_32)   == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
L_b53:
    if (self->f0x10c_32 != 0) {
        if (v23 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HostileGroupId",   &v64);
            v65 = a3->f0x18_32;
            if (v65 != 0) {
                v66 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v66) == (uint32_t)v64) goto L_b212;
                    v66 = v66 + 4;
                } while ((uint64_t)((int64_t)v65 << 2) != v66);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("HostileGroupId")), self->f0x10c_32)   == 0) {
            return 0;
        }
        v23 = a3->f0x18_32;
    }
    if (v23 != 0) {
    L_b212:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ConfigIntvl",   &v67);
        v68 = a3->f0x18_32;
        if (v68 != 0) {
            v69 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v69) == (uint32_t)v67) goto L_b217;
                v69 = v69 + 4;
                if ((uint64_t)((int64_t)v68 << 2) == v69) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("ConfigIntvl")), self->f0x110_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b217:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DmgNb",   &v70);
        v71 = a3->f0x18_32;
        if (v71 != 0) {
            v72 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v72) == (uint32_t)v70) goto L_b222;
                v72 = v72 + 4;
                if ((uint64_t)((int64_t)v71 << 2) == v72) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("DmgNb")), self->f0x114_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b222:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DmgAmt",   &v73);
        v74 = a3->f0x18_32;
        if (v74 != 0) {
            v75 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v75) == (uint32_t)v73) goto L_b227;
                v75 = v75 + 4;
                if ((uint64_t)((int64_t)v74 << 2) == v75) break;
            }
        }
    }
    if ((uint8_t)sub_141cb4190(a2, ((void *)("DmgAmt"))) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b227:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "HostileVsType",   &v76);
        v77 = a3->f0x18_32;
        if (v77 != 0) {
            v78 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v78) == (uint32_t)v76) {
                    v79 = v77;
                    goto L_b63;
                }
                v78 = v78 + 4;
                if ((uint64_t)((int64_t)v77 << 2) == v78) break;
            }
        }
    }
    if ((uint8_t)sub_1404e32e0(a2, ((void *)("HostileVsType")), self->f0x11c_8)   == 0) {
        return 0;
    }
    v79 = a3->f0x18_32;
L_b63:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&self->f0x120_32)) & 7) != 0) {
        if (v79 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsPos",   &v80);
            v81 = a3->f0x18_32;
            if (v81 != 0) {
                v82 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v82) == (uint32_t)v80) {
                        v79 = v81;
                        goto L_b71;
                    }
                    v82 = v82 + 4;
                    if ((uint64_t)((int64_t)v81 << 2) == v82) break;
                }
            }
        }
        if ((uint8_t)sub_1404e33d0(a2, ((void *)("AggrsPos")), 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x120_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x124_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x128_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v79 = a3->f0x18_32;
    }
L_b71:
    if (self->f0x130_32 != 0) {
        if (v79 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsAmmoType",   &v83);
            v84 = a3->f0x18_32;
            if (v84 != 0) {
                v85 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v85) == (uint32_t)v83) {
                        v79 = v84;
                        goto L_b75;
                    }
                    v85 = v85 + 4;
                    if ((uint64_t)((int64_t)v84 << 2) == v85) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("AggrsAmmoType")), self->f0x130_32)   == 0) {
            return 0;
        }
        v79 = a3->f0x18_32;
    }
L_b75:
    if ((int32_t)self->f0x134_32 >= 0) {
        if (v79 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsAmmoLeft",   &v86);
            v87 = a3->f0x18_32;
            if (v87 != 0) {
                v88 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v88) == (uint32_t)v86) goto L_b247;
                    v88 = v88 + 4;
                    if ((uint64_t)((int64_t)v87 << 2) == v88) break;
                }
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("AggrsAmmoLeft")), self->f0x134_32)   == 0) {
            return 0;
        }
        v79 = a3->f0x18_32;
    }
    if (v79 != 0) {
    L_b247:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicPos",   &v89);
        v90 = a3->f0x18_32;
        if (v90 != 0) {
            v91 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v91) == (uint32_t)v89) {
                    v92 = v90;
                    goto L_b86;
                }
                v91 = v91 + 4;
                if ((uint64_t)((int64_t)v90 << 2) == v91) break;
            }
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("VicPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x140_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x144_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x148_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    v92 = a3->f0x18_32;
L_b86:
    if (self->f0x150_32 != 0) {
        if (v92 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicAmmoType",   &v93);
            v94 = a3->f0x18_32;
            if (v94 != 0) {
                v95 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v95) == (uint32_t)v93) {
                        v92 = v94;
                        goto L_b87;
                    }
                    v95 = v95 + 4;
                    if ((uint64_t)((int64_t)v94 << 2) == v95) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VicAmmoType")), self->f0x150_32)   == 0) {
            return 0;
        }
        v92 = a3->f0x18_32;
    }
L_b87:
    if ((int32_t)self->f0x154_32 > -1) {
        if (v92 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicAmmoLeft",   &v96);
            v97 = a3->f0x18_32;
            if (v97 != 0) {
                v98 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v98) == (uint32_t)v96) goto L_b292;
                    v98 = v98 + 4;
                    if ((uint64_t)((int64_t)v97 << 2) == v98) break;
                }
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("VicAmmoLeft")), self->f0x154_32)   == 0) {
            return 0;
        }
        v92 = a3->f0x18_32;
    }
    if (v92 != 0) {
    L_b292:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StHostileTs",   &v99);
        v100 = a3->f0x18_32;
        if (v100 != 0) {
            v101 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v101) == (uint32_t)v99) goto L_b90;
                v101 = v101 + 4;
                if ((uint64_t)((int64_t)v100 << 2) == v101) break;
            }
        }
    }
    if ((uint8_t)sub_1404e5310(a2, ((void *)("StHostileTs")), self->f0x158_64)   == 0) {
        return 0;
    }
L_b90:
    if (self->f0x160_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicBodyPart",   &v102);
            v103 = a3->f0x18_32;
            if (v103 != 0) {
                v104 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v104) == (uint32_t)v102) goto L_b93;
                    v104 = v104 + 4;
                    if ((uint64_t)((int64_t)v103 << 2) == v104) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VicBodyPart")), self->f0x160_32)   == 0) {
            return 0;
        }
    }
L_b93:
    if (self->f0x164_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicDthBodyPart",   &v105);
            v106 = a3->f0x18_32;
            if (v106 != 0) {
                v107 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v107) == (uint32_t)v105) goto L_b96;
                    v107 = v107 + 4;
                    if ((uint64_t)((int64_t)v106 << 2) == v107) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VicDthBodyPart")), self->f0x164_32)   == 0) {
            return 0;
        }
    }
L_b96:
    if (self->f0x168_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicVehBodyPart",   &v108);
            v109 = a3->f0x18_32;
            if (v109 != 0) {
                v110 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v110) == (uint32_t)v108) goto L_b97;
                    v110 = v110 + 4;
                } while ((uint64_t)((int64_t)v109 << 2) != v110);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VicVehBodyPart")), self->f0x168_32)   == 0) {
            return 0;
        }
    }
L_b97:
    v111 = (v57 & 0xffffffffffffff00) | 1;
    if (self->f0x16c_32 == 0) {
        return v111;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TgtVehBodyPart",   &v112);
        v113 = a3->f0x18_32;
        if (v113 != 0) {
            v114 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v114) == (uint32_t)v112) {
                    return v111;
                }
                v114 = v114 + 4;
            } while ((uint64_t)((int64_t)v113 << 2) != v114);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("TgtVehBodyPart")), self->f0x16c_32)   != 0) {
        return v111;
    }
    return 0;
}

int8_t sub_145aa2390(struct s_1404e33d0_0 *a1, void *a2, uint64_t a3)
{
    return sub_145aa23a0(a1, a2, a3);
}

int8_t sub_145aa23a0(struct s_1404e33d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1404e33d0(a1, a2, 0) == 0) {
        return 0;
    }
    local_38 = *(uint64_u *)&g_149853bf8;
    local_28 = a3;
    if ((uint8_t)sub_1409b3160(&local_28, &local_38) != 0) {
        if ((uint8_t)sub_1404e4b80(a1, ((void *)("PlAccId")), (uint32_t)a3)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e4b80(a1, ((void *)("PlatId")), (uint32_t)(a3 >> 32))   == 0) {
            return 0;
        }
    }
    v1 = sub_1404e3460(a1);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    return 0;
}
