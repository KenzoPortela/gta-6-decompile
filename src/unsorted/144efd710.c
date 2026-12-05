#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144efd710.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400716e0.h"

int32_t sub_144efd710(struct s_144efd710_0 *a1, uint64_t a2, void *a3)
{
    uint64_t r15;
    uint64_t v1, v2, v6, v18, v21, v22, v23, v25, v26, v27, v28, v29, v31;
    uint32_t v3, v4, v7, v10, v11, v19, v20, v30, v32, v37, v38, v40, v41;
    bool v5, v8, v13, v17, v33, v36, v39, v44;
    int64_t v9, v12, v14, v15, v16, v34, v35, v42, v43;
    struct s_144efd710_33 *v24;
    uint64_t local_48;

    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        r15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(r15 + 5184) = 1;
        v2 = sub_1400063f0();
        *(uint64_u *)(r15 + 5176) = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != v1) {
        v3 = a1->f0x0_32;
        for (;;) {
        continue_b6:
            if ((v3 & 0x1ff0000) == 0) {
                v4 = a1->f0x0_32;
                v5 = v3 == v4;
                a1->f0x0_32 = v5 ? v3 + 1 : v4;
                if (v5) {
                    r15 = (uint64_t)&local_48;
                    break;
                }
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = a1->f0x0_32;
                v8 = v3 == v7;
                a1->f0x0_32 = v8 ? v3 + 256 : v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = a1->f0x8_64;
                v10 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v11 = v10;
                while (v11 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = a1->f0x8_64;
                    } else {
                        v12 = a1->f0x8_64;
                        v13 = v9 == v12;
                        a1->f0x8_64 = v13 ? v9 + -4294967296 : v12;
                        v14 = v13 ? v9 : v12;
                        if (v9 == v14) {
                            v3 = v6;
                            goto continue_b6;
                        }
                        v9 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = a1->f0x8_64;
                do {
                    local_48 = v15;
                    for (; v15 <= 4294967295; v15 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) {
                            v3 = v6;
                            goto continue_b6;
                        }
                    }
                    v16 = a1->f0x8_64;
                    v17 = v15 == v16;
                    a1->f0x8_64 = v17 ? v15 + -4294967296 : v16;
                    v15 = v17 ? v15 : v16;
                } while (local_48 != (uint64_t)v15);
                v3 = v6;
            }
        }
    }
    if (a2 == 0) {
        v18 = 0;
    } else {
        v19 = a1->f0x28_32;
        if (v19 == 0) {
            v18 = 0;
        } else {
            v20 = v19 - 1;
            v21 = ((a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
            v22 = ((v21 >> 47) ^ v21 ^ 5) * 0x9ddfea08eb382d69;
            v23 = a1->f0x30_64;
            v24 = (struct s_144efd710_33 *)(v23 + ((uint64_t)((((uint32_t)(v22 >> 47) ^ (uint32_t)v22) * 0xeb382d69) & v20) << 4));
            v25 = *(uint64_u *)v24;
            if (v25 == 0) {
                v18 = 0;
            } else {
                do {
                    if (v25 != a2) goto continue_144efd8ea;
                    v26 = v24->f0x8_64;
                    if ((v26 & 0x3c00000000000000) != 0x1400000000000000) goto continue_144efd8ea;
                    if (((uint32_t)(v26 >> 62) | 2) == 3) {
                        v18 = 1;
                        r15 = 0;
                        goto L_b31;
                    }
                    *(uint32_u *)a3 = *(uint32_u *)(a1->f0x48_64 + ((uint32_t)v26 & 0x3ffffff));
                    v18 = 1;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    goto L_b31;
                continue_144efd8ea:
                    v24 = (struct s_144efd710_33 *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v23 + 16) >> 4) & v20) << 4));
                    v25 = *(uint64_u *)v24;
                } while (v25 != 0);
                v18 = 0;
            }
        }
    }
L_b31:
    v27 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)(v28 + 5184) = 1;
        v29 = sub_1400063f0();
        *(uint64_u *)(v28 + 5176) = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v29 == v27) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v30 = a1->f0x0_32 - 1;
    a1->f0x0_32 = v30;
    if ((uint8_t)v30 != 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    if ((v30 & 0xff0000) != 0) {
        v31 = v30;
        for (;;) {
            if (((uint32_t)v31 & 0xff0000) == 0) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
            v32 = a1->f0x0_32;
            v33 = (uint32_t)v31 == v32;
            a1->f0x0_32 = v33 ? (uint32_t)(v31 - 0x10000) : v32;
            if ((uint32_t)v31 != v32) {
                v31 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
            } else {
                v34 = a1->f0x10_64;
                for (;;) {
                    local_48 = v34;
                    for (;;) {
                        if (v34 > -1) {
                            v35 = a1->f0x10_64;
                            v36 = v34 == v35;
                            a1->f0x10_64 = v36 ? v34 + 4294967296 : v35;
                            v34 = v36 ? v34 : v35;
                            if (local_48 == (uint64_t)v34) goto break_b52;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, &local_48) != 0) goto break_b52;
                        v34 = local_48;
                    }
                }
            }
        break_b52:
            if (v33) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
            }
        }
    }
    if ((v30 & 0xff00) == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v37 = a1->f0x0_32;
    for (;;) {
        v38 = a1->f0x0_32;
        v39 = v37 == v38;
        a1->f0x0_32 = v39 ? v37 & 0xffff00ff : v38;
        v40 = v39 ? (uint64_t)v37 : (uint64_t)v38;
        if (v37 != v38) {
            v37 = v40;
        } else {
            break;
        }
    }
    v41 = (v40 >> 8) & 0xff;
    if (v41 == 0) {
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
    }
    v42 = a1->f0x8_64;
    local_48 = v42;
    for (;;) {
        if (v42 < 0) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 8, v41, &local_48) != 0) break;
            v42 = local_48;
        } else {
            v43 = a1->f0x8_64;
            v44 = v42 == v43;
            a1->f0x8_64 = v44 ? v42 + ((uint64_t)v41 << 32) : (uint64_t)v43;
            v42 = v44 ? v42 : v43;
            if (local_48 == (uint64_t)v42) break;
            local_48 = v42;
        }
    }
    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (uint8_t)r15);
}
