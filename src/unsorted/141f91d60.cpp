#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f91d60.h"
#include "unsorted/140003730.h"
#include "unsorted/14044f620.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/141f91c70.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1459607c0.h"

int32_t class_146203c10::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    struct class_146203c10 *self = this;
    uint64_t v1, v3, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v21, v23, v24, v26, v27, v29, v30,
        v32, v33, v35, v38, v40, v42, v44, v45, v48, v49, v50, v52, v53, v55, v56, v58, v59, v61, v62,
        v64, v66, v68;
    int32_t v2, v6, v9, v12, v15, v18, v22, v25, v28, v31, v34, v39, v43, v47, v51, v54, v57, v60, v63,
        v67;
    uint32_t v4, v20, v36, v41, v46, v65;
    int64_t v37;

    if ((uint8_t)((struct class_146397430 *)((struct class_146397430 *)self))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveType",   &v1);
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
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("MoveType")), self->f0x28_32)   == 0) {
        return 0;
    }
    v4 = a3->f0x18_32;
L_b4:
    if (self->f0x2c_32 != 0) {
        if (v4 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveSubType",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v7) == (uint32_t)v5) {
                        v4 = v6;
                        goto L_b5;
                    }
                    v7 = v7 + 4;
                } while ((uint64_t)((int64_t)v6 << 2) != v7);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("MoveSubType")), self->f0x2c_32)   == 0) {
            return 0;
        }
        v4 = a3->f0x18_32;
    }
L_b5:
    if (self->f0x30_32 != 0) {
        if (v4 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveId",   &v8);
            v9 = a3->f0x18_32;
            if (v9 != 0) {
                v10 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v10) == (uint32_t)v8) {
                        v4 = 1;
                        goto L_b6;
                    }
                    v10 = v10 + 4;
                } while ((uint64_t)((int64_t)v9 << 2) != v10);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("MoveId")), self->f0x30_32)   == 0) {
            return 0;
        }
        v4 = a3->f0x18_32;
    }
L_b6:
    if (v4 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveEndRsn",   &v11);
        v12 = a3->f0x18_32;
        if (v12 != 0) {
            v13 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v11) goto L_b72;
                v13 = v13 + 4;
                if ((uint64_t)((int64_t)v12 << 2) == v13) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("MoveEndRsn")), self->f0x34_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b72:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlStPos",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) goto L_b77;
                v16 = v16 + 4;
                if ((uint64_t)((int64_t)v15 << 2) == v16) break;
            }
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PlStPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x40_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x44_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x48_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b77:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlEndPos",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v17) {
                    v20 = v18;
                    goto L_b21;
                }
                v19 = v19 + 4;
                if ((uint64_t)((int64_t)v18 << 2) == v19) break;
            }
        }
    }
    if ((uint8_t)sub_1404e33d0(a2, ((void *)("PlEndPos")), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x50_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x54_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x58_32)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404e3460(a2) == 0) {
        return 0;
    }
    v20 = a3->f0x18_32;
L_b21:
    if (self->f0x60_32 != 0) {
        if (v20 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GenFlg",   &v21);
            v22 = a3->f0x18_32;
            if (v22 != 0) {
                v23 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v21) {
                        v20 = v22;
                        goto L_b22;
                    }
                    v23 = v23 + 4;
                    if ((uint64_t)((int64_t)v22 << 2) == v23) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("GenFlg")), self->f0x60_32)   == 0) {
            return 0;
        }
        v20 = a3->f0x18_32;
    }
L_b22:
    if (self->f0x64_32 != 0) {
        if (v20 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FootFlg",   &v24);
            v25 = a3->f0x18_32;
            if (v25 != 0) {
                v26 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v24) {
                        v20 = v25;
                        goto L_b23;
                    }
                    v26 = v26 + 4;
                } while ((uint64_t)((int64_t)v25 << 2) != v26);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("FootFlg")), self->f0x64_32)   == 0) {
            return 0;
        }
        v20 = a3->f0x18_32;
    }
L_b23:
    if (self->f0x68_32 != 0) {
        if (v20 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehFlg",   &v27);
            v28 = a3->f0x18_32;
            if (v28 != 0) {
                v29 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v27) {
                        v20 = v28;
                        goto L_b24;
                    }
                    v29 = v29 + 4;
                } while ((uint64_t)((int64_t)v28 << 2) != v29);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VehFlg")), self->f0x68_32)   == 0) {
            return 0;
        }
        v20 = a3->f0x18_32;
    }
L_b24:
    if (self->f0x6c_32 != 0) {
        if (v20 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FastTrvlFlg",   &v30);
            v31 = a3->f0x18_32;
            if (v31 != 0) {
                v32 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v32) == (uint32_t)v30) {
                        v20 = v31;
                        goto L_b25;
                    }
                    v32 = v32 + 4;
                } while ((uint64_t)((int64_t)v31 << 2) != v32);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("FastTrvlFlg")), self->f0x6c_32)   == 0) {
            return 0;
        }
        v20 = a3->f0x18_32;
    }
L_b25:
    if (self->f0x70_32 != 0) {
        if (v20 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "IdleFlg",   &v33);
            v34 = a3->f0x18_32;
            if (v34 != 0) {
                v35 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v35) == (uint32_t)v33) {
                        v20 = v34;
                        goto L_b26;
                    }
                    v35 = v35 + 4;
                } while ((uint64_t)((int64_t)v34 << 2) != v35);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("IdleFlg")), self->f0x70_32)   == 0) {
            return 0;
        }
        v20 = a3->f0x18_32;
    }
L_b26:
    v36 = self->f0x1b4_32;
    if (v36 != 0) {
        if (v20 == 0) {
            v37 = v36;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehInv",   &v38);
            v39 = a3->f0x18_32;
            if (v39 != 0) {
                v40 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v40) == (uint32_t)v38) {
                        v20 = 1;
                        goto L_b27;
                    }
                    v40 = v40 + 4;
                } while ((uint64_t)((int64_t)v39 << 2) != v40);
            }
            v41 = self->f0x1b4_32;
            if (v41 == 0) {
                v20 = v39;
                goto L_b27;
            }
            v37 = v41;
        }
        if ((uint8_t)sub_1459607c0(a2, ((void *)("VehInv")), ((char *)((void *)self)) + 116, v37) == 0) {
            return 0;
        }
        v20 = a3->f0x18_32;
    }
L_b27:
    if (v20 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Terrain",   &v42);
        v43 = a3->f0x18_32;
        if (v43 == 0) {
            v44 = 0;
        } else {
            v45 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v42) {
                    v46 = v43;
                    v44 = 0;
                    goto L_b36;
                }
                v45 = v45 + 4;
                if ((uint64_t)((int64_t)v43 << 2) == v45) {
                    v44 = (uint32_t)v43;
                    break;
                }
            }
        }
    } else {
        v44 = 0;
    }
    v47 = self->f0x1d8_32;
    if (v47 == 0) {
        v46 = v44;
    } else {
        v48 = sub_1404e4b00(a2, ((void *)("Terrain")));
        if (v47 >= 1 && (uint8_t)v48 != 0) {
            v49 = 110;
            for (;;) {
                v48 = sub_1404e39d0(a2, 0, *(uint32_u *)(((char *)((void *)self)) + (v49 << 2)));
                if (((uint8_t)v48 & (v49 - 109 < (uint32_t)v47)) != 0) {
                    v49 = v49 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v48 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v46 = a3->f0x18_32;
    }
L_b36:
    if (self->f0x1dc_32 != 0) {
        if (v46 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v50);
            v51 = a3->f0x18_32;
            if (v51 != 0) {
                v52 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v52) == (uint32_t)v50) {
                        v46 = v51;
                        goto L_b37;
                    }
                    v52 = v52 + 4;
                } while ((uint64_t)((int64_t)v51 << 2) != v52);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VehName")), self->f0x1dc_32)   == 0) {
            return 0;
        }
        v46 = a3->f0x18_32;
    }
L_b37:
    if (self->f0x1e0_32 != 0) {
        if (v46 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Dest",   &v53);
            v54 = a3->f0x18_32;
            if (v54 != 0) {
                v55 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v55) == (uint32_t)v53) {
                        v46 = v54;
                        goto L_b38;
                    }
                    v55 = v55 + 4;
                } while ((uint64_t)((int64_t)v54 << 2) != v55);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("Dest")), self->f0x1e0_32)   == 0) {
            return 0;
        }
        v46 = a3->f0x18_32;
    }
L_b38:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&self->f0x1f0_32)) & 7) != 0) {
        if (v46 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DestPos",   &v56);
            v57 = a3->f0x18_32;
            if (v57 != 0) {
                v58 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v58) == (uint32_t)v56) {
                        v46 = 1;
                        goto L_b39;
                    }
                    v58 = v58 + 4;
                } while ((uint64_t)((int64_t)v57 << 2) != v58);
            }
        }
        if ((uint8_t)sub_1404e33d0(a2, ((void *)("DestPos")), 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_146778eee)), self->f0x1f0_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467789e4)), self->f0x1f4_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, ((void *)(&g_1467783f3)), self->f0x1f8_32)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v46 = a3->f0x18_32;
    }
L_b39:
    if (v46 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Dist",   &v59);
        v60 = a3->f0x18_32;
        if (v60 != 0) {
            v61 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v61) == (uint32_t)v59) goto L_b160;
                v61 = v61 + 4;
                if ((uint64_t)((int64_t)v60 << 2) == v61) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("Dist")), self->f0x200_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b160:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MoveDur",   &v62);
        v63 = a3->f0x18_32;
        if (v63 != 0) {
            v64 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v64) == (uint32_t)v62) goto L_b43;
                v64 = v64 + 4;
                if ((uint64_t)((int64_t)v63 << 2) == v64) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("MoveDur")), self->f0x204_32)   == 0) {
        return 0;
    }
L_b43:
    v65 = (v44 & 0xffffffffffffff00) | 1;
    if (self->f0x208_32 == 0) {
        return v65;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "JrnyId",   &v66);
        v67 = a3->f0x18_32;
        if (v67 != 0) {
            v68 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v68) == (uint32_t)v66) {
                    return v65;
                }
                v68 = v68 + 4;
            } while ((uint64_t)((int64_t)v67 << 2) != v68);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("JrnyId")), self->f0x208_32)   != 0) {
        return v65;
    }
    return 0;
}
