#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419269f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14082eeb0.h"
#include "unsorted/1409edf70.h"
#include "unsorted/140af8330.h"
#include "unsorted/14165d6a0.h"
#include "unsorted/141927050.h"
#include "unsorted/1419270d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

void class_1463bf710::vf87()
{
    struct s_1419269f0_32 *v1;
    struct s_1419269f0_33 *v2;
    struct s_1419269f0_34 *v3;
    uint32_t v4, v6, v12, v18, v21, v24, v27, v28, v30, v36, v40, v43, v49, v53, v56, v62;
    int32_t v5, v9, v29, v33, v42, v46, v55, v59;
    struct s_1419269f0_35 *v7;
    uint64_t v8, v32, v45, v58;
    void *v10, *v13, *v14, *v15, *v16, *v34, *v37, *v38, *v39, *v47, *v50, *v51, *v52, *v60, *v63;
    struct s_1450cb0e0_0 *v11;
    struct s_1450caf90_0 *v17;
    struct s_1450cb0e0_0 *v19;
    struct s_1450caf90_0 *v20;
    struct s_1450cb0e0_0 *v22;
    struct s_1450caf90_0 *v23;
    struct s_1450cb0e0_0 *v25;
    struct s_1419269f0_36 *v26;
    struct s_1419269f0_37 *v31;
    struct s_1450cb0e0_0 *v35;
    uint8_t v41, v54;
    struct s_1419269f0_38 *v44;
    struct s_1450cb0e0_0 *v48;
    struct s_1419269f0_39 *v57;
    struct s_1450cb0e0_0 *v61;
    uint64_t local_30;

    v1 = (struct s_1419269f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1419269f0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1419269f0_34 *)sub_141927050(this, 0);
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v4 = v3->f0x9c_32;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v5 = v2->f0x3d4_32;
        v6 = (int32_t)(this->f0xd0_32 << 21) >> 5;
        if (v5 >= 1) {
            v7 = ((struct s_14082eeb0_36 *)(((char *)((void *)v2)) + 984));
            v8 = (uint32_t)v5;
            do {
                if ((v7->f0x0_32 ^ v6) >= 256) goto continue_141926a76;
                v9 = v7->f0x4_32;
                if (((uint32_t)v9 & 0x7fffffff) != 0x4210d548) goto continue_141926a76;
                if (v9 >= 0) {
                    if (v7->f0x8_32 == v4) goto L_b12;
                    v10 = ((char *)((void *)v7)) + 8;
                    *(uint32_u *)v10 = v4;
                    goto L_b12;
                }
                v11 = (struct s_1450cb0e0_0 *)v7->f0x8_64;
                if (v11 == NULL) {
                    v12 = 0x4210d548;
                } else {
                    sub_1450cb0e0(v11, ((char *)((void *)v7)) + 8);
                    v12 = v7->f0x4_32 & 0x7fffffff;
                }
                v7->f0x8_64 = 0;
                v7->f0x4_32 = v12;
                v13 = ((char *)((void *)v7)) + 8;
                *(uint32_u *)v13 = v4;
                goto L_b12;
            continue_141926a76:
                v7 = ((struct s_14082eeb0_36 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        if ((uint32_t)v5 != v2->f0x3d0_32) {
            v2->f0x3d4_32 = v5 + 1;
            v14 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v5 << 4);
            *(uint32_u *)(((char *)(v14)) + 984) = v6 | 0xff;
            *(uint32_u *)(((char *)(v14)) + 988) = 0x4210d548;
            v15 = ((char *)(v14)) + 992;
            if (*(uint32_u *)v15 != v4) {
                *(uint32_u *)v15 = v4;
            }
        }
    }
L_b12:
    v16 = ((char *)((void *)v2)) + 848;
    v17 = (struct s_1450caf90_0 *)sub_141927050(this, 0);
    if (v17 != NULL) {
        local_30 = (uint64_t)v17;
        sub_1450caf90(v17, &local_30);
        if ((this->f0xc1_8 & 0x40) != 0) {
            v18 = this->f0xd0_32;
            sub_1419270d0(((struct s_140438b20_0 *)(v16)), (uint32_t)((int32_t)(v18 << 21) >> 21), (uint32_t)((int32_t)(v18 << 18) >> 29), (uint32_t)((int32_t)(v18 << 14) >> 28), 0x6ec9df67, local_30);
        }
        v19 = (struct s_1450cb0e0_0 *)local_30;
        if (v19 != NULL) {
            sub_1450cb0e0(v19, &local_30);
        }
    }
    v20 = (struct s_1450caf90_0 *)sub_141927050(this, 1);
    if (v20 != NULL) {
        local_30 = (uint64_t)v20;
        sub_1450caf90(v20, &local_30);
        if ((this->f0xc1_8 & 0x40) != 0) {
            v21 = this->f0xd0_32;
            sub_1419270d0(((struct s_140438b20_0 *)(v16)), (uint32_t)((int32_t)(v21 << 21) >> 21), (uint32_t)((int32_t)(v21 << 18) >> 29), (uint32_t)((int32_t)(v21 << 14) >> 28), 0x4e17dfd6, local_30);
        }
        v22 = (struct s_1450cb0e0_0 *)local_30;
        if (v22 != NULL) {
            sub_1450cb0e0(v22, &local_30);
        }
    }
    v23 = (struct s_1450caf90_0 *)sub_141927050(this, 2);
    if (v23 != NULL) {
        local_30 = (uint64_t)v23;
        sub_1450caf90(v23, &local_30);
        if ((this->f0xc1_8 & 0x40) != 0) {
            v24 = this->f0xd0_32;
            sub_1419270d0(((struct s_140438b20_0 *)(v16)), (uint32_t)((int32_t)(v24 << 21) >> 21), (uint32_t)((int32_t)(v24 << 18) >> 29), (uint32_t)((int32_t)(v24 << 14) >> 28), 0x376ff7fa, local_30);
        }
        v25 = (struct s_1450cb0e0_0 *)local_30;
        if (v25 != NULL) {
            sub_1450cb0e0(v25, &local_30);
        }
    }
    v26 = (struct s_1419269f0_36 *)this->f0x308_64;
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v27 = v26->f0x4c_32;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v28 = this->f0xd0_32;
        v29 = v2->f0x3d4_32;
        v30 = ((uint32_t)((int32_t)(v28 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v28 << 18) >> 17) & 0xfffff000) | ((int32_t)(v28 << 21) >> 5));
        if (v29 >= 1) {
            v31 = ((struct s_14082eeb0_36 *)(((char *)((void *)v2)) + 984));
            v32 = (uint32_t)v29;
            do {
                if ((v31->f0x0_32 ^ v30) > 255) goto continue_141926b7f;
                v33 = v31->f0x4_32;
                if (((uint32_t)v33 & 0x7fffffff) != 0x773ca5e1) goto continue_141926b7f;
                if (v33 >= 0) {
                    if (v31->f0x8_32 != v27) {
                        v34 = ((char *)((void *)v31)) + 8;
                        *(uint32_u *)v34 = v27;
                        goto L_b27;
                    }
                    goto L_b27;
                }
                v35 = (struct s_1450cb0e0_0 *)v31->f0x8_64;
                if (v35 == NULL) {
                    v36 = 0x773ca5e1;
                } else {
                    sub_1450cb0e0(v35, ((char *)((void *)v31)) + 8);
                    v36 = v31->f0x4_32 & 0x7fffffff;
                }
                v31->f0x8_64 = 0;
                v31->f0x4_32 = v36;
                v37 = ((char *)((void *)v31)) + 8;
                *(uint32_u *)v37 = v27;
                goto L_b27;
            continue_141926b7f:
                v31 = ((struct s_14082eeb0_36 *)(((char *)((void *)v31)) + 16));
                v32 = v32 - 1;
            } while (v32 != 0);
        }
        if ((uint32_t)v29 != v2->f0x3d0_32) {
            v2->f0x3d4_32 = v29 + 1;
            v38 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v29 << 4);
            *(uint32_u *)(((char *)(v38)) + 984) = v30 | 0xff;
            *(uint32_u *)(((char *)(v38)) + 988) = 0x773ca5e1;
            v39 = ((char *)(v38)) + 992;
            if (*(uint32_u *)v39 != v27) {
                *(uint32_u *)v39 = v27;
            }
        }
    }
L_b27:
    if ((this->f0xc1_8 & 0x40) != 0) {
        v40 = this->f0xd0_32;
        v41 = (uint8_t)(this->f0x130_32 >> 21) & 1;
        v42 = v2->f0x3d4_32;
        v43 = ((uint32_t)((int32_t)(v40 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v40 << 18) >> 17) & 0xfffff000) | ((int32_t)(v40 << 21) >> 5));
        if (v42 >= 1) {
            v44 = ((struct s_1409edf70_34 *)(((char *)((void *)v2)) + 984));
            v45 = (uint32_t)v42;
            do {
                if ((v44->f0x0_32 ^ v43) >= 256) goto continue_141926c33;
                v46 = v44->f0x4_32;
                if (((uint32_t)v46 & 0x7fffffff) != 0x769e408c) goto continue_141926c33;
                if (v46 >= 0) {
                    if (v44->f0x8_8 == v41) goto L_b35;
                    v47 = ((char *)((void *)v44)) + 8;
                    *(uint8_t *)v47 = v41;
                    goto L_b35;
                }
                v48 = (struct s_1450cb0e0_0 *)v44->f0x8_64;
                if (v48 == NULL) {
                    v49 = 0x769e408c;
                } else {
                    sub_1450cb0e0(v48, ((char *)((void *)v44)) + 8);
                    v49 = v44->f0x4_32 & 0x7fffffff;
                }
                v44->f0x8_64 = 0;
                v44->f0x4_32 = v49;
                v50 = ((char *)((void *)v44)) + 8;
                *(uint8_t *)v50 = v41;
                goto L_b35;
            continue_141926c33:
                v44 = ((struct s_1409edf70_34 *)(((char *)((void *)v44)) + 16));
                v45 = v45 - 1;
            } while (v45 != 0);
        }
        if ((uint32_t)v42 != v2->f0x3d0_32) {
            v2->f0x3d4_32 = v42 + 1;
            v51 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v42 << 4);
            *(uint32_u *)(((char *)(v51)) + 984) = v43 | 0xff;
            *(uint32_u *)(((char *)(v51)) + 988) = 0x769e408c;
            v52 = ((char *)(v51)) + 992;
            if (*(uint8_t *)v52 != v41) {
                *(uint8_t *)v52 = v41;
            }
        }
    }
L_b35:
    if ((this->f0xc1_8 & 0x40) == 0) {
        return;
    }
    v53 = this->f0xd0_32;
    v54 = this->f0x130_8 >> 7;
    v55 = v2->f0x3d4_32;
    v56 = ((uint32_t)((int32_t)(v53 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v53 << 18) >> 17) & 0xfffff000) | ((int32_t)(v53 << 21) >> 5));
    if (v55 >= 1) {
        v57 = ((struct s_1409edf70_34 *)(((char *)((void *)v2)) + 984));
        v58 = (uint32_t)v55;
        do {
            if ((v57->f0x0_32 ^ v56) >= 256) goto continue_141926cd6;
            v59 = v57->f0x4_32;
            if (((uint32_t)v59 & 0x7fffffff) != 0x2c308702) goto continue_141926cd6;
            if (v59 >= 0) {
                if (v57->f0x8_8 != v54) {
                    v60 = ((char *)((void *)v57)) + 8;
                    *(uint8_t *)v60 = v54;
                }
                return;
            }
            v61 = (struct s_1450cb0e0_0 *)v57->f0x8_64;
            if (v61 == NULL) {
                v62 = 0x2c308702;
            } else {
                sub_1450cb0e0(v61, ((char *)((void *)v57)) + 8);
                v62 = v57->f0x4_32 & 0x7fffffff;
            }
            v57->f0x8_64 = 0;
            v57->f0x4_32 = v62;
            v60 = ((char *)((void *)v57)) + 8;
            *(uint8_t *)v60 = v54;
            return;
        continue_141926cd6:
            v57 = ((struct s_1409edf70_34 *)(((char *)((void *)v57)) + 16));
            v58 = v58 - 1;
        } while (v58 != 0);
    }
    if ((uint32_t)v55 != v2->f0x3d0_32) {
        v2->f0x3d4_32 = v55 + 1;
        v63 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v55 << 4);
        *(uint32_u *)(((char *)(v63)) + 984) = v56 | 0xff;
        *(uint32_u *)(((char *)(v63)) + 988) = 0x2c308702;
        v60 = ((char *)(v63)) + 992;
        if (*(uint8_t *)v60 != v54) {
            *(uint8_t *)v60 = v54;
        }
    }
    return;
}
