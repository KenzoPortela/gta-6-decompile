#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145237680.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140397460.h"
#include "unsorted/1403a9da0.h"
#include "unsorted/1407b8090.h"

void sub_145237680(void)
{
    void *v1, *v3, *v4, *v6, *v8, *v13, *v16, *v18, *v19, *v21, *v23, *v28, *v29, *v32, *v34, *v35, *v37,
        *v39, *v44, *v45;
    uint64_t v2, v5, v7, v9, v10, v11, v12, v15, v17, v20, v22, v24, v25, v26, v27, v31, v33, v36, v38,
        v40, v41, v42, v43, v47;
    uint16_t v14, v30, v46;

    v1 = *(ptr_u *)&g_14a92ea20;
    v2 = 0;
    do {
        v3 = v1 + (v2 << 3);
        v4 = v3 + 1152;
        v5 = *(uint64_u *)v4;
        if (v5 == 0) goto continue_b2;
        v6 = v3 + 1024;
        v7 = *(uint64_u *)v6;
        v8 = v3 + 1088;
        v9 = *(uint64_u *)v8;
        v10 = v7 & v5;
        v11 = ctz64(v10);
        while (v10 != 0) {
            v12 = v11 + (v2 << 6);
            sub_1403a9da0((uint64_t)(uint16_t)v12 * 4256 + *(uint64_u *)&g_14a92ea38);
            v13 = v1 + (v12 << 1);
            v14 = *(uint16_u *)v13;
            v10 = v10 & ~((uint64_t)1 << (v11 & 0x3f));
            *(uint16_u *)v13 = (uint32_t)v14 + 1 + (v14 == 0xffff);
            v11 = ctz64(v10);
        }
        v15 = ~v5;
        *(uint64_u *)v6 = v15 & v7;
        *(uint64_u *)v8 = v15 & v9;
        *(uint64_u *)v4 = 0;
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 8);
    v16 = *(ptr_u *)&g_14a92ea28;
    v17 = 0;
    do {
        v18 = v16 + (v17 << 3);
        v19 = v18 + 2304;
        v20 = *(uint64_u *)v19;
        if (v20 == 0) goto continue_b9;
        v21 = v18 + 2048;
        v22 = *(uint64_u *)v21;
        v23 = v18 + 2176;
        v24 = *(uint64_u *)v23;
        v25 = v22 & v20;
        v26 = ctz64(v25);
        while (v25 != 0) {
            v27 = v26 + (v17 << 6);
            v28 = (void *)(*(uint64_u *)&g_14a92ea40 + (uint64_t)(uint16_t)v27 * 1424);
            VCALL(v28, 0)(v28, 0);
            v29 = v16 + (v27 << 1);
            v30 = *(uint16_u *)v29;
            v25 = v25 & ~((uint64_t)1 << (v26 & 0x3f));
            *(uint16_u *)v29 = (uint32_t)v30 + 1 + (v30 == 0xffff);
            v26 = ctz64(v25);
        }
        v31 = ~v20;
        *(uint64_u *)v21 = v31 & v22;
        *(uint64_u *)v23 = v31 & v24;
        *(uint64_u *)v19 = 0;
    continue_b9:
        v17 = v17 + 1;
    } while (v17 != 16);
    v32 = *(ptr_u *)&g_14a92ea30;
    v33 = 0;
    do {
        v34 = v32 + (v33 << 3);
        v35 = v34 + 1152;
        v36 = *(uint64_u *)v35;
        if (v36 == 0) goto continue_b16;
        v37 = v34 + 1024;
        v38 = *(uint64_u *)v37;
        v39 = v34 + 1088;
        v40 = *(uint64_u *)v39;
        v41 = v38 & v36;
        v42 = ctz64(v41);
        while (v41 != 0) {
            v43 = v42 + (v33 << 6);
            v44 = (void *)(*(uint64_u *)&g_14a92ea48 + (uint64_t)(uint16_t)v43 * 0x6100);
            VCALL(v44, 0)(v44, 0);
            v45 = v32 + (v43 << 1);
            v46 = *(uint16_u *)v45;
            v41 = v41 & ~((uint64_t)1 << (v42 & 0x3f));
            *(uint16_u *)v45 = (uint32_t)v46 + 1 + (v46 == 0xffff);
            v42 = ctz64(v41);
        }
        v47 = ~v36;
        *(uint64_u *)v37 = v47 & v38;
        *(uint64_u *)v39 = v47 & v40;
        *(uint64_u *)v35 = 0;
    continue_b16:
        v33 = v33 + 1;
    } while (v33 != 8);
    return;
}
