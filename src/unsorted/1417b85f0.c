#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b85f0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/14082fee0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/143345820.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1453d3ce0.h"

void sub_1417b85f0(uint64_t a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    struct s_1417b85f0_32 *v1;
    uint32_t v2, v3, v11, v14, v16, v18, v20, v25, v34;
    uint64_t v4, v5, v7, v9, v10, v17, v22, v23, v26, v31, v32, v33;
    void *v6, *v12, *v24;
    uint8_t v8, v29;
    struct s_1417b85f0_33 *v13;
    struct s_1417b85f0_34 *v15;
    struct s_1417b85f0_35 *v19, *v21;
    struct s_1417b85f0_37 *v27;
    int32_t v28;
    struct s_1417b85f0_38 *v30;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    sub_144f61f00(&local_5c);
    v1 = (struct s_1417b85f0_32 *)sub_144f61f30(local_5c);
    local_68 = a2;
    if (a2 == 0) {
        return;
    }
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & (uint32_t)a2;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (((v7 == a2) | (v7 == 0)) != 0) {
            v8 = v7 != 0;
        } else {
            for (;;) {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v6 = (void *)(v4 + v9);
                v10 = *(uint64_u *)v6;
                v8 = v10 != 0;
                if (v10 == 0) break;
                if (v10 == a2) break;
            }
        }
        if (v8 != 0) {
            v11 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v11) break;
                v12 = (void *)(v4 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_1417b86cf;
                if (v11 == v2) break;
                v13 = *(ptr_u *)(v12 + 8);
                local_70 = a4;
                if (v13 != NULL) goto L_b17;
                return;
            continue_1417b86cf:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (struct s_1417b85f0_33 *)sub_140c275f0(v1->f0x270_64, a2);
    if (v13 == NULL) {
        return;
    }
    local_70 = a4;
    sub_140c27880((void *)v1 + 584, local_58, &local_68);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v13;
    }
L_b17:
    v14 = v13->f0x78_16 + (uint32_t)v13->f0x76_16;
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_1417b85f0_34 *)v13->f0x50_64;
    local_74 = a3;
    v16 = 0;
    do {
        v17 = v13->f0x38_64 + (uint64_t)(uint16_t)v16 * 24;
        v18 = *(uint32_u *)(v17 + 16);
        if ((int32_t)v18 < 0) goto continue_b34;
        v19 = (struct s_1417b85f0_35 *)v15->f0x148_64;
        v20 = v15->f0x144_32;
        if (v20 == 0) {
            v21 = v19;
        } else {
            v22 = v20;
            v21 = v19;
            do {
                v23 = v22 >> 1;
                v24 = (void *)v21 + ((v23 + (v22 & 0xfffffffffffffffe)) << 3);
                v25 = *(uint32_u *)(v24 + 20);
                v22 = v25 > v18 ? v23 : ~v23 + v22;
                v21 = (struct s_1417b85f0_35 *)(v25 <= v18 ? (uint64_t)v24 + 24 : (uint64_t)v21);
            } while ((int64_t)v22 > 0);
        }
        if ((uint64_t)v21 == (uint64_t)v19 + (uint64_t)v20 * 24) goto continue_b34;
        v26 = v18 - v21->f0x10_32;
        v27 = (struct s_1417b85f0_37 *)(*(uint64_u *)(v21->f0x0_64 + 48) + ((v26 << 7) + (v26 << 3)));
        v28 = v27->f0x6c_32;
        if (v28 < 0) {
            v27 = *(ptr_u *)(sub_143345820(v27) + 8);
            if (v27 == NULL) goto continue_b34;
            v29 = v27->f0x6c_32;
        } else {
            v29 = v28;
        }
        if ((v29 & 0x18) != 0) goto continue_b34;
        if (a3 != 2) {
            if (local_74 != 3) {
                if (local_74 != 1) goto continue_b34;
                if ((uint8_t)sub_1417b88b0(v27) == 0) goto continue_b34;
            } else if (v27->f0x10_64 != 0x357437c2ca2fd587) goto continue_b34;
        } else if ((uint8_t)sub_1417b88b0(v27) == 0 || v27->f0x10_64 == 0x357437c2ca2fd587) goto continue_b34;
        v30 = (struct s_1417b85f0_38 *)local_70;
        v31 = *(uint32_u *)(v17 + 12);
        v32 = v30->f0x0_64;
        v33 = v30->f0x8_64;
        if (v32 == 0) {
            ((fn_t)v33)(v31);
        } else {
            ((fn_t)v33)(v32, v31);
        }
    continue_b34:
        v34 = v16 + 1;
        v16 = v34;
    } while (v14 > (uint16_t)v16);
    return;
}

int8_t sub_1417b88b0(struct s_1453d3ce0_0 *a1)
{
    struct s_1417b88b0_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v5, v7, v13;
    void *v6, *v9;
    struct s_1453d3ce0_1 *v10, *v11;
    uint8_t v12;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[17];

    sub_144f61f00(&local_3c);
    v1 = (struct s_1417b88b0_32 *)sub_144f61f30(local_3c);
    local_48 = 0xc4e105a571aa35e8;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x71aa35e8;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xc4e105a571aa35e8) {
            if (v7 != 0) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xc4e105a571aa35e8);
            }
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_1417b896e;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                v11 = (struct s_1453d3ce0_1 *)(uint64_t)v2;
                goto L_b17;
            continue_1417b896e:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1453d3ce0_1 *)sub_140c275f0(v1->f0x270_64, 0xc4e105a571aa35e8);
    if (v10 == NULL) {
        v11 = v10;
        v10 = NULL;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_140c27880)((void *)v1 + 584, local_38, &local_48,   &v11);
        if (*(uint8_t *)&local_38[16] == 1) {
            v11 = *(ptr_u *)local_38;
            *(ptr_u *)((void *)v11 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v10;
        }
    }
L_b17:
    if ((void *)v10 == a1) {
        v12 = 1;
    } else {
        v13 = sub_1453d3ce0(a1, v10, 0);
        v12 = (uint32_t)v13 != -1;
    }
    return v12;
}
