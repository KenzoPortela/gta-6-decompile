#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421197b0.h"
#include "unsorted/1409cfb60.h"

void class_14667d810::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v10, v11;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v12, *v14, *v15, *v17, *v19, *v20, *v22, *v23, *v25, *v27,
        *v28, *v30, *v31, *v33, *v35, *v36, *v38, *v40, *v42, *v43, *v45, *v47, *v49;
    v256_t v13, v16, v18, v21, v24, v26, v29, v32, v34, v37, v39, v41, v44, v46, v48, v50, v51, v52;
    uint8_t local_168[128];

    v1 = (uint32_t)this->vt->vf2(this)   - 1;
    if (v1 > a2) {
        v2 = (uint32_t)a2;
        v3 = (void *)this->f0x8_64;
        v4 = ((char *)(v3)) + v2 * 304;
        v5 = ((char *)(v3)) + (uint64_t)v1 * 304;
        memcpy(local_168, v4, 304);
        memcpy(v4, v5, 304);
        memcpy(v5, local_168, 304);
        v6 = (void *)this->f0x20_64;
        v7 = ((char *)(v6)) + (v2 << 4);
        *(uint128_t *)local_168 = *(uint128_u *)v7;
        v8 = ((char *)(v6)) + ((uint32_t)v1 << 4);
        *(uint128_u *)v7 = *(uint128_u *)v8;
        *(uint128_u *)v8 = *(uint128_t *)local_168;
        v9 = (void *)this->f0x30_64;
        v10 = v2 << 6;
        v11 = (uint32_t)v1 << 6;
        v12 = ((char *)(v9)) + v10;
        v13 = *(v256_u *)v12;
        v14 = ((char *)(v12)) + 32;
        *(v256_u *)&local_168[32] = *(v256_u *)v14;
        *(v256_u *)local_168 = v13;
        v15 = ((char *)(v9)) + v11;
        v16 = *(v256_u *)v15;
        v17 = ((char *)(v15)) + 32;
        *(v256_u *)v14 = *(v256_u *)v17;
        *(v256_u *)v12 = v16;
        v18 = *(v256_u *)local_168;
        *(v256_u *)v17 = *(v256_u *)&local_168[32];
        *(v256_u *)v15 = v18;
        v19 = (void *)this->f0x40_64;
        v20 = ((char *)(v19)) + v10;
        v21 = *(v256_u *)v20;
        v22 = ((char *)(v20)) + 32;
        *(v256_u *)&local_168[32] = *(v256_u *)v22;
        *(v256_u *)local_168 = v21;
        v23 = ((char *)(v19)) + v11;
        v24 = *(v256_u *)v23;
        v25 = ((char *)(v23)) + 32;
        *(v256_u *)v22 = *(v256_u *)v25;
        *(v256_u *)v20 = v24;
        v26 = *(v256_u *)local_168;
        *(v256_u *)v25 = *(v256_u *)&local_168[32];
        *(v256_u *)v23 = v26;
        v27 = (void *)this->f0x50_64;
        v28 = ((char *)(v27)) + v10;
        v29 = *(v256_u *)v28;
        v30 = ((char *)(v28)) + 32;
        *(v256_u *)&local_168[32] = *(v256_u *)v30;
        *(v256_u *)local_168 = v29;
        v31 = ((char *)(v27)) + v11;
        v32 = *(v256_u *)v31;
        v33 = ((char *)(v31)) + 32;
        *(v256_u *)v30 = *(v256_u *)v33;
        *(v256_u *)v28 = v32;
        v34 = *(v256_u *)local_168;
        *(v256_u *)v33 = *(v256_u *)&local_168[32];
        *(v256_u *)v31 = v34;
        v35 = (void *)this->f0x60_64;
        v36 = ((char *)(v35)) + (v2 << 7);
        v37 = *(v256_u *)v36;
        v38 = ((char *)(v36)) + 32;
        v39 = *(v256_u *)v38;
        v40 = ((char *)(v36)) + 64;
        v41 = *(v256_u *)v40;
        v42 = ((char *)(v36)) + 96;
        *(v256_u *)&local_168[96] = *(v256_u *)v42;
        *(v256_u *)&local_168[64] = v41;
        *(v256_u *)&local_168[32] = v39;
        *(v256_u *)local_168 = v37;
        v43 = ((char *)(v35)) + ((uint32_t)v1 << 7);
        v44 = *(v256_u *)v43;
        v45 = ((char *)(v43)) + 32;
        v46 = *(v256_u *)v45;
        v47 = ((char *)(v43)) + 64;
        v48 = *(v256_u *)v47;
        v49 = ((char *)(v43)) + 96;
        *(v256_u *)v42 = *(v256_u *)v49;
        *(v256_u *)v40 = v48;
        *(v256_u *)v38 = v46;
        *(v256_u *)v36 = v44;
        v50 = *(v256_u *)local_168;
        v51 = *(v256_u *)&local_168[32];
        v52 = *(v256_u *)&local_168[64];
        *(v256_u *)v49 = *(v256_u *)&local_168[96];
        *(v256_u *)v47 = v52;
        *(v256_u *)v45 = v51;
        *(v256_u *)v43 = v50;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return;
}
