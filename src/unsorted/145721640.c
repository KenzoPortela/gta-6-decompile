#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145721640.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/140eec590.h"
#include "unsorted/144fab510.h"

void sub_145721640(struct s_145721640_0 *a1, struct s_145721640_1 *a2, struct s_145721640_2 *a3)
{
    uint32_t v1, v2, v8, v20, v21, v27, v39, v40, v44;
    v256_t v3, v5, v10, v12, v14, v15, v22, v24, v29, v31, v33, v34, v41, v42, v46, v48, v50, v51;
    void *v4, *v9, *v11, *v13, *v23, *v28, *v30, *v32, *v45, *v47, *v49;
    uint16_t v6, v17, v19, v25, v36, v38, v53, v55;
    uint8_t v7, v26, v43;
    struct s_1400b2470_0 *v16;
    uint64_t v18, v37, v54;
    struct s_1400b2470_0 *v35;
    struct s_1400b2470_0 *v52;
    uint8_t local_88[88];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 < v2 || (v1 <= v2 && a2->f0x60_32 < a1->f0x60_32)) {
        v3 = *(v256_u *)((void *)a2 + 4);
        v4 = (void *)a2 + 60;
        v5 = *(v256_u *)v4;
        *(v256_u *)&local_88[32] = *(v256_u *)((void *)a2 + 36);
        *(v256_u *)local_88 = v3;
        *(v256_u *)&local_88[56] = v5;
        v6 = a2->f0x5c_16;
        a2->f0x5c_16 = 0xffff;
        v7 = a2->f0x64_8;
        v8 = a2->f0x60_32;
        a2->f0x0_32 = a1->f0x0_32;
        v9 = (void *)a1 + 8;
        v10 = *(v256_u *)v9;
        v11 = (void *)a1 + 40;
        v12 = *(v256_u *)v11;
        v13 = (void *)a1 + 60;
        *(v256_u *)v4 = *(v256_u *)v13;
        *(v256_u *)((void *)a2 + 40) = v12;
        *(v256_u *)((void *)a2 + 8) = v10;
        a2->f0x5c_16 = a1->f0x5c_16;
        a1->f0x5c_16 = 0xffff;
        a2->f0x64_8 = a1->f0x64_8;
        a2->f0x60_32 = a1->f0x60_32;
        a1->f0x0_32 = v1;
        v14 = *(v256_u *)&local_88[4];
        v15 = *(v256_u *)&local_88[56];
        *(v256_u *)v11 = *(v256_u *)&local_88[36];
        *(v256_u *)v9 = v14;
        *(v256_u *)v13 = v15;
        v16 = (struct s_1400b2470_0 *)sub_144fab510();
        v17 = a1->f0x5c_16;
        if (v17 < 8964) {
            v18 = ((uint64_t)v17 << 1) + (uint64_t)g_149e4a210;
            v19 = *(uint16_u *)v18;
            *(uint16_u *)v18 = v19 - 1;
            if (v19 == 1) {
                sub_1400b2470(v16, v17);
            }
        }
        a1->f0x5c_16 = v6;
        a1->f0x64_8 = v7;
        a1->f0x60_32 = v8;
        v20 = a2->f0x0_32;
    } else {
        v20 = v1;
    }
    v21 = a3->f0x0_32;
    if (v21 >= v20) {
        if (v21 > v20) {
            return;
        }
        if (a3->f0x60_32 >= a2->f0x60_32) {
            return;
        }
    }
    v22 = *(v256_u *)((void *)a3 + 4);
    v23 = (void *)a3 + 60;
    v24 = *(v256_u *)v23;
    *(v256_u *)&local_88[32] = *(v256_u *)((void *)a3 + 36);
    *(v256_u *)local_88 = v22;
    *(v256_u *)&local_88[56] = v24;
    v25 = a3->f0x5c_16;
    a3->f0x5c_16 = 0xffff;
    v26 = a3->f0x64_8;
    v27 = a3->f0x60_32;
    a3->f0x0_32 = a2->f0x0_32;
    v28 = (void *)a2 + 8;
    v29 = *(v256_u *)v28;
    v30 = (void *)a2 + 40;
    v31 = *(v256_u *)v30;
    v32 = (void *)a2 + 60;
    *(v256_u *)v23 = *(v256_u *)v32;
    *(v256_u *)((void *)a3 + 40) = v31;
    *(v256_u *)((void *)a3 + 8) = v29;
    a3->f0x5c_16 = a2->f0x5c_16;
    a2->f0x5c_16 = 0xffff;
    a3->f0x64_8 = a2->f0x64_8;
    a3->f0x60_32 = a2->f0x60_32;
    a2->f0x0_32 = v21;
    v33 = *(v256_u *)&local_88[4];
    v34 = *(v256_u *)&local_88[56];
    *(v256_u *)v30 = *(v256_u *)&local_88[36];
    *(v256_u *)v28 = v33;
    *(v256_u *)v32 = v34;
    v35 = (struct s_1400b2470_0 *)sub_144fab510();
    v36 = a2->f0x5c_16;
    if (v36 < 8964) {
        v37 = ((uint64_t)v36 << 1) + (uint64_t)g_149e4a210;
        v38 = *(uint16_u *)v37;
        *(uint16_u *)v37 = v38 - 1;
        if (v38 == 1) {
            sub_1400b2470(v35, v36);
        }
    }
    a2->f0x5c_16 = v25;
    a2->f0x64_8 = v26;
    a2->f0x60_32 = v27;
    v39 = a2->f0x0_32;
    v40 = a1->f0x0_32;
    if (v39 >= v40 && (v39 > v40 || a2->f0x60_32 >= a1->f0x60_32)) {
        return;
    }
    v41 = *(v256_u *)((void *)a2 + 4);
    v42 = *(v256_u *)v32;
    *(v256_u *)&local_88[32] = *(v256_u *)((void *)a2 + 36);
    *(v256_u *)local_88 = v41;
    *(v256_u *)&local_88[56] = v42;
    a2->f0x5c_16 = 0xffff;
    v43 = a2->f0x64_8;
    v44 = a2->f0x60_32;
    a2->f0x0_32 = a1->f0x0_32;
    v45 = (void *)a1 + 8;
    v46 = *(v256_u *)v45;
    v47 = (void *)a1 + 40;
    v48 = *(v256_u *)v47;
    v49 = (void *)a1 + 60;
    *(v256_u *)v32 = *(v256_u *)v49;
    *(v256_u *)v30 = v48;
    *(v256_u *)v28 = v46;
    a2->f0x5c_16 = a1->f0x5c_16;
    a1->f0x5c_16 = 0xffff;
    a2->f0x64_8 = a1->f0x64_8;
    a2->f0x60_32 = a1->f0x60_32;
    a1->f0x0_32 = v39;
    v50 = *(v256_u *)&local_88[4];
    v51 = *(v256_u *)&local_88[56];
    *(v256_u *)v47 = *(v256_u *)&local_88[36];
    *(v256_u *)v45 = v50;
    *(v256_u *)v49 = v51;
    v52 = (struct s_1400b2470_0 *)sub_144fab510();
    v53 = a1->f0x5c_16;
    if (v53 < 8964) {
        v54 = ((uint64_t)v53 << 1) + (uint64_t)g_149e4a210;
        v55 = *(uint16_u *)v54;
        *(uint16_u *)v54 = v55 - 1;
        if (v55 == 1) {
            sub_1400b2470(v52, v53);
        }
    }
    a1->f0x5c_16 = v25;
    a1->f0x64_8 = v43;
    a1->f0x60_32 = v44;
    return;
}
