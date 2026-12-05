#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1bbf0.h"
#include "unsorted/140003730.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/144fc2180.h"

int32_t sub_141d1bbf0(struct s_141d1bbf0_0 *a1, struct s_1404e39e0_0 *a2, struct s_141d1bbf0_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28,
        v30, v31, v33, v34, v36, v38, v40;
    int32_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v39;
    uint32_t v37;

    if (a1->f0x0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Frame",   &v1);
            v2 = a3->f0x18_32;
            if (v2 != 0) {
                v3 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v3) == (uint32_t)v1) goto L_b3;
                    v3 = v3 + 4;
                    if ((uint64_t)((int64_t)v2 << 2) == v3) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Frame", a1->f0x0_32)   == 0) {
            return 0;
        }
    }
L_b3:
    if (a1->f0x4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Frame2",   &v4);
            v5 = a3->f0x18_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    if (*(uint32_u *)((void *)a3 + v6) == (uint32_t)v4) goto L_b4;
                    v6 = v6 + 4;
                } while ((uint64_t)((int64_t)v5 << 2) != v6);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Frame2", a1->f0x4_32)   == 0) {
            return 0;
        }
    }
L_b4:
    if (a1->f0x8_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Mag",   &v7);
            v8 = a3->f0x18_32;
            if (v8 != 0) {
                v9 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v9) == (uint32_t)v7) goto L_b7;
                    v9 = v9 + 4;
                    if ((uint64_t)((int64_t)v8 << 2) == v9) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Mag", a1->f0x8_32)   == 0) {
            return 0;
        }
    }
L_b7:
    if (a1->f0xc_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Muzzle",   &v10);
            v11 = a3->f0x18_32;
            if (v11 != 0) {
                v12 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v12) == (uint32_t)v10) goto L_b8;
                    v12 = v12 + 4;
                    if ((uint64_t)((int64_t)v11 << 2) == v12) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Muzzle", a1->f0xc_32)   == 0) {
            return 0;
        }
    }
L_b8:
    if (a1->f0x10_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Accs",   &v13);
            v14 = a3->f0x18_32;
            if (v14 != 0) {
                v15 = 0;
                do {
                    if (*(uint32_u *)((void *)a3 + v15) == (uint32_t)v13) goto L_b9;
                    v15 = v15 + 4;
                } while ((uint64_t)((int64_t)v14 << 2) != v15);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Accs", a1->f0x10_32)   == 0) {
            return 0;
        }
    }
L_b9:
    if (a1->f0x14_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Barrel",   &v16);
            v17 = a3->f0x18_32;
            if (v17 != 0) {
                v18 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v18) == (uint32_t)v16) goto L_b12;
                    v18 = v18 + 4;
                    if ((uint64_t)((int64_t)v17 << 2) == v18) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Barrel", a1->f0x14_32)   == 0) {
            return 0;
        }
    }
L_b12:
    if (a1->f0x18_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Bolt",   &v19);
            v20 = a3->f0x18_32;
            if (v20 != 0) {
                v21 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v21) == (uint32_t)v19) goto L_b15;
                    v21 = v21 + 4;
                    if ((uint64_t)((int64_t)v20 << 2) == v21) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Bolt", a1->f0x18_32)   == 0) {
            return 0;
        }
    }
L_b15:
    if (a1->f0x1c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Stock",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v24) == (uint32_t)v22) goto L_b18;
                    v24 = v24 + 4;
                    if ((uint64_t)((int64_t)v23 << 2) == v24) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Stock", a1->f0x1c_32)   == 0) {
            return 0;
        }
    }
L_b18:
    if (a1->f0x20_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Sight",   &v25);
            v26 = a3->f0x18_32;
            if (v26 != 0) {
                v27 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v27) == (uint32_t)v25) goto L_b21;
                    v27 = v27 + 4;
                    if ((uint64_t)((int64_t)v26 << 2) == v27) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Sight", a1->f0x20_32)   == 0) {
            return 0;
        }
    }
L_b21:
    if (a1->f0x24_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Grip",   &v28);
            v29 = a3->f0x18_32;
            if (v29 != 0) {
                v30 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v30) == (uint32_t)v28) goto L_b24;
                    v30 = v30 + 4;
                    if ((uint64_t)((int64_t)v29 << 2) == v30) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Grip", a1->f0x24_32)   == 0) {
            return 0;
        }
    }
L_b24:
    if (a1->f0x28_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Trigger",   &v31);
            v32 = a3->f0x18_32;
            if (v32 != 0) {
                v33 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a3 + v33) == (uint32_t)v31) goto L_b27;
                    v33 = v33 + 4;
                    if ((uint64_t)((int64_t)v32 << 2) == v33) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Trigger", a1->f0x28_32)   == 0) {
            return 0;
        }
    }
L_b27:
    if (a1->f0x2c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Under",   &v34);
            v35 = a3->f0x18_32;
            if (v35 != 0) {
                v36 = 0;
                do {
                    if (*(uint32_u *)((void *)a3 + v36) == (uint32_t)v34) goto L_b28;
                    v36 = v36 + 4;
                } while ((uint64_t)((int64_t)v35 << 2) != v36);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, "Under", a1->f0x2c_32)   == 0) {
            return 0;
        }
    }
L_b28:
    v37 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0x30_32 == 0) {
        return v37;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Size",   &v38);
        v39 = a3->f0x18_32;
        if (v39 != 0) {
            v40 = 0;
            do {
                if (*(uint32_u *)((void *)a3 + v40) == (uint32_t)v38) {
                    return v37;
                }
                v40 = v40 + 4;
            } while ((uint64_t)((int64_t)v39 << 2) != v40);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, "Size", a1->f0x30_32)   != 0) {
        return v37;
    }
    return 0;
}
