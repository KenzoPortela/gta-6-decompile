#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420abd20.h"
#include "unsorted/140040120.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c0210.h"
#include "unsorted/14016a080.h"
#include "unsorted/14016d020.h"
#include "unsorted/140283d30.h"
#include "unsorted/140a03eb0.h"
#include "unsorted/1411a1610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145025af0.h"

void sub_1420abd20(void)
{
    struct s_1420abd20_32 *v1;
    uint32_t v2, v7, v8, v17, v22, v28;
    void *v3, *v11, *v24, *v25, *v27;
    uint64_t v4, v9, v12, v14, v19, v29;
    struct s_1420abd20_33 *v5;
    struct s_1420abd20_34 *v6;
    uint16_t v10, v16, v21, v23;
    struct s_1420abd20_35 *v13;
    struct s_1420abd20_36 *v15, *v18;
    struct s_1420abd20_37 *v20;
    uint8_t v26;
    struct s_1420abd20_38 *v30;
    struct s_1420abd20_39 *v31;
    int32_t v32, v34;
    bool v33;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint16_u *)&g_1499fb638 == 0) {
        return;
    }
    v1 = (struct s_1420abd20_32 *)&g_1499fb628;
    v2 = 0;
    do {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v3 + ((uint64_t)v2 << 4) + 8;
        v5 = *(ptr_u *)v4;
        local_48 = (uint64_t)v3;
        v6 = (struct s_1420abd20_34 *)sub_14016a080(v5->f0x8_32);
        v7 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        if (v6 == NULL) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v6->f0x8_16;
            if (v10 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v11 = (void *)v6->f0x0_64;
                *(ptr_u *)local_58 = v1;
                local_50 = (uint64_t)v6;
                v12 = 0;
                v8 = 0;
                do {
                    v13 = (struct s_1420abd20_35 *)sub_145025af0(*(uint32_u *)(v11 + v12 + 16));
                    if (v13 != NULL) {
                        v8 = v8 + v13->f0xe4_8;
                    }
                    v12 = v12 + 48;
                } while ((uint64_t)((uint32_t)v10 << 4) * 3 != v12);
                v7 = 0;
                v9 = v10;
                v1 = *(ptr_u *)local_58;
            }
        }
        v14 = v5->f0x20_64;
        *(uint32_u *)local_58 = v7;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v5->f0x20_64 = 0;
        v5->f0x28_32 = 0;
        v15 = *(ptr_u *)v4;
        v16 = v15->f0x2a_16;
        if (v8 <= v16) {
            v17 = v16;
        } else {
            sub_1411a1610((void *)v15 + 32, v8, v15->f0x28_16);
            v15 = *(ptr_u *)v4;
            v17 = v15->f0x2a_16;
        }
        if (v8 > v17) {
            sub_1411a1610((void *)v15 + 32, v8, v15->f0x28_16);
            v18 = *(ptr_u *)v4;
        } else {
            v18 = v15;
        }
        v15->f0x28_16 = v8;
        v19 = v18->f0x30_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        v18->f0x30_64 = 0;
        v18->f0x38_32 = 0;
        v20 = *(ptr_u *)v4;
        v21 = v20->f0x3a_16;
        if ((uint32_t)v9 <= v21) {
            v22 = v21;
        } else {
            v23 = v20->f0x38_16;
            v24 = (void *)v20->f0x30_64;
            v25 = (void *)sub_144d9c140(4, (uint32_t)(v9 << 2));
            if (v23 != 0) {
                memcpy(v25, v24, (uint32_t)v23 << 2);
            }
            if (v24 != NULL) {
                sub_144d9c130(v24);
            }
            v20->f0x3a_16 = v9;
            v20->f0x30_64 = (uint64_t)v25;
            v20 = *(ptr_u *)v4;
            v22 = v20->f0x3a_16;
        }
        if ((uint32_t)v9 > v22) {
            sub_1411a1610((void *)v20 + 48, (uint32_t)v9, v20->f0x38_16);
        }
        v26 = *(uint8_t *)local_58;
        v20->f0x38_16 = v9;
        if (v26 != 0) goto continue_1420abf15;
        v27 = (void *)(v6->f0x0_64 + 16);
        v28 = 0;
        v29 = 0;
        do {
            v30 = (struct s_1420abd20_38 *)sub_145025af0(*(uint32_u *)v27);
            if (v30 == NULL) {
                v31 = *(ptr_u *)v4;
            } else {
                v31 = *(ptr_u *)v4;
                if (v30->f0xe4_8 == 1) {
                    *(uint32_u *)(v31->f0x20_64 + ((uint64_t)v28 << 2)) = v29;
                    *(uint32_u *)(v31->f0x30_64 + (v29 << 2)) = v28;
                    v28 = v28 + 1;
                    goto continue_b24;
                }
            }
            *(uint32_u *)(v31->f0x30_64 + (v29 << 2)) = 0xffffffff;
        continue_b24:
            v29 = v29 + 1;
            v27 = v27 + 48;
        } while ((uint32_t)v9 != v29);
    continue_1420abf15:
        v32 = v2 + 1;
        v33 = v32 >= v1->f0x10_16;
        v34 = v33 ? 0 : v32;
        v1 = v33 ? NULL : v1;
        v2 = v34;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
