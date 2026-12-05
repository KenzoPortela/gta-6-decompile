#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd9d10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"

uint64_t sub_144dd9d10(struct s_144dd9d10_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v7, v19, v20, v22, v24;
    struct s_144dd9d10_33 *v2, *v21;
    uint32_t v4, v5, v8, v11, v12, v23, v25, v30, v31, v33, v34;
    bool v6, v9, v14, v18, v26, v29, v32, v37;
    int64_t v10, v13, v15, v16, v17, v27, v28, v35, v36;
    uint64_t local_48;

    v1 = a1->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = a1->f0x78_32;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = a1->f0x78_32;
                v6 = v4 == v5;
                a1->f0x78_32 = v6 ? v4 + 1 : v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = a1->f0x78_32;
                v9 = v4 == v8;
                a1->f0x78_32 = v9 ? v4 + 256 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = a1->f0x80_64;
                v11 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = a1->f0x80_64;
                    } else {
                        v13 = a1->f0x80_64;
                        v14 = v10 == v13;
                        a1->f0x80_64 = v14 ? v10 + -4294967296 : v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = a1->f0x80_64;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 128, 1, &local_48) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = a1->f0x80_64;
                    v18 = v16 == v17;
                    a1->f0x80_64 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = *(uint64_u *)((void *)a1 + ((int64_t)a2 << 3) + 104);
    v20 = a1->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v21->f0x1440_8 = 1;
        v22 = sub_1400063f0();
        v21->f0x1438_64 = v22;
    } else {
        v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v22 == v20) {
        return v19;
    }
    v23 = a1->f0x78_32 - 1;
    a1->f0x78_32 = v23;
    if ((uint8_t)v23 != 0) {
        return v19;
    }
    if ((v23 & 0xff0000) != 0) {
        v24 = v23;
        for (;;) {
            if (((uint32_t)v24 & 0xff0000) == 0) {
                return v19;
            }
            v25 = a1->f0x78_32;
            v26 = (uint32_t)v24 == v25;
            a1->f0x78_32 = v26 ? (uint32_t)(v24 - 0x10000) : v25;
            if ((uint32_t)v24 != v25) {
                v24 = v26 ? (uint64_t)(uint32_t)v24 : (uint64_t)v25;
            } else {
                v27 = a1->f0x88_64;
                for (;;) {
                    local_48 = v27;
                    for (;;) {
                        if (v27 > -1) {
                            v28 = a1->f0x88_64;
                            v29 = v27 == v28;
                            a1->f0x88_64 = v29 ? v27 + 4294967296 : v28;
                            v27 = v29 ? v27 : v28;
                            if (local_48 == (uint64_t)v27) goto break_b41;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 136, 1, &local_48) != 0) goto break_b41;
                        v27 = local_48;
                    }
                }
            }
        break_b41:
            if (v26) {
                return v19;
            }
        }
    }
    if ((v23 & 0xff00) == 0) {
        return v19;
    }
    v30 = a1->f0x78_32;
    for (;;) {
        v31 = a1->f0x78_32;
        v32 = v30 == v31;
        a1->f0x78_32 = v32 ? v30 & 0xffff00ff : v31;
        v33 = v32 ? (uint64_t)v30 : (uint64_t)v31;
        if (v30 != v31) {
            v30 = v33;
        } else {
            break;
        }
    }
    v34 = (v33 >> 8) & 0xff;
    if (v34 == 0) {
        return v19;
    }
    v35 = a1->f0x80_64;
    local_48 = v35;
    for (;;) {
        if (v35 < 0) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 128, v34, &local_48) != 0) break;
            v35 = local_48;
        } else {
            v36 = a1->f0x80_64;
            v37 = v35 == v36;
            a1->f0x80_64 = v37 ? v35 + ((uint64_t)v34 << 32) : (uint64_t)v36;
            v35 = v37 ? v35 : v36;
            if (local_48 == (uint64_t)v35) break;
            local_48 = v35;
        }
    }
    return v19;
}
