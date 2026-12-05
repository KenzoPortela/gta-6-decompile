#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14263af40.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e5310.h"
#include "unsorted/144fc2180.h"

int32_t class_1462040b0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v5, v7, v8, v10, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v31,
        v33;
    int32_t v2, v6, v9, v13, v16, v19, v22, v25, v28, v32;
    uint32_t v4, v11, v30;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) {
                    v4 = v2;
                    goto L_b8;
                }
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("UiType")), this->f0x40_32)   == 0) {
        return 0;
    }
    v4 = a3->f0x18_32;
L_b8:
    if (this->f0x44_32 != 0) {
        if (v4 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiSubType",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v7) == (uint32_t)v5) goto L_b17;
                    v7 = v7 + 4;
                } while ((uint64_t)((int64_t)v6 << 2) != v7);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("UiSubType")), this->f0x44_32)   == 0) {
            return 0;
        }
        v4 = a3->f0x18_32;
    }
    if (v4 != 0) {
    L_b17:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiObjName",   &v8);
        v9 = a3->f0x18_32;
        if (v9 != 0) {
            v10 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v10) == (uint32_t)v8) {
                    v11 = v9;
                    goto L_b23;
                }
                v10 = v10 + 4;
            } while ((uint64_t)((int64_t)v9 << 2) != v10);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("UiObjName")), this->f0x48_32)   == 0) {
        return 0;
    }
    v11 = a3->f0x18_32;
L_b23:
    if (this->f0x4c_32 != 0) {
        if (v11 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiObjTxtName",   &v12);
            v13 = a3->f0x18_32;
            if (v13 != 0) {
                v14 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v14) == (uint32_t)v12) {
                        v11 = v13;
                        goto L_b31;
                    }
                    v14 = v14 + 4;
                } while ((uint64_t)((int64_t)v13 << 2) != v14);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("UiObjTxtName")), this->f0x4c_32)   == 0) {
            return 0;
        }
        v11 = a3->f0x18_32;
    }
L_b31:
    if (this->f0x50_32 != 0) {
        if (v11 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiGenFlg",   &v15);
            v16 = a3->f0x18_32;
            if (v16 != 0) {
                v17 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v15) goto L_b40;
                    v17 = v17 + 4;
                } while ((uint64_t)((int64_t)v16 << 2) != v17);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("UiGenFlg")), this->f0x50_32)   == 0) {
            return 0;
        }
        v11 = a3->f0x18_32;
    }
    if (v11 != 0) {
    L_b40:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FocusEndRsn",   &v18);
        v19 = a3->f0x18_32;
        if (v19 != 0) {
            v20 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v18) goto L_b46;
                v20 = v20 + 4;
            } while ((uint64_t)((int64_t)v19 << 2) != v20);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("FocusEndRsn")), this->f0x54_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b46:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FocusDur",   &v21);
        v22 = a3->f0x18_32;
        if (v22 != 0) {
            v23 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v21) goto L_b52;
                v23 = v23 + 4;
            } while ((uint64_t)((int64_t)v22 << 2) != v23);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("FocusDur")), this->f0x58_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b52:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiNavId",   &v24);
        v25 = a3->f0x18_32;
        if (v25 != 0) {
            v26 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v24) goto L_b58;
                v26 = v26 + 4;
            } while ((uint64_t)((int64_t)v25 << 2) != v26);
        }
    }
    if ((uint8_t)sub_1404e5310(a2, ((void *)("UiNavId")), this->f0x60_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b58:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiAxnNb",   &v27);
        v28 = a3->f0x18_32;
        if (v28 != 0) {
            v29 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v27) goto L_b63;
                v29 = v29 + 4;
            } while ((uint64_t)((int64_t)v28 << 2) != v29);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("UiAxnNb")), this->f0x68_32)   == 0) {
        return 0;
    }
L_b63:
    v30 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x70_64 == 0) {
        return v30;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UiObjImg",   &v31);
        v32 = a3->f0x18_32;
        if (v32 != 0) {
            v33 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v33) == (uint32_t)v31) {
                    return v30;
                }
                v33 = v33 + 4;
            } while ((uint64_t)((int64_t)v32 << 2) != v33);
        }
    }
    if ((uint8_t)sub_1404e32c0(a2, ((void *)("UiObjImg")), this->f0x70_64)   != 0) {
        return v30;
    }
    return 0;
}
