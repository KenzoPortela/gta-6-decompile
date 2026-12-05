#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cbe250.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e590.h"
#include "unsorted/141333ba0.h"
#include "unsorted/1453d8fb0.h"

void class_1467212b0::vf7(void *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    struct s_1453d8fb0_0 *v1;
    struct s_144cbe250_32 *v2;
    uint8_t v3, v4, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v22, v34, v40, v43, v46,
        v49, v56;
    uint64_t v5, v13, v31;
    struct s_144cbe250_36 *v11;
    void *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33, *v35, *v36, *v37, *v38, *v39,
        *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51, *v52, *v53, *v54, *v55, *v57, *v58, *v59, *v60;

    v1 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v2 = (struct s_144cbe250_32 *)sub_1453d8fb0(v1, 0);
    v3 = this->f0x1d2_8;
    v4 = v3 & 0xfd;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    v6 = (v2->f0x12_8 >> 4) & v3 & 2;
    this->f0x1d2_8 = ((r15 & 0xffffffffffffff00) | v6) + v5;
    v7 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 1))) + 18) >> 4) & v6;
    this->f0x1d2_8 = ((r12 & 0xffffffffffffff00) | v7) + v5;
    v8 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 2))) + 18) >> 4) & v7;
    this->f0x1d2_8 = ((r15 & 0xffffffffffffff00) | v8) + v5;
    v9 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 3))) + 18) >> 4) & v8;
    v10 = v4 | v9;
    this->f0x1d2_8 = v10;
    v11 = (struct s_144cbe250_36 *)sub_1453d8fb0(v1, 4);
    v12 = v10 & 0xfd;
    v13 = (r14 & 0xffffffffffffff00) | v12;
    v14 = (v11->f0x12_8 >> 4) & v9;
    this->f0x1d2_8 = ((r15 & 0xffffffffffffff00) | v14) + v13;
    v15 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 5))) + 18) >> 4) & v14;
    this->f0x1d2_8 = ((r12 & 0xffffffffffffff00) | v15) + v13;
    v16 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 6))) + 18) >> 4) & v15;
    this->f0x1d2_8 = v16 | v12;
    v17 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 7))) + 18) >> 4) & v16;
    this->f0x1d2_8 = v17 | v12;
    v18 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 8))) + 18) >> 4) & v17;
    v19 = v12 | v18;
    this->f0x1d2_8 = v19;
    v20 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 9))) + 18) >> 4) & v18;
    this->f0x1d2_8 = (v19 & 0xfd) | v20;
    if (v20 != 0) {
        v21 = ((char *)(a2)) + 512;
        v22 = *(uint8_t *)v21;
        v23 = ((char *)(a2)) + ((uint64_t)v22 << 3);
        *(uint32_u *)v23 = 0;
        *(uint8_t *)(((char *)(v23)) + 4) = 0;
        v24 = ((char *)(v23)) + 6;
        *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfc;
        v25 = ((char *)(a2)) + 515;
        *(uint8_t *)(((char *)(v23)) + 5) = *(uint8_t *)v25;
        v26 = ((char *)(a2)) + 513;
        *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
        v27 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 1) << 3);
        *(uint32_u *)v27 = 1;
        *(uint8_t *)(((char *)(v27)) + 4) = 0;
        v28 = ((char *)(v27)) + 6;
        *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfc;
        *(uint8_t *)(((char *)(v27)) + 5) = *(uint8_t *)v25;
        *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
        v29 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 2) << 3);
        *(uint32_u *)v29 = 3;
        *(uint8_t *)(((char *)(v29)) + 4) = 0;
        v30 = ((char *)(v29)) + 6;
        *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfc;
        *(uint8_t *)(((char *)(v29)) + 5) = *(uint8_t *)v25;
        v31 = (uint64_t)v22 + 3;
        *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
        v32 = ((char *)(a2)) + ((uint64_t)(uint8_t)v31 << 3);
        *(uint32_u *)v32 = 0;
        *(uint8_t *)(((char *)(v32)) + 4) = 6;
        v33 = ((char *)(v32)) + 6;
        *(uint8_t *)v33 = (*(uint8_t *)v33 & 0xfc) | 2;
        v34 = *(uint8_t *)v25;
        *(uint8_t *)(((char *)(v32)) + 5) = v34;
        *(uint8_t *)v25 = v34 + 1;
        v35 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 4) << 3);
        *(uint32_u *)v35 = 0;
        *(uint8_t *)(((char *)(v35)) + 4) = 0;
        v36 = ((char *)(v35)) + 6;
        *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v35)) + 5) = *(uint8_t *)v25;
        v37 = ((char *)(a2)) + 514;
        *(uint8_t *)v37 = *(uint8_t *)v37 + 1;
        v38 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 5) << 3);
        *(uint32_u *)v38 = 0x60001;
        *(uint8_t *)(((char *)(v38)) + 4) = 6;
        v39 = ((char *)(v38)) + 6;
        *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xfc) | 2;
        v40 = *(uint8_t *)v25;
        *(uint8_t *)(((char *)(v38)) + 5) = v40;
        *(uint8_t *)v25 = v40 + 1;
        v41 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + ((v31 & 0xffffffffffffff00) | 6)) << 3);
        *(uint32_u *)v41 = 0x70002;
        *(uint8_t *)(((char *)(v41)) + 4) = 6;
        v42 = ((char *)(v41)) + 6;
        *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xfc) | 2;
        v43 = *(uint8_t *)v25;
        *(uint8_t *)(((char *)(v41)) + 5) = v43;
        *(uint8_t *)v25 = v43 + 1;
        v44 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 7) << 3);
        *(uint32_u *)v44 = 0x20003;
        *(uint8_t *)(((char *)(v44)) + 4) = 6;
        v45 = ((char *)(v44)) + 6;
        *(uint8_t *)v45 = (*(uint8_t *)v45 & 0xfc) | 2;
        v46 = *(uint8_t *)v25;
        *(uint8_t *)(((char *)(v44)) + 5) = v46;
        *(uint8_t *)v25 = v46 + 1;
        v47 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 8) << 3);
        *(uint32_u *)v47 = 0x30004;
        *(uint8_t *)(((char *)(v47)) + 4) = 6;
        v48 = ((char *)(v47)) + 6;
        *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xfc) | 2;
        v49 = *(uint8_t *)v25;
        *(uint8_t *)(((char *)(v47)) + 5) = v49;
        *(uint8_t *)v25 = v49 + 1;
        v50 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 9) << 3);
        *(uint32_u *)v50 = 0;
        *(uint8_t *)(((char *)(v50)) + 4) = 0;
        v51 = ((char *)(v50)) + 6;
        *(uint8_t *)v51 = (*(uint8_t *)v51 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v50)) + 5) = *(uint8_t *)v25;
        *(uint8_t *)v37 = *(uint8_t *)v37 + 1;
        v52 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 10) << 3);
        *(uint32_u *)v52 = 2;
        *(uint8_t *)(((char *)(v52)) + 4) = 0;
        v53 = ((char *)(v52)) + 6;
        *(uint8_t *)v53 = *(uint8_t *)v53 & 0xfc;
        *(uint8_t *)(((char *)(v52)) + 5) = *(uint8_t *)v25;
        *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
        v54 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 11) << 3);
        *(uint32_u *)v54 = 0x40005;
        *(uint8_t *)(((char *)(v54)) + 4) = 3;
        v55 = ((char *)(v54)) + 6;
        *(uint8_t *)v55 = (*(uint8_t *)v55 & 0xfc) | 2;
        v56 = *(uint8_t *)v25;
        *(uint8_t *)(((char *)(v54)) + 5) = v56;
        *(uint8_t *)v25 = v56 + 1;
        v57 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 12) << 3);
        *(uint32_u *)v57 = 0;
        *(uint8_t *)(((char *)(v57)) + 4) = 0;
        v58 = ((char *)(v57)) + 6;
        *(uint8_t *)v58 = (*(uint8_t *)v58 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v57)) + 5) = *(uint8_t *)v25;
        *(uint8_t *)v37 = *(uint8_t *)v37 + 1;
        v59 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 13) << 3);
        *(uint32_u *)v59 = 0;
        *(uint8_t *)(((char *)(v59)) + 4) = 0;
        v60 = ((char *)(v59)) + 6;
        *(uint8_t *)v60 = (*(uint8_t *)v60 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v59)) + 5) = *(uint8_t *)v25;
        *(uint8_t *)v21 = (uint32_t)v22 + 14;
        *(uint8_t *)v37 = *(uint8_t *)v37 + 1;
    }
    return;
}
