#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e3eb00.h"
#include "unsorted/140007980.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140037af0.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/140a45890.h"
#include "unsorted/141736b20.h"
#include "unsorted/144dee900.h"
#include "unsorted/144e3ee00.h"

uint64_t sub_144e3eb00(struct s_144e3eb00_0 *a1, struct s_144e3eb00_1 *a2)
{
    uint64_t v1, v2, v4, v7, v8, v10, v16, v17, v18, v20, v21, v23, v27, v28, v32, v33;
    void *v3, *v6, *v9, *v12, *v13, *v22, *v24, *v34, *v35;
    struct s_144e3eb00_32 *v5;
    struct s_144e3eb00_33 *v11;
    uint32_t v14, v25, v30, v31, v36, v38, v39, v40, v41, v42, v43, v44;
    uint8_t v15, v26, v37;
    struct s_144e3eb00_34 *v19;
    struct s_144e3eb00_36 *v29;

    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    v1 = sub_144e3ee00(a1->f0x18_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_140037af0(a1->f0x18_32);
    v2 = (uint64_t)*(uint32_u *)v1 & 0x3ffff;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&g_1498cc2d8;
    v4 = a1->f0x0_64;
    v5 = v3 + ((uint32_t)(v2 * 3) << 4) - 48;
    v6 = v3 - 48;
    if (*(uint64_u *)v5 > v4) goto L_b4;
L_b6:
    v7 = v5->f0x25_8;
    if (*(uint64_u *)((void *)v5 + (v7 << 3)) >= v4) {
        v8 = 0;
        while (*(uint64_u *)((void *)v5 + (v8 << 3)) != v4) {
            v8 = v8 + 1;
            if (v7 + 1 == v8) {
                return v4;
            }
        }
        v9 = (void *)v5 + (v8 << 1) + 38;
        v10 = sub_144dee900(v9);
        if (v10 == 0) {
            return v10;
        }
        v11 = (struct s_144e3eb00_33 *)sub_144dee900(v9);
        v12 = *(ptr_u *)&g_149c3e108;
        v13 = v12 + ((uint32_t)v11->f0x6_16 << 4);
        v14 = *(uint32_u *)(v13 + 12);
        v15 = *(uint8_t *)(v13 + 14);
        if ((uint8_t)(v15 < (uint8_t)v14 ? (uint32_t)v15 : v14) == 0) {
            v16 = 0;
        } else {
            v16 = *(uint64_u *)v13;
        }
        a2->f0x0_64 = v16;
        v17 = (uint64_t)*(uint32_u *)v1 & 0x3ffff;
        if (v17 == 0) {
            return v16;
        }
        v18 = a1->f0x8_64;
        v19 = v3 + ((uint32_t)(v17 * 3) << 4) - 48;
        if (*(uint64_u *)v19 > v18) goto L_b20;
    L_b22:
        v20 = v19->f0x25_8;
        if (*(uint64_u *)((void *)v19 + (v20 << 3)) >= v18) {
            v21 = 0;
            while (*(uint64_u *)((void *)v19 + (v21 << 3)) != v18) {
                v21 = v21 + 1;
                if (v20 + 1 == v21) {
                    return v18;
                }
            }
            v22 = (void *)v19 + (v21 << 1) + 38;
            v23 = sub_144dee900(v22);
            if (v23 == 0) {
                return v23;
            }
            v24 = v12 + ((uint32_t)*(uint16_u *)(sub_144dee900(v22) + 6) << 4);
            v25 = *(uint32_u *)(v24 + 12);
            v26 = *(uint8_t *)(v24 + 14);
            if ((uint8_t)(v26 < (uint8_t)v25 ? (uint32_t)v26 : v25) == 0) {
                v27 = 0;
            } else {
                v27 = *(uint64_u *)v24;
            }
            a2->f0x8_64 = v27;
            v28 = (uint64_t)*(uint32_u *)v1 & 0x3ffff;
            if (v28 == 0) {
                return v27;
            }
            v1 = a1->f0x10_64;
            v29 = v3 + ((uint32_t)(v28 * 3) << 4) - 48;
            if (*(uint64_u *)v29 > v1) {
                v30 = ((uint32_t)v29->f0x24_8 & 3) << 16;
                v31 = v29->f0x20_16;
                goto L_b39;
            }
        L_b37:
            v32 = v29->f0x25_8;
            if (*(uint64_u *)((void *)v29 + (v32 << 3)) >= v1) {
                v33 = 0;
                while (*(uint64_u *)((void *)v29 + (v33 << 3)) != v1) {
                    v33 = v33 + 1;
                    if (v32 + 1 == v33) {
                        return v1;
                    }
                }
                v34 = (void *)v29 + (v33 << 1) + 38;
                v1 = sub_144dee900(v34);
                if (v1 == 0) {
                    return v1;
                }
                v35 = v12 + ((uint32_t)*(uint16_u *)(sub_144dee900(v34) + 6) << 4);
                v36 = *(uint32_u *)(v35 + 12);
                v37 = *(uint8_t *)(v35 + 14);
                if ((uint8_t)(v37 < (uint8_t)v36 ? (uint32_t)v37 : v36) == 0) {
                    v1 = 0;
                } else {
                    v1 = *(uint64_u *)v35;
                }
                a2->f0x10_64 = v1;
                return v1;
            }
            v30 = (v29->f0x24_32 & 0xc) << 14;
            v31 = v29->f0x22_16;
            for (;;) {
            L_b39:
                v38 = v30 | v31;
                if (v38 == 0) {
                    return v1;
                }
                v29 = v6 + (uint64_t)v38 * 48;
                if (*(uint64_u *)v29 <= v1) goto L_b37;
                v30 = ((uint32_t)v29->f0x24_8 & 3) << 16;
                v31 = v29->f0x20_16;
            }
        }
        v39 = ((v19->f0x24_32 & 0xc) << 14) | v19->f0x22_16;
        if (v39 == 0) {
            return v18;
        }
        v40 = v39;
    L_b24:
        v19 = v6 + (uint64_t)v40 * 48;
        if (*(uint64_u *)v19 <= v18) goto L_b22;
    L_b20:
        v41 = (((uint32_t)v19->f0x24_8 & 3) << 16) | v19->f0x20_16;
        if (v41 != 0) {
            v40 = v41;
            goto L_b24;
        }
        return v18;
    }
    v42 = ((v5->f0x24_32 & 0xc) << 14) | v5->f0x22_16;
    if (v42 == 0) {
        return v4;
    }
    v43 = v42;
L_b8:
    v5 = v6 + (uint64_t)v43 * 48;
    if (*(uint64_u *)v5 <= v4) goto L_b6;
L_b4:
    v44 = (((uint32_t)v5->f0x24_8 & 3) << 16) | v5->f0x20_16;
    if (v44 != 0) {
        v43 = v44;
        goto L_b8;
    }
    return v4;
}
