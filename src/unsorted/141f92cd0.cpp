#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f92cd0.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e5310.h"
#include "unsorted/1404e5320.h"
#include "unsorted/141ac9560.h"
#include "unsorted/144fc2180.h"

int32_t class_146203b30::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v8, v10, v11, v13, v15, v17, v18, v20, v21, v23, v24, v26, v28, v30;
    int32_t v2, v5, v9, v12, v16, v19, v22, v25, v29;
    uint32_t v7, v14, v27;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TriggerType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b22;
                v3 = v3 + 4;
                if ((uint64_t)((int64_t)v2 << 2) == v3) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("TriggerType")), this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b22:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContentId",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) {
                    v7 = v5;
                    goto L_b6;
                }
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v5 << 2) != v6);
        }
    }
    if ((uint8_t)sub_1404e5320(a2, ((void *)("ContentId")), ((struct s_1410c9460_3 *)(((char *)((void *)this)) + 68))) == 0) {
        return 0;
    }
    v7 = a3->f0x18_32;
L_b6:
    if (this->f0x54_32 != 0) {
        if (v7 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvVar",   &v8);
            v9 = a3->f0x18_32;
            if (v9 != 0) {
                v10 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v10) == (uint32_t)v8) goto L_b33;
                    v10 = v10 + 4;
                } while ((uint64_t)((int64_t)v9 << 2) != v10);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("EvVar")), this->f0x54_32)   == 0) {
            return 0;
        }
        v7 = a3->f0x18_32;
    }
    if (v7 != 0) {
    L_b33:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvType",   &v11);
        v12 = a3->f0x18_32;
        if (v12 != 0) {
            v13 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v11) {
                    v14 = v12;
                    goto L_b10;
                }
                v13 = v13 + 4;
                if ((uint64_t)((int64_t)v12 << 2) == v13) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("EvType")), this->f0x58_32)   == 0) {
        return 0;
    }
    v14 = a3->f0x18_32;
L_b10:
    if (this->f0x5c_32 != 0) {
        if (v14 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvSubType",   &v15);
            v16 = a3->f0x18_32;
            if (v16 != 0) {
                v17 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v15) goto L_b45;
                    v17 = v17 + 4;
                } while ((uint64_t)((int64_t)v16 << 2) != v17);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("EvSubType")), this->f0x5c_32)   == 0) {
            return 0;
        }
        v14 = a3->f0x18_32;
    }
    if (v14 != 0) {
    L_b45:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlaythroughId",   &v18);
        v19 = a3->f0x18_32;
        if (v19 != 0) {
            v20 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v18) goto L_b13;
                v20 = v20 + 4;
                if ((uint64_t)((int64_t)v19 << 2) == v20) break;
            }
        }
    }
    if ((uint8_t)sub_1404e5310(a2, ((void *)("PlaythroughId")), this->f0x60_64)   == 0) {
        return 0;
    }
L_b13:
    if (this->f0x68_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MissionGiver",   &v21);
            v22 = a3->f0x18_32;
            if (v22 != 0) {
                v23 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v21) goto L_b14;
                    v23 = v23 + 4;
                } while ((uint64_t)((int64_t)v22 << 2) != v23);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("MissionGiver")), this->f0x68_32)   == 0) {
            return 0;
        }
    }
L_b14:
    if (this->f0x6c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LaunchMethod",   &v24);
            v25 = a3->f0x18_32;
            if (v25 != 0) {
                v26 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v24) goto L_b15;
                    v26 = v26 + 4;
                } while ((uint64_t)((int64_t)v25 << 2) != v26);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("LaunchMethod")), this->f0x6c_32)   == 0) {
            return 0;
        }
    }
L_b15:
    v27 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x70_32 == 0) {
        return v27;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v28);
        v29 = a3->f0x18_32;
        if (v29 != 0) {
            v30 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v28) {
                    return v27;
                }
                v30 = v30 + 4;
            } while ((uint64_t)((int64_t)v29 << 2) != v30);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("VehName")), this->f0x70_32)   != 0) {
        return v27;
    }
    return 0;
}
