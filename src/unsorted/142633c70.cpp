#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142633c70.h"
#include "unsorted/140003730.h"
#include "unsorted/14044f620.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/144fc2180.h"

int32_t class_146203d60::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v14, v16, v17, v19, v22, v24, v26, v27, v28, v30, v31,
        v33, v34, v36, v37, v39, v40, v42, v43, v45, v46, v48, v49, v51, v53, v55, v56, v58, v59, v61,
        v62, v64, v65, v67, v70, v72, v74, v75, v76, v78, v79, v81, v82, v84, v86, v88, v90, v92, v94,
        v95, v96, v98, v101, v102;
    int32_t v2, v5, v8, v11, v15, v18, v23, v29, v32, v35, v38, v41, v44, v47, v50, v54, v57, v60, v63,
        v66, v71, v77, v80, v83, v87, v91, v93, v97, v99;
    uint32_t v13, v20, v21, v25, v52, v68, v69, v73, v85, v89, v100;

    if ((uint8_t)((struct class_146397430 *)((struct class_146397430 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b8;
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("InteractType")), this->f0x28_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b8:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractSubType",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b14;
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v5 << 2) != v6);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("InteractSubType")), this->f0x2c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b14:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractStRsn",   &v7);
        v8 = a3->f0x18_32;
        if (v8 != 0) {
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b20;
                v9 = v9 + 4;
            } while ((uint64_t)((int64_t)v8 << 2) != v9);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("InteractStRsn")), this->f0x30_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b20:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractEndRsn",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v10) {
                    v13 = v11;
                    goto L_b26;
                }
                v12 = v12 + 4;
            } while ((uint64_t)((int64_t)v11 << 2) != v12);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("InteractEndRsn")), this->f0x34_32)   == 0) {
        return 0;
    }
    v13 = a3->f0x18_32;
L_b26:
    if (this->f0x38_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntType",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) {
                        v13 = v15;
                        goto L_b34;
                    }
                    v16 = v16 + 4;
                } while ((uint64_t)((int64_t)v15 << 2) != v16);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("EntType")), this->f0x38_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b34:
    if (this->f0x3c_32 != 0x1ffff) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractGroupId",   &v17);
            v18 = a3->f0x18_32;
            if (v18 != 0) {
                v19 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v17) {
                        v13 = v18;
                        goto L_b42;
                    }
                    v19 = v19 + 4;
                } while ((uint64_t)((int64_t)v18 << 2) != v19);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("InteractGroupId")), this->f0x3c_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b42:
    v20 = this->f0x68_32;
    if (v20 != 0) {
        if (v13 == 0) {
            v21 = v20;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedName",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v24) == (uint32_t)v22) {
                        v13 = v23;
                        goto L_b56;
                    }
                    v24 = v24 + 4;
                } while ((uint64_t)((int64_t)v23 << 2) != v24);
            }
            v25 = this->f0x68_32;
            if (v25 == 0) {
                v13 = v23;
                goto L_b56;
            }
            v21 = v25;
        }
        v26 = sub_1404e4b00(a2, ((void *)("PedName")));
        if ((uint8_t)v26 != 0) {
            if ((int32_t)v21 >= 1) {
                v27 = 16;
                for (;;) {
                    v26 = sub_1404e39d0(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v27 << 2)));
                    if (((uint8_t)v26 & (v27 - 15 < v21)) != 0) {
                        v27 = v27 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v26 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b56:
    if (this->f0x6c_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedProfile",   &v28);
            v29 = a3->f0x18_32;
            if (v29 != 0) {
                v30 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v28) {
                        v13 = v29;
                        goto L_b64;
                    }
                    v30 = v30 + 4;
                } while ((uint64_t)((int64_t)v29 << 2) != v30);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("PedProfile")), this->f0x6c_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b64:
    if (this->f0x70_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedPersonality",   &v31);
            v32 = a3->f0x18_32;
            if (v32 != 0) {
                v33 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v33) == (uint32_t)v31) {
                        v13 = v32;
                        goto L_b72;
                    }
                    v33 = v33 + 4;
                } while ((uint64_t)((int64_t)v32 << 2) != v33);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("PedPersonality")), this->f0x70_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b72:
    if (this->f0x74_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CurrStateName",   &v34);
            v35 = a3->f0x18_32;
            if (v35 != 0) {
                v36 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v36) == (uint32_t)v34) {
                        v13 = v35;
                        goto L_b80;
                    }
                    v36 = v36 + 4;
                } while ((uint64_t)((int64_t)v35 << 2) != v36);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("CurrStateName")), this->f0x74_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b80:
    if (this->f0x78_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StateTrans",   &v37);
            v38 = a3->f0x18_32;
            if (v38 != 0) {
                v39 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v39) == (uint32_t)v37) {
                        v13 = v38;
                        goto L_b88;
                    }
                    v39 = v39 + 4;
                } while ((uint64_t)((int64_t)v38 << 2) != v39);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("StateTrans")), this->f0x78_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b88:
    if (this->f0x7c_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AiBehav",   &v40);
            v41 = a3->f0x18_32;
            if (v41 != 0) {
                v42 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v42) == (uint32_t)v40) {
                        v13 = 1;
                        goto L_b96;
                    }
                    v42 = v42 + 4;
                } while ((uint64_t)((int64_t)v41 << 2) != v42);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("AiBehav")), this->f0x7c_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b96:
    if (v13 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedPos",   &v43);
        v44 = a3->f0x18_32;
        if (v44 != 0) {
            v45 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v43) goto L_b107;
                v45 = v45 + 4;
            } while ((uint64_t)((int64_t)v44 << 2) != v45);
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PedPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), this->f0x80_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), this->f0x84_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), this->f0x88_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b107:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlPos",   &v46);
        v47 = a3->f0x18_32;
        if (v47 != 0) {
            v48 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v48) == (uint32_t)v46) goto L_b117;
                v48 = v48 + 4;
            } while ((uint64_t)((int64_t)v47 << 2) != v48);
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PlPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), this->f0x90_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), this->f0x94_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), this->f0x98_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b117:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "InteractFlg",   &v49);
        v50 = a3->f0x18_32;
        if (v50 != 0) {
            v51 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v51) == (uint32_t)v49) {
                    v52 = v50;
                    goto L_b123;
                }
                v51 = v51 + 4;
            } while ((uint64_t)((int64_t)v50 << 2) != v51);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("InteractFlg")), this->f0xa0_32)   == 0) {
        return 0;
    }
    v52 = a3->f0x18_32;
L_b123:
    if (this->f0xa4_32 != 0) {
        if (v52 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedFlg",   &v53);
            v54 = a3->f0x18_32;
            if (v54 != 0) {
                v55 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v55) == (uint32_t)v53) {
                        v52 = v54;
                        goto L_b131;
                    }
                    v55 = v55 + 4;
                } while ((uint64_t)((int64_t)v54 << 2) != v55);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("PedFlg")), this->f0xa4_32)   == 0) {
            return 0;
        }
        v52 = a3->f0x18_32;
    }
L_b131:
    if (this->f0xa8_32 != 0) {
        if (v52 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlFlg",   &v56);
            v57 = a3->f0x18_32;
            if (v57 != 0) {
                v58 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v58) == (uint32_t)v56) {
                        v52 = v57;
                        goto L_b139;
                    }
                    v58 = v58 + 4;
                } while ((uint64_t)((int64_t)v57 << 2) != v58);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("PlFlg")), this->f0xa8_32)   == 0) {
            return 0;
        }
        v52 = a3->f0x18_32;
    }
L_b139:
    if (this->f0xac_32 != 0) {
        if (v52 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedVehName",   &v59);
            v60 = a3->f0x18_32;
            if (v60 != 0) {
                v61 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v61) == (uint32_t)v59) {
                        v52 = v60;
                        goto L_b147;
                    }
                    v61 = v61 + 4;
                } while ((uint64_t)((int64_t)v60 << 2) != v61);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("PedVehName")), this->f0xac_32)   == 0) {
            return 0;
        }
        v52 = a3->f0x18_32;
    }
L_b147:
    if (this->f0xb0_32 != 0) {
        if (v52 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v62);
            v63 = a3->f0x18_32;
            if (v63 != 0) {
                v64 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v64) == (uint32_t)v62) {
                        v52 = v63;
                        goto L_b155;
                    }
                    v64 = v64 + 4;
                } while ((uint64_t)((int64_t)v63 << 2) != v64);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VehName")), this->f0xb0_32)   == 0) {
            return 0;
        }
        v52 = a3->f0x18_32;
    }
L_b155:
    if (this->f0xb4_32 != 0) {
        if (v52 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntVoice",   &v65);
            v66 = a3->f0x18_32;
            if (v66 != 0) {
                v67 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v67) == (uint32_t)v65) {
                        v52 = v66;
                        goto L_b163;
                    }
                    v67 = v67 + 4;
                } while ((uint64_t)((int64_t)v66 << 2) != v67);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("EntVoice")), this->f0xb4_32)   == 0) {
            return 0;
        }
        v52 = a3->f0x18_32;
    }
L_b163:
    v68 = this->f0xe0_32;
    if (v68 != 0) {
        if (v52 == 0) {
            v69 = v68;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "IloOptn",   &v70);
            v71 = a3->f0x18_32;
            if (v71 != 0) {
                v72 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v72) == (uint32_t)v70) {
                        v52 = v71;
                        goto L_b177;
                    }
                    v72 = v72 + 4;
                } while ((uint64_t)((int64_t)v71 << 2) != v72);
            }
            v73 = this->f0xe0_32;
            if (v73 == 0) {
                v52 = v71;
                goto L_b177;
            }
            v69 = v73;
        }
        v74 = sub_1404e4b00(a2, ((void *)("IloOptn")));
        if ((uint8_t)v74 != 0) {
            if ((int32_t)v69 >= 1) {
                v75 = 46;
                for (;;) {
                    v74 = sub_1404e39d0(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v75 << 2)));
                    if (((uint8_t)v74 & (v75 - 45 < v69)) != 0) {
                        v75 = v75 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v74 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v52 = a3->f0x18_32;
    }
L_b177:
    if (this->f0xe4_32 != 0) {
        if (v52 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DlgName",   &v76);
            v77 = a3->f0x18_32;
            if (v77 != 0) {
                v78 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v78) == (uint32_t)v76) {
                        v52 = 1;
                        goto L_b185;
                    }
                    v78 = v78 + 4;
                } while ((uint64_t)((int64_t)v77 << 2) != v78);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("DlgName")), this->f0xe4_32)   == 0) {
            return 0;
        }
        v52 = a3->f0x18_32;
    }
L_b185:
    if (v52 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ReqDlgName",   &v79);
        v80 = a3->f0x18_32;
        if (v80 != 0) {
            v81 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v81) == (uint32_t)v79) goto L_b192;
                v81 = v81 + 4;
            } while ((uint64_t)((int64_t)v80 << 2) != v81);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("ReqDlgName")), this->f0xe8_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b192:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ResDlgName",   &v82);
        v83 = a3->f0x18_32;
        if (v83 != 0) {
            v84 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v84) == (uint32_t)v82) {
                    v85 = v83;
                    goto L_b198;
                }
                v84 = v84 + 4;
            } while ((uint64_t)((int64_t)v83 << 2) != v84);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("ResDlgName")), this->f0xec_32)   == 0) {
        return 0;
    }
    v85 = a3->f0x18_32;
L_b198:
    if (this->f0xf0_32 != 0) {
        if (v85 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ConvoId",   &v86);
            v87 = a3->f0x18_32;
            if (v87 != 0) {
                v88 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v88) == (uint32_t)v86) {
                        v85 = 1;
                        goto L_b206;
                    }
                    v88 = v88 + 4;
                } while ((uint64_t)((int64_t)v87 << 2) != v88);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("ConvoId")), this->f0xf0_32)   == 0) {
            return 0;
        }
        v85 = a3->f0x18_32;
    }
L_b206:
    if (v85 == 0) {
        v89 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PedFaceAnims",   &v90);
        v91 = a3->f0x18_32;
        if (v91 == 0) {
            v89 = 0;
        } else {
            v92 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v92) == (uint32_t)v90) goto L_b222;
                v92 = v92 + 4;
                if ((uint64_t)((int64_t)v91 << 2) == v92) {
                    v89 = v91;
                    break;
                }
            }
        }
    }
    v93 = this->f0x11c_32;
    if (v93 != 0) {
        v94 = sub_1404e4b00(a2, ((void *)("PedFaceAnims")));
        if (v93 >= 1 && (uint8_t)v94 != 0) {
            v95 = 61;
            for (;;) {
                v94 = sub_1404e39d0(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v95 << 2)));
                if (((uint8_t)v94 & (v95 - 60 < (uint32_t)v93)) != 0) {
                    v95 = v95 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v94 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v89 = a3->f0x18_32;
    }
    if (v89 != 0) {
    L_b222:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlFaceAnims",   &v96);
        v97 = a3->f0x18_32;
        if (v97 != 0) {
            v98 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v98) == (uint32_t)v96) {
                    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                }
                v98 = v98 + 4;
            } while ((uint64_t)((int64_t)v97 << 2) != v98);
        }
    }
    v99 = this->f0x148_32;
    v100 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v99 == 0) {
        return v100;
    }
    v101 = sub_1404e4b00(a2, ((void *)("PlFaceAnims")));
    if (v99 >= 1 && (uint8_t)v101 != 0) {
        v102 = 72;
        for (;;) {
            v101 = sub_1404e39d0(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v102 << 2)));
            if (((uint8_t)v101 & (v102 - 71 < (uint32_t)v99)) != 0) {
                v102 = v102 + 1;
            } else {
                break;
            }
        }
    }
    if ((uint8_t)v101 != 0) {
        if ((uint8_t)sub_1404e3460(a2) != 0) {
            return v100;
        }
    }
    return 0;
}
