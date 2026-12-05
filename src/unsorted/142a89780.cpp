#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a89780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140030e90.h"
#include "unsorted/140037f30.h"
#include "unsorted/140040120.h"
#include "unsorted/1400f6360.h"
#include "unsorted/1400f63b0.h"
#include "unsorted/140193ff0.h"
#include "unsorted/140196e10.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140225110.h"
#include "unsorted/1402b7e80.h"
#include "unsorted/1402b7ec0.h"
#include "unsorted/140313fc0.h"
#include "unsorted/14056e730.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/140968410.h"
#include "unsorted/1409df830.h"
#include "unsorted/1409ed480.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140f13c20.h"
#include "unsorted/1413def30.h"
#include "unsorted/1414f3040.h"
#include "unsorted/141615ed0.h"
#include "unsorted/141661c00.h"
#include "unsorted/1418b7760.h"
#include "unsorted/1419b4e50.h"
#include "unsorted/1419e5ff0.h"
#include "unsorted/141ad0ef0.h"
#include "unsorted/141d8e470.h"
#include "unsorted/141f6f420.h"
#include "unsorted/141fa0080.h"
#include "unsorted/141fb2260.h"
#include "unsorted/141fbf210.h"
#include "unsorted/141fbf420.h"
#include "unsorted/14258df30.h"
#include "unsorted/1428cd220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da86a0.h"
#include "unsorted/144da86d0.h"
#include "unsorted/144daa220.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144e7c850.h"
#include "unsorted/144efc720.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145049700.h"
#include "unsorted/1450498a0.h"
#include "unsorted/1451d2410.h"
#include "unsorted/14556aef0.h"
#include "unsorted/14556b330.h"
#include "unsorted/1455b4180.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456dd500.h"
#include "unsorted/1457d7640.h"
#include "unsorted/1458012e0.h"
#include "unsorted/145a66e50.h"
#include "unsorted/145b32780.h"

struct class_14631cdd0 *class_14631cdd0::deleting_dtor(uint32_t a2)
{
    sub_142a8a680(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14631cdd0::vf5(void *a2, uint64_t a3)
{
    void *v1;
    uint16_t v2;

    v1 = (void *)sub_140968480(a2, 1);
    v2 = (uint16_t)sub_1413def30(this, a2, 0, 255);
    return sub_1409686d0(this, v1, VCALL(v1, 5)(v1, a2, a3), v2);
}

uint64_t class_14631cdd0::vf12(uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (this->f0x18_32 > a2) {
        v1 = this->f0x20_64 + (uint64_t)a2 * 24;
        v2 = *(uint64_u *)v1;
        if (v2 != -1) {
            v3 = *(ptr_u *)(v1 + 16);
            return VCALL(v3, 12)(v3, v2);
        }
    }
    return 0xffffffff;
}

uint64_t class_14631cdd0::vf47(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if (this->f0x18_32 > a2) {
        v1 = this->f0x20_64 + (uint64_t)a2 * 24;
        if (*(uint64_u *)v1 != -1) {
            v2 = *(ptr_u *)(v1 + 16);
            return VCALL(v2, 48)(v2, 0);
        }
    }
    return 2;
}

uint64_t class_14631cdd0__vf48(uint64_t a1, void *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)sub_140968480(a2, 1);
        if (v1 != NULL) {
            return VCALL(v1, 48)(v1, a2);
        }
    }
    return 2;
}

int8_t class_14631cdd0::vf56(uint32_t a2)
{
    if (this->f0x18_32 <= a2) {
        return 0;
    }
    return *(uint64_u *)(this->f0x20_64 + (uint64_t)a2 * 24) != -1;
}

uint64_t sub_142a89900(void)
{
    return (uint64_t)"RawStreamer";
}

int8_t class_14631cdd0::vf81()
{
    return this->f0x27a8_32 != 0;
}

int32_t class_14631cdd0::vf82()
{
    return this->f0x27a8_32;
}

int32_t class_14631cdd0::vf88(uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_108[256];

    v1 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640) + (a2 & 0x3ff) * 48 + 40);
    if (v1 != 255) {
        v2 = v1;
    } else {
        this->vf90(a2, local_108, 256, 0);
        v3 = (void *)strrchr(local_108, 46);
        if (v3 == NULL) {
            v2 = 255;
        } else {
            v2 = sub_14056ee50(((char *)(v3)) + 1);
        }
    }
    return v2;
}

uint64_t class_14631cdd0::vf92(uint32_t a2)
{
    return *(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640) + (a2 & 0x3ff) * 48 + 16);
}

uint64_t class_14631cdd0::vf93(uint32_t a2)
{
    uint64_t v1, v2;

    v1 = (a2 & 0x3ff) * 48 + *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640);
    if ((uint8_t)this->vf97(a2) == 0) {
        v2 = *(uint64_u *)(v1 + 16);
    } else {
        v2 = (*(uint32_u *)(v1 + 12) & 0xfffffff0) + (*(uint32_u *)(v1 + 8) & 0x7ffffff0);
    }
    return v2;
}

void *class_14631cdd0::vf99(void *a2, uint32_t a3)
{
    *(uint64_u *)a2 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a3 >> 10) & 0x3f) << 3) + 9640) + (a3 & 0x3ff) * 48 + 8);
    return a2;
}

void class_14631cdd0::vf123(struct s_140040120_33 *a2)
{
    struct class_14631cdd0 *self = this;
    uint64_t r12;
    uint128_t xmm7;
    uint16_t v1, v41, v48, v49, v87, v118, v120, v125, v126;
    void *v2, *v5, *v8, *v13, *v19, *v21, *v30, *v37, *v39, *v40, *v42, *v47, *v51, *v77, *v81, *v84,
        *v85, *v86, *v97, *v98, *v104, *v105, *v106, *v108, *v116, *v117, *v136;
    uint64_t v3, v4, v6, v7, v10, v11, v12, v15, v16, v18, v20, v23, v24, v25, v27, v29, v31, v35, v43,
        v45, v50, v59, v69, v70, v71, v72, v73, v75, v78, v79, v80, v82, v83, v88, v89, v91, v94, v96,
        v101, v102, v103, v107, v111, v113, v115, v121, v130, v137, v138;
    uint128_t v9, v57, v63, v65;
    uint32_t v14, v17, v22, v28, v32, v33, v34, v36, v44, v46, v52, v53, v66, v67, v93, v95, v100, v110,
        v112, v114, v119, v122, v123, v124, v127, v128, v129, v131, v133, v134, v135;
    struct s_142a89a70_33 *v26, *v54, *v60, *v68;
    struct s_142a89a70_35 *v38;
    v256_t v55, v56, v58, v61, v62, v64;
    struct s_142a89a70_34 *v74;
    struct s_142a89a70_36 *v76;
    struct s_144db9200_0 *v90;
    struct s_142a89a70_40 *v92;
    struct s_142a89a70_41 *v99;
    struct s_144db9200_0 *v109;
    bool v132;
    uint8_t local_1f1;
    uint8_t local_1f0[8];
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[32];
    uint8_t local_178[12];

    v1 = a2->f0x8_16;
    local_1b8 = (uint64_t)self;
    if (v1 == 0) {
        local_1e4 = 0;
        v2 = NULL;
        v3 = 0;
        v4 = v1;
        v5 = NULL;
    } else {
        v6 = (uint64_t)v1 << 3;
        v5 = (void *)sub_144d9c140(8, v6);
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (v8 != NULL) {
                *(uint64_u *)v8 = 0;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
        if (a2->f0x8_16 == 0) {
            local_1e4 = 0;
            v2 = NULL;
            v3 = 0;
            v4 = v1;
        } else {
            local_1d0 = (uint64_t)v5;
            local_1b0 = v1;
            v9 = v_eq32x4(xmm7, xmm7);
            local_1d8 = 0;
            local_1e4 = 0;
            local_1e0 = 0;
            local_1c8 = (uint64_t)a2;
            *(v256_u *)local_198 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v10 = 0;
            v11 = 0;
            do {
                sub_140004b40(((struct s_140004b40_0 *)(&g_147bc7fa0)));
                v12 = v10 << 3;
                v13 = (void *)sub_140968480(((void *)(*(uint64_u *)(a2->f0x0_64 + v12))), 1);
                if (v13 == NULL) {
                    v14 = v11;
                } else {
                    VCALL(v13, 40)(v13, local_178, 256, *(uint64_u *)(a2->f0x0_64 + v12));
                    sub_1455b4180(local_178, local_178);
                    if (self->f0x27b0_32 != 0) {
                        v15 = sub_144db9200(((struct s_140008d40_0 *)(local_178)), strlen(local_178));
                        v16 = self->f0x27b8_64;
                        v17 = self->f0x27b0_32 - 1;
                        v18 = (uint32_t)v15 & v17;
                        v19 = *(ptr_u *)(v16 + (v18 << 4));
                        while (v19 != NULL) {
                            if ((uint32_t)strcmp(v19, local_178) != 0) goto continue_142a89bf5;
                            v14 = v11;
                            a2 = (struct s_142a89a70_1 *)local_1c8;
                            goto continue_b58;
                        continue_142a89bf5:
                            v18 = (uint32_t)(((v18 << 4) + (v16 + 16) - v16) >> 4) & v17;
                            v19 = *(ptr_u *)(v16 + (v18 << 4));
                        }
                    }
                    v20 = sub_140968480(local_178, 1);
                    if (v20 != 0) {
                        v21 = (void *)sub_144fb5bf0(local_178, 0xffffffff);
                        v22 = v11 + 1;
                        sub_140c1b970(((void *)(local_1d0 + ((uint64_t)(uint16_t)v11 << 3))), v21);
                        sub_144fb0750(v21);
                        v23 = (uint32_t)(uint16_t)v22 - 1;
                        v24 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                        v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                        v26 = (struct s_142a89a70_33 *)local_1e0;
                        v14 = v22;
                        for (;;) {
                            v27 = local_1d8;
                            if ((uint32_t)v27 != 0) {
                                v28 = v27 - 1;
                                local_1e0 = (uint64_t)v26;
                                v29 = v28 & ((uint32_t)(v25 >> 33) ^ (uint32_t)v25);
                                v30 = ((char *)((void *)v26)) + v29 * 24;
                                v31 = *(uint64_u *)v30;
                                if (v31 != v20) {
                                    for (;;) {
                                        if (v31 == 0) {
                                            if (local_1e4 == (uint32_t)v27 * 75 / 100) goto L_142a89d18;
                                            *(uint64_u *)v30 = v20;
                                            v32 = (uint32_t)(((uint64_t)v30 - (uint64_t)v26) >> 3) * 0xaaaaaaab;
                                            v33 = v27;
                                            if ((uint32_t)v27 != v32) {
                                                v34 = v32;
                                                for (;;) {
                                                    v35 = v34;
                                                    if (*(uint64_u *)(((char *)((void *)v26)) + v35 * 24) != 0) break;
                                                    v36 = v34 + 1;
                                                    if ((uint32_t)v27 == v36) goto L_b65;
                                                    v34 = v36;
                                                }
                                                v33 = v35;
                                            }
                                        L_b65:
                                            local_1e4 = local_1e4 + 1;
                                            *(uint32_u *)local_1f0 = v14;
                                            v37 = ((char *)((void *)v26)) + (uint64_t)v33 * 24;
                                            v38 = ((struct s_140145b90_0 *)(((char *)(v37)) + 8));
                                            v39 = ((char *)(v37)) + 16;
                                            v40 = (void *)local_1d0;
                                            v38->f0x0_64 = 0;
                                            *(uint32_u *)v39 = 0;
                                            v41 = 0;
                                            v42 = NULL;
                                            v43 = *(uint64_u *)(((char *)(v40)) + (v23 << 3));
                                            goto L_b51;
                                        }
                                        v29 = ((uint32_t)(((uint64_t)v30 - (uint64_t)v26 + 24) >> 3) * 0xaaaaaaab) & v28;
                                        v30 = ((char *)((void *)v26)) + v29 * 24;
                                        v31 = *(uint64_u *)v30;
                                        if (v31 == v20) break;
                                    }
                                }
                                v44 = v27;
                                if ((uint32_t)v27 != (uint32_t)v29) {
                                    for (;;) {
                                        v45 = (uint32_t)v29;
                                        if (*(uint64_u *)(((char *)((void *)v26)) + v45 * 24) != 0) break;
                                        v46 = (uint32_t)v29 + 1;
                                        if ((uint32_t)v27 == v46) goto L_b49;
                                        v29 = v46;
                                    }
                                    v44 = v45;
                                }
                            L_b49:
                                v47 = ((char *)((void *)v26)) + (uint64_t)v44 * 24;
                                v39 = ((char *)(v47)) + 16;
                                v48 = *(uint16_u *)v39;
                                v49 = *(uint16_u *)(((char *)(v47)) + 18);
                                v38 = ((struct s_140145b90_0 *)(((char *)(v47)) + 8));
                                v42 = (void *)v38->f0x0_64;
                                v43 = *(uint64_u *)(local_1d0 + (v23 << 3));
                                if (v48 != v49) {
                                    v50 = v48;
                                    v51 = v42;
                                    self = (struct class_14631cdd0 *)local_1b8;
                                    break;
                                }
                                *(uint32_u *)local_1f0 = v14;
                                v41 = v49;
                                goto L_b51;
                            }
                        L_142a89d18:
                            v52 = v27 << 1;
                            v53 = v52 < 33 ? 32 : v52;
                            v54 = (struct s_142a89a70_33 *)sub_144d9c140(8, ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4));
                            v55 = zext256_64((uint64_t)v53 - 1);
                            v56 = v_shuffle64x4(v55, v55, 0, 0, 0, 0);
                            v57 = trunc128_256(v56) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v58 = xor256(v56, *(v256_u *)local_198);
                            v59 = 0;
                            v60 = v54;
                            do {
                                v61 = v_shuffle64x4(zext256_64(v59), zext256_64(v59), 0, 0, 0, 0);
                                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v61) ^ u128(0x8000000000000000, 0x8000000000000000), v57) & 1) != 0) {
                                    v60->f0x0_64 = 0;
                                }
                                v62 = or256(v61, *(v256_u *)&g_145f43780);
                                v63 = v_sgt64x2(trunc128_256(v62) ^ u128(0x8000000000000000, 0x8000000000000000), v57);
                                if (((uint8_t)((v_shuffle32x4(v63, v63, 2, 2, 2, 2) ^ v9) >> 32) & 1) != 0) {
                                    v60->f0x18_64 = 0;
                                }
                                v64 = v_sgt64x4(xor256(v62, *(v256_u *)local_198), v58);
                                v65 = extract64_256(v64, 128);
                                if (((uint8_t)((v_shuffle64x2(v65, v65, 0, 0) ^ v9) >> 64) & 1) != 0) {
                                    v60->f0x30_64 = 0;
                                }
                                if (((uint8_t)((v_shuffle32x4(extract128_256(v64, 128), extract128_256(v64, 128), 2, 2, 2, 2) ^ v9) >> 96) & 1) != 0) {
                                    v60->f0x48_64 = 0;
                                }
                                v59 = v59 + 4;
                                v60 = ((struct s_1414f3540_32 *)(((char *)((void *)v60)) + 96));
                            } while ((((uint64_t)v53 + 3) & 0xfffffffffffffffc) != v59);
                            v66 = local_1d8;
                            if (v66 != 0) {
                                v67 = v53 - 1;
                                local_1c0 = (uint64_t)v26 + (uint64_t)v66 * 24;
                                v68 = v26;
                                for (;;) {
                                    v69 = v68->f0x0_64;
                                    *(uint64_u *)local_1f0 = v69;
                                    if (v69 != 0) {
                                        v70 = *(uint64_u *)local_1f0;
                                        v71 = ((v70 >> 33) ^ v70) * 0xff51afd7ed558ccd;
                                        v72 = ((v71 >> 33) ^ v71) * 0xc4ceb9fe1a85ec53;
                                        v73 = v67 & ((uint32_t)(v72 >> 33) ^ (uint32_t)v72);
                                        v74 = ((struct s_14020bbd0_32 *)(((char *)((void *)v54)) + v73 * 24));
                                        if (v74->f0x0_64 != 0) {
                                            do {
                                                v73 = v67 & ((uint32_t)(((uint64_t)&v54->f0x18_64 + v73 * 24 - (uint64_t)v54) >> 3) * 0xaaaaaaab);
                                                v74 = ((struct s_14020bbd0_32 *)(((char *)((void *)v54)) + v73 * 24));
                                            } while (v74->f0x0_64 != 0);
                                        }
                                        v74->f0x0_64 = *(uint64_u *)local_1f0;
                                        v74->f0x8_64 = v68->f0x8_64;
                                        v74->f0x10_32 = v68->f0x10_32;
                                        *(uint128_u *)v68 = 0;
                                        v68->f0x10_32 = 0;
                                    }
                                    if ((uint64_t)&v68->f0x18_64 == local_1c0) break;
                                    v68 = ((struct s_1414f3540_32 *)(((char *)((void *)v68)) + 24));
                                }
                            }
                            local_1d8 = v53;
                            v14 = v14;
                            if (v26 == NULL) {
                                v26 = v54;
                            } else {
                                sub_144d9c130(((uint64_t)(v26)));
                                local_1d8 = v53;
                                v26 = v54;
                            }
                        }
                    L_b56:
                        *(uint16_u *)v39 = v50 + 1;
                        *(uint64_u *)(((char *)(v51)) + ((uint64_t)(uint16_t)v50 << 3)) = v43;
                        a2 = (struct s_142a89a70_1 *)local_1c8;
                        goto continue_b58;
                    L_b51:
                        v75 = (uint64_t)v41 << 3;
                        v51 = (void *)sub_144d9c140(8, v75 + 128);
                        memcpy(v51, v42, v75);
                        if (v42 != NULL) {
                            sub_144d9c130(((uint64_t)(v42)));
                        }
                        v38->f0xa_16 = v41 + 16;
                        v38->f0x0_64 = (uint64_t)v51;
                        v50 = *(uint16_u *)v39;
                        v14 = *(uint32_u *)local_1f0;
                        self = (struct class_14631cdd0 *)local_1b8;
                        goto L_b56;
                    }
                    v14 = v11;
                    a2 = (struct s_142a89a70_1 *)local_1c8;
                }
            continue_b58:
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc7fa0)));
                v10 = v10 + 1;
                v11 = v14;
            } while (v10 < a2->f0x8_16);
            v2 = (void *)local_1e0;
            r12 = (uint64_t)local_178;
            v3 = local_1d8;
            v4 = local_1b0;
            v5 = (void *)local_1d0;
        }
    }
    v76 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_1e0 = (uint64_t)v2;
    if (v76->f0x8_8 == 0) {
        sub_1455db994();
        v77 = (void *)*(uint64_t __seg_gs *)0x58;
        v78 = *(uint64_u *)v77 + 2168;
        v79 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v78;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v77)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)local_1e0;
    } else {
        v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2168;
        v79 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v78;
    }
    *(uint8_t *)v78 = 1;
    if ((uint32_t)v3 == 0) {
        v80 = 0;
    } else {
        v81 = v2;
        v80 = 0;
        while (*(uint64_u *)v81 == 0) {
            v80 = v80 + 1;
            if ((uint32_t)v3 == v80) goto L_b81;
            v81 = ((char *)(v81)) + 24;
        }
    }
    if ((uint32_t)v80 != (uint32_t)v3) {
        local_1b0 = v4;
        local_1d0 = (uint64_t)v5;
        local_1d8 = v3;
        local_1a0 = v78;
        local_1f1 = v79;
        local_1c0 = (uint64_t)&self->f0x27b0_32;
        *(uint64_u *)local_1a8 = (uint32_t)v3;
        v82 = (uint32_t)v80;
        for (;;) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147bc7fa0)));
            v83 = v82 * 24;
            v84 = ((char *)(v2)) + v83;
            v85 = ((char *)(v84)) + 8;
            v86 = *(ptr_u *)v84;
            *(uint64_u *)local_178 = 0;
            *(uint32_u *)&local_178[8] = 0;
            VCALL(v86, 52)(v86, v85, local_178);
            v87 = *(uint16_u *)(((char *)(v84)) + 16);
            local_1c8 = (uint64_t)v85;
            if (((v87 == 0) | (v87 != *(uint16_u *)&local_178[8])) == 0) {
                v79 = *(uint32_u *)local_1c0;
                *(uint64_u *)local_198 = local_1e0 + v83;
                v88 = 0;
                do {
                    if ((uint32_t)v79 != 0) {
                        v89 = *(uint64_u *)local_1c8 + (v88 << 3);
                        v90 = ((struct s_140008d40_0 *)(*(ptr_u *)v89));
                        if (v90 != NULL) {
                            v91 = sub_144db9200(v90, strlen(v90));
                            v92 = (struct s_142a89a70_40 *)local_1b8;
                            v93 = v92->f0x27b0_32;
                            v94 = v92->f0x27b8_64;
                            v95 = v93 - 1;
                            v96 = (uint32_t)v91 & v95;
                            v97 = *(ptr_u *)(v94 + (v96 << 4));
                            if (v97 != NULL) {
                                v98 = *(ptr_u *)v89;
                                if (v98 != NULL) {
                                    do {
                                        if ((uint32_t)strcmp(v97, v98) == 0) {
                                            v79 = v93;
                                            goto continue_b143;
                                        }
                                        v96 = (uint32_t)(((v96 << 4) + (v94 + 16) - v94) >> 4) & v95;
                                        v97 = *(ptr_u *)(v94 + (v96 << 4));
                                    } while (v97 != NULL);
                                }
                            }
                        }
                    }
                    v99 = (struct s_142a89a70_41 *)local_1b8;
                    v100 = v99->f0x27a8_32;
                    v101 = (uint64_t)v100 & 0x3ff;
                    if (v101 == 0) {
                        v102 = sub_144f97130(0xc000);
                        if (v102 != 0) {
                            v103 = 16;
                            do {
                                v104 = (void *)(v102 + v103);
                                *(uint128_u *)v104 = 0;
                                *(uint64_u *)(((char *)(v104)) + 16) = 0;
                                v103 = v103 + 48;
                            } while (v103 != 0xc010);
                        }
                        *(uint64_u *)(((char *)((void *)v99)) + ((uint64_t)(v100 >> 10) << 3) + 9640) = v102;
                    } else {
                        v102 = *(uint64_u *)(((char *)((void *)v99)) + ((uint64_t)(v100 >> 10) << 3) + 9640);
                    }
                    v105 = (void *)local_1c8;
                    v99->f0x27a8_32 = v100 + 1;
                    v106 = (void *)(v102 + ((uint32_t)(v101 * 3) << 4));
                    v107 = v88 << 3;
                    *(uint64_u *)(((char *)(v106)) + 32) = sub_144fb5bf0(((void *)(*(uint64_u *)(*(uint64_u *)v105 + v107))), 0xffffffff);
                    *(uint8_t *)(((char *)(v106)) + 40) = 255;
                    sub_142a8a670(v106, ((void *)((v88 << 5) + *(uint64_u *)local_178)));
                    v108 = *(ptr_u *)(*(uint64_u *)v105 + v107);
                    *(uint32_u *)local_1f0 = v99->f0x27a8_32 - 1;
                    v109 = (struct s_144db9200_0 *)sub_144fb5bf0(v108, 0xffffffff);
                    for (;;) {
                        if (*(uint32_u *)local_1c0 == 0) {
                            v110 = 0;
                        } else {
                            v111 = sub_144db9200(v109, strlen(v109));
                            v112 = v99->f0x27b0_32;
                            v113 = v99->f0x27b8_64;
                            v114 = v112 - 1;
                            v115 = (uint32_t)v111 & v114;
                            v116 = (void *)(v113 + (v115 << 4));
                            v117 = *(ptr_u *)v116;
                            if (v109 == NULL) {
                                if (v117 != NULL) {
                                    for (;;) {
                                        v115 = (uint32_t)(((v115 << 4) + (v113 + 16) - v113) >> 4) & v114;
                                        v116 = (void *)(v113 + (v115 << 4));
                                        if (*(uint64_u *)v116 == 0) break;
                                    }
                                }
                            } else {
                                while (v117 != NULL) {
                                    if ((uint32_t)strcmp(v117, v109) != 0) goto continue_142a8a48c;
                                    for (;;) {
                                        if (v112 == (uint32_t)v115) break;
                                        if (*(uint64_u *)(v113 + ((uint64_t)(uint32_t)v115 << 4)) == 0) goto continue_142a8a5a4;
                                        v79 = v112;
                                        v118 = *(uint32_u *)local_1f0;
                                        *(uint16_u *)(v113 + ((uint64_t)(uint32_t)v115 << 4) + 8) = v118;
                                        goto continue_b143;
                                    continue_142a8a5a4:
                                        v115 = (uint32_t)v115 + 1;
                                    }
                                    v119 = v112;
                                    v79 = v112;
                                    v120 = *(uint32_u *)local_1f0;
                                    *(uint16_u *)(v113 + ((uint64_t)v119 << 4) + 8) = v120;
                                    goto continue_b143;
                                continue_142a8a48c:
                                    v115 = (uint32_t)(((v115 << 4) + (v113 + 16) - v113) >> 4) & v114;
                                    v116 = (void *)(v113 + (v115 << 4));
                                    v117 = *(ptr_u *)v116;
                                }
                            }
                            v99 = (struct s_142a89a70_41 *)local_1b8;
                            if (v99->f0x27b4_32 != v112 * 75 / 100) break;
                            v110 = v112;
                        }
                        sub_141fbf210(((struct s_141fbf210_0 *)(local_1c0)), v110 << 1);
                    }
                    *(ptr_u *)v116 = v109;
                    v99->f0x27b4_32 = v99->f0x27b4_32 + 1;
                    v121 = v99->f0x27b8_64;
                    v122 = v99->f0x27b0_32;
                    v123 = (uint32_t)(((uint64_t)v116 - v121) >> 4);
                    if (v122 == v123) {
                        v124 = v123;
                        v79 = v123;
                        v125 = *(uint32_u *)local_1f0;
                        *(uint16_u *)(v121 + ((uint64_t)v124 << 4) + 8) = v125;
                    } else {
                        v126 = *(uint32_u *)local_1f0;
                        v127 = v123;
                        do {
                            if (*(uint64_u *)(v121 + ((uint64_t)v127 << 4)) != 0) {
                                v79 = v122;
                                *(uint16_u *)(v121 + ((uint64_t)v127 << 4) + 8) = v126;
                                goto continue_b143;
                            }
                            v128 = v127 + 1;
                            v127 = v128;
                        } while (v122 != v127);
                        v129 = v122;
                        v79 = v122;
                        *(uint16_u *)(v121 + ((uint64_t)v129 << 4) + 8) = v126;
                    }
                continue_b143:
                    v88 = v88 + 1;
                } while (v88 < *(uint16_u *)(*(uint64_u *)local_198 + 16));
            }
            if (*(uint16_u *)&local_178[10] != 0) {
                v130 = *(uint64_u *)local_178;
                if (v130 != 0) {
                    sub_144d9c130(v130);
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc7fa0)));
            v4 = local_1b0;
            v5 = (void *)local_1d0;
            v2 = (void *)local_1e0;
            v78 = local_1a0;
            v79 = (v79 & 0xffffffffffffff00) | local_1f1;
            v131 = local_1d8;
            v132 = (uint32_t)v80 == v131;
            for (;;) {
                if (v132) goto L_b81;
                for (;;) {
                    v133 = (uint32_t)v80 + 1;
                    if (v133 >= v131) {
                        v132 = v133 == v131;
                        v80 = v133;
                        break;
                    }
                    if (*(uint64_u *)(((char *)(v2)) + (uint64_t)v133 * 24) != 0) goto break_142a8a654;
                    v80 = v133;
                }
            }
        break_142a8a654:
            if (v133 == *(uint32_u *)local_1a8) break;
            v82 = v133;
            v80 = v133;
        }
    }
L_b81:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)local_1e0;
    }
    *(uint8_t *)v78 = v79;
    v134 = local_1e4;
    if (v134 != 0) {
        v135 = v134;
        v136 = v2;
        for (;;) {
            if (*(uint64_u *)v2 == 0) goto continue_b90;
            *(uint64_u *)v2 = 0;
            if (*(uint16_u *)(((char *)(v2)) + 18) != 0) {
                v137 = *(uint64_u *)(((char *)(v2)) + 8);
                if (v137 != 0) {
                    sub_144d9c130(v137);
                }
            }
            v135 = v135 - 1;
            v136 = (void *)local_1e0;
        continue_b90:
            if (v135 != 0) {
                v2 = ((char *)(v2)) + 24;
            } else {
                v2 = v136;
                break;
            }
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    if (v4 == 0) {
        return;
    }
    v138 = 0;
    do {
        sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + v138))));
        v138 = v138 + 8;
    } while ((uint32_t)v4 << 3 != v138);
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

uint128_t sub_142a8a670(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)a1 = v1;
    return trunc128_256(v1);
}

void sub_142a8a680(struct class_14631cdd0 *a1)
{
    uint32_t v1, v2, v3, v5, v8, v15, v17, v18, v19;
    uint64_t v4, v6, v7, v10, v12, v13, v14;
    void *v9, *v11, *v16, *v20;

    sub_1456dd5f0(((struct s_1456dd5f0_0 *)(*(uint64_u *)&g_1498d4b30)), 0);
    v1 = a1->f0x27a8_32;
    if (v1 >= 2) {
        v2 = 1;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v2 >> 10) << 3) + 9640) + (v2 & 0x3ff) * 48 + 32);
            if (v4 != 0) {
                sub_144d9c130(v4);
                v3 = a1->f0x27a8_32;
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < v3);
    }
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 9640);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v6 = v6 + 1;
    } while (v6 != 64);
    v8 = a1->f0x27b0_32;
    v9 = (void *)a1->f0x27b8_64;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        while (*(uint64_u *)v11 == 0) {
            v10 = v10 + 1;
            if (v8 == v10) goto L_b27;
            v11 = ((char *)(v11)) + 16;
        }
    }
    if ((uint32_t)v10 != v8) {
        v12 = ((uint64_t)(uint32_t)v10 << 4) + (uint64_t)v9;
        do {
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            if ((uint32_t)v10 == v8) {
                v14 = v8;
                v15 = v8;
                goto continue_b26;
            }
            v15 = (uint32_t)v10 + 1;
            for (;;) {
                if (v15 >= v8) {
                    if (v15 == v8) break;
                } else {
                    v14 = v15;
                    if (*(uint64_u *)(((char *)(v9)) + (v14 << 4)) != 0) goto continue_b26;
                }
                v15 = v15 + 1;
            }
            v14 = v8;
            v15 = v8;
        continue_b26:
            v16 = (void *)a1->f0x27b8_64;
            v12 = (v14 << 4) + (uint64_t)v9;
            v10 = v15;
        } while (v12 != ((uint64_t)a1->f0x27b0_32 << 4) + (uint64_t)v16);
        v9 = v16;
    }
L_b27:
    *(uint64_u *)&g_147bc7fc0 = 0;
    v17 = a1->f0x27b4_32;
    if (v17 != 0) {
        v18 = v17;
        do {
            if (*(uint64_u *)v9 != 0) {
                v19 = v18 - 1;
                *(uint64_u *)v9 = 0;
                a1->f0x27b4_32 = v19;
                v18 = v19;
            }
            v9 = ((char *)(v9)) + 16;
        } while (v18 != 0);
        v9 = (void *)a1->f0x27b8_64;
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x27b0_32 = 0;
    a1->f0x27b8_64 = 0;
    a1->f0x1c_32 = 0;
    v20 = (void *)a1->f0x20_64;
    if (((v20 == NULL) | ((uint64_t)a1 + 40 == (uint64_t)v20)) == 0) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    a1->f0x18_32 = 400;
    a1->f0x20_64 = 0;
    return;
}

struct s_142a8a840_0 *sub_142a8a840(struct s_142a8a840_0 *a1)
{
    *(uint64_u *)a1 = 0x722e6e696e676973;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x67726174736b636f;
    a1->f0x10_64 = 0x6d6f632e73656d61;
    a1->f0x18_8 = 0;
    return a1;
}

int32_t sub_142a8a870(uint32_t a1)
{
    uint64_t r14;
    uint64_t v1, v5, v6, v7;
    void *v2;
    struct s_142a8a870_32 *v3;
    bool v4;
    uint32_t v8;

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v1 = a1;
    v2 = (void *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142a8a870_32 *)VCALL(v2, 127)(v2, 0x286030a358a789fb, v1);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = (r14 & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_1428ceb90(v3->f0x38_64) == 1);
    }
    v6 = VCALL(v2, 126)(v2, 0xa096526ac706b66b, v1);
    v7 = VCALL(v2, 94)(v2, v1);
    if ((uint8_t)v7 != 0) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v8 = (v5 & 0xffffffffffffff00) | (((uint8_t)v5 | (v4 & (uint8_t)v6)) & (uint8_t)VCALL(v2, 126)(v2, 0xe0c12d7a5d4884c5, v1));
    return v8;
}

void sub_142a8a940(void)
{
    uint32_t v1;
    struct s_142a8a680_0 *v2;

    v1 = *(uint32_u *)&g_147bc7f60;
    *(uint32_u *)&g_147bc7f60 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    sub_1458012e0();
    v2 = ((struct class_14631cdd0 *)(*(ptr_u *)&g_147bc7fc0));
    if (v2 != NULL) {
        sub_142a8a680(v2);
        sub_144d9c130(((uint64_t)(v2)));
        *(uint64_u *)&g_147bc7fc0 = 0;
    }
    sub_142a8a990(); return;
}

void sub_142a8a990(void)
{
    void *v1, *v4, *v5, *v11, *v12, *v15, *v16, *v18, *v21, *v22, *v24, *v25;
    uint64_t v2, v3, v6, v7, v8, v14, v17, v19, v20, v23, v28, v29, v30, v31;
    struct s_142a8a990_32 *v9;
    struct s_142a8a990_33 *v10;
    uint32_t v13;
    struct s_142a8ac90_0 *v26;
    struct s_142a8a990_34 *v27;

    *(uint8_t *)&g_147bc7f64 = 1;
    sub_144daa220(((void *)(*(uint64_u *)&g_147bc7f68)), 1);
    sub_145b32780(((void *)(*(uint64_u *)&g_147bc7f70)));
    CloseHandle(((void *)(*(uint64_u *)&g_147bc7f68)));
    v1 = *(ptr_u *)&g_147bc7f80;
    if (v1 != NULL) {
        *(uint64_u *)((uint64_t)v1 + 0x126398) = 8;
        v2 = *(uint64_u *)((uint64_t)v1 + 0x126380);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)((uint64_t)v1 + 0x126388);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v4 = (void *)((uint64_t)v1 + 0x124364);
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
        }
        *(uint64_u *)((uint64_t)v1 + 0x124368) = 0;
        *(uint32_u *)((uint64_t)v1 + 0x124360) = 2048;
        v5 = (void *)((uint64_t)v1 + 0x122354);
        if (*(uint32_u *)v5 != 0) {
            *(uint32_u *)v5 = 0;
        }
        *(uint64_u *)((uint64_t)v1 + 0x122358) = 0;
        *(uint32_u *)((uint64_t)v1 + 0x122350) = 2048;
        v6 = *(uint64_u *)((uint64_t)v1 + 0x11e318);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v7 = *(uint64_u *)((uint64_t)v1 + 0x11e320);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v8 = 0x11e308;
        do {
            v9 = ((struct s_142a8a990_32 *)(*(ptr_u *)(((char *)(v1)) + v8 - 8)));
            if (v9 == NULL) goto continue_b15;
            v10 = (struct s_142a8a990_33 *)v9->f0x0_64;
            if (v10 != NULL) {
                v11 = (void *)v10->f0x10_64;
                VCALL(v11, 67)(v11, v10);
                v9->f0x0_64 = 0;
            }
            v12 = (void *)v9->f0x18_64;
            v13 = v9->f0x14_32;
            if (v13 != 0) {
                v14 = 0;
                do {
                    v15 = ((char *)(v12)) + v14;
                    *(uint32_u *)(((char *)(v15)) + 68) = 0;
                    v16 = ((char *)(v15)) + 72;
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    *(uint32_u *)(((char *)(v15)) + 64) = 0;
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)(((char *)(v15)) + 52) = 0;
                    v18 = ((char *)(v15)) + 56;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)(((char *)(v15)) + 48) = 0;
                    *(uint64_u *)v18 = 0;
                    v14 = v14 + 80;
                } while (((uint64_t)v13 << 4) + ((uint64_t)v13 << 6) != v14);
                v12 = (void *)v9->f0x18_64;
            }
            v9->f0x14_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            sub_144d9c130(((uint64_t)(v9)));
        continue_b15:
            v8 = v8 - 8;
        } while (v8 != 0x11e188);
        *(uint64_u *)((uint64_t)v1 + 0x11dd78) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11d948) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11d518) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11d0e8) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11ccb8) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11c888) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11c458) = 256;
        *(uint64_u *)((uint64_t)v1 + 0x11c028) = 256;
        v20 = 0x11bfa8;
        do {
            v21 = ((char *)(v1)) + v20;
            v22 = *(ptr_u *)(((char *)(v21)) + 48);
            if (v22 != NULL) {
                VCALL(v22, 0)(v22, 1);
            }
            v23 = *(uint64_u *)(((char *)(v21)) + 40);
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            v24 = *(ptr_u *)v21;
            if (v24 != NULL) {
                VCALL(v24, 0)(v24, 1);
            }
            v20 = v20 - 568;
        } while (v20 != -88);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v25 = *(ptr_u *)&g_147bc7f78;
    v26 = ((struct s_142a8ac90_0 *)(*(ptr_u *)&g_147bc7f88));
    *(uint64_u *)&g_147bc7f80 = 0;
    sub_142a8ac90(v26, v25);
    sub_142a8acc0(((struct s_142a8acc0_0 *)(*(uint64_u *)&g_147bc7f88)));
    v27 = ((struct s_142a8a990_34 *)(*(ptr_u *)&g_147bc7f88));
    if (v27 == NULL) {
        *(uint64_u *)&g_147bc7f88 = 0;
        return;
    }
    v28 = v27->f0xa0158_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v29 = v27->f0xa0160_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    v30 = v27->f0x9c010_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v31 = v27->f0x9c018_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    sub_144d9c130(((uint64_t)(v27)));
    *(uint64_u *)&g_147bc7f88 = 0;
    return;
}

void sub_142a8ac90(struct s_142a8ac90_0 *a1, void *a2)
{
    a1->f0xa41a8_8 = 0;
    SetEvent(((void *)(a1->f0xa41a0_64)));
    sub_145b32780(a2); return;
}

void sub_142a8acc0(struct s_142a8acc0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xa41b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    CloseHandle(((void *)(a1->f0xa41a0_64)));
    sub_1409df830(((struct s_1409df7f0_0 *)(a1->f0xa4190_64)));
    sub_1409df830(((struct s_1409df7f0_0 *)(a1->f0xa4198_64))); return;
}

int32_t sub_142a8ad10(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    struct s_142a8ad10_32 *v2;
    struct s_142a8ad10_33 *v3;
    struct s_142a8ad10_34 *v4;
    uint32_t v5, v10, v15;
    void *v6, *v8, *v9, *v11, *v13, *v14, *v18;
    uint64_t v7, v12, v16, v17;
    uint8_t local_88[80];

    v1 = a7;
    v2 = (struct s_142a8ad10_32 *)a6;
    v3 = (struct s_142a8ad10_33 *)a5;
    v4 = ((struct s_1400065c0_32 *)(*(ptr_u *)a1));
    if (v4 == NULL) {
        *(uint16_u *)&local_88[20] = 0;
        *(v256_u *)&local_88[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[48] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_88[21] = 1;
        *(ptr_u *)local_88 = a2;
        *(uint64_u *)&local_88[8] = a3;
        *(uint32_u *)&local_88[16] = a4;
        v5 = v3->f0x8_32;
        v6 = (void *)v3->f0x0_64;
        v7 = (uint64_t)v5 << 4;
        if (v5 == 0) {
            v8 = NULL;
            memcpy(v8, v6, v7);
        } else {
            v9 = (void *)sub_144d9c140(8, v7);
            *(ptr_u *)&local_88[56] = v9;
            *(uint32_u *)&local_88[48] = v5;
            if (v5 != 2) {
                if (v5 != 1) {
                    memcpy(v9, v6, v7);
                } else {
                    *(uint128_u *)v9 = *(uint128_u *)v6;
                }
            } else {
                *(v256_u *)v9 = *(v256_u *)v6;
            }
        }
        *(uint32_u *)&local_88[52] = v5;
        v10 = v2->f0x8_32;
        v11 = (void *)v2->f0x0_64;
        v12 = (uint64_t)v10 << 3;
        if (v10 == 0) {
            v13 = NULL;
            memcpy(v13, v11, v12);
        } else {
            v14 = (void *)sub_144d9c140(8, v12);
            *(ptr_u *)&local_88[72] = v14;
            *(uint32_u *)&local_88[64] = v10;
            if (v10 != 2) {
                if (v10 != 1) {
                    memcpy(v14, v11, v12);
                } else {
                    *(uint64_u *)v14 = *(uint64_u *)v11;
                }
            } else {
                *(uint128_u *)v14 = *(uint128_u *)v11;
            }
        }
        *(uint32_u *)&local_88[68] = v10;
        *(uint8_t *)&local_88[20] = v1;
        sub_14556aef0(((struct s_140003fc0_0 *)(((char *)(a1)) + 16)), ((struct s_14556aef0_1 *)(local_88)));
        v15 = v2->f0x8_32;
        v16 = *(uint64_u *)&local_88[72];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v17 = *(uint64_u *)&local_88[56];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    } else {
        v18 = (void *)v4->f0x10_64;
        VCALL(v18, 70)(v18, v4, a2, a3, a4, v3, v2, v1);
        v15 = v2->f0x8_32;
    }
    return v15 - a4;
}

uint64_t sub_142a8aed0(struct s_142a8aed0_0 *a1, struct s_1451d2460_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v7, v8;
    struct s_142a8aed0_32 *v2, *v4;
    void *v3, *v5;
    uint32_t v6;
    uint8_t local_78[80];

    v1 = a5;
    v2 = (struct s_142a8aed0_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10_64;
        VCALL(v3, 69)(v3, v2, a2, a3, a4, 0, v1);
        v4 = (struct s_142a8aed0_32 *)a1->f0x0_64;
        v5 = (void *)v4->f0x10_64;
        return VCALL(v5, 71)(v5, v4, a2, a3);
    }
    *(uint16_u *)&local_78[20] = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(ptr_u *)local_78 = a2;
    *(uint64_u *)&local_78[8] = a3;
    *(uint64_u *)&local_78[40] = a4;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[24] = v1;
    v6 = (uint32_t)sub_1451d2410(a2, a3, v1);
    a1->f0x20_32 = a1->f0x20_32 + v6;
    a1->f0x28_64 = a1->f0x28_64 + v1;
    sub_14556aef0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14556aef0_1 *)(local_78)));
    v7 = *(uint64_u *)&local_78[72];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = *(uint64_u *)&local_78[56];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return v6;
}

void sub_142a8afe0(void)
{
    *(uint64_u *)&g_147bc7f68 = sub_141662430(0);
    *(uint64_u *)&g_147bc7f70 = sub_141ad0ef0(((uint64_t)(sub_142a8b060)), 0, 0x8000, 0, 0xffffffff, 0xec9fe6d3, 0);
    *(uint64_u *)&g_147bc7f78 = sub_141ad0ef0(((uint64_t)(sub_142a8b700)), 0, 0x8000, 0, 0xffffffff, 0xe2a9721d, 0);
    return;
}

void sub_142a8b060(void)
{
    struct s_142a8b060_32 *v1;
    struct s_142a8b060_33 *v2;
    uint64_t v3, v9, v14, v22, v25, v27, v28, v32, v35, v37, v40, v44, v50;
    void *v4, *v5, *v6, *v12, *v13, *v16, *v19, *v20, *v23, *v24, *v26, *v30, *v33, *v34, *v36, *v38,
        *v41, *v47, *v53;
    uint128_t v7, v8, v42, v43, v48, v49;
    v256_t v10, v11, v45, v46, v51, v52;
    struct s_142a8b060_34 *v15, *v17;
    struct s_142a8b060_36 *v18, *v29;
    uint32_t v21, v31;
    struct s_142a8b060_37 *v39;
    uint8_t local_68[32];

    v1 = (struct s_142a8b060_32 *)sub_144f97130(0x1263c8);
    memset(v1, 0, 0x1263c8);
    v2 = ((struct s_142a8b060_33 *)(((char *)((void *)v1)) + 512));
    v3 = 0x11c000;
    do {
        *(uint32_u *)(((char *)((void *)v2)) - 500) = 0xffffffff;
        *(uint64_u *)(((char *)((void *)v2)) - 8) = 0;
        *(v256_u *)(((char *)((void *)v2)) - 104) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) - 72) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) - 40) = v256(0, 0, 0, 0);
        sub_140f13c20(((struct s_1400049b0_16 *)(v2)));
        *(uint128_u *)(((char *)((void *)v2)) + 40) = 0;
        v2->f0x36_64 = 0;
        v2 = ((struct s_142a8b060_33 *)(((char *)((void *)v2)) + 568));
        v3 = v3 - 568;
    } while (v3 != 0);
    v4 = (void *)((uint64_t)v1 + 0x11e350);
    *(uint64_u *)((uint64_t)v1 + 0x11c028) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11c430) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11c458) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11c860) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11c888) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11cc90) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11ccb8) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11d0c0) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11d0e8) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11d4f0) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11d518) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11d920) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11d948) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11dd50) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x11dd78) = 256;
    *(uint32_u *)((uint64_t)v1 + 0x11e180) = 0;
    v5 = (void *)((uint64_t)v1 + 0x11e334);
    *(uint64_u *)v5 = 0;
    memset(v4, 0, 0x4000);
    memset(((void *)((uint64_t)v1 + 0x11e188)), 0, 396);
    v6 = (void *)((uint64_t)v1 + 0x11e328);
    *(uint64_u *)v6 = 0;
    *(uint128_u *)((uint64_t)v1 + 0x11e318) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x11e330) = 2048;
    *(ptr_u *)((uint64_t)v1 + 0x11e340) = v4;
    *(uint64_u *)((uint64_t)v1 + 0x11e348) = (uint64_t)v1 + 0x120350;
    v7 = u128(0x300000002, 0x100000000);
    v8 = u128(0x700000006, 0x500000004);
    v9 = 0x478d4;
    do {
        v10 = concat256_128(v8, v7);
        *(v256_u *)(((char *)((void *)v1)) + (v9 << 2)) = v10;
        v11 = v_add32x8(v10, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v7 = trunc128_256(v11);
        v8 = extract128_256(v11, 128);
        v9 = v9 + 8;
    } while (v9 != 0x480d4);
    *(v256_u *)local_68 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    *(uint32_u *)v5 = 0;
    *(uint32_u *)((uint64_t)v1 + 0x11e338) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x12235c) = 0;
    *(uint64_u *)((uint64_t)v1 + 0x122354) = 0;
    *(ptr_u *)&g_147bc7f80 = v1;
    *(uint32_u *)((uint64_t)v1 + 0x122350) = 2048;
    *(uint64_u *)((uint64_t)v1 + 0x124364) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x12436c) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x124360) = 2048;
    *(uint64_u *)((uint64_t)v1 + 0x126370) = 0;
    *(uint32_u *)((uint64_t)v1 + 0x126378) = 0;
    *(v256_u *)((uint64_t)v1 + 0x126380) = v256(0, 0, 0, 0);
    *(uint32_u *)((uint64_t)v1 + 0x126398) = 8;
    v1->f0x4_32 = 0;
    *(uint32_u *)v6 = 2048;
    sub_1418bc0c0(((struct s_1418bc0c0_0 *)((uint64_t)v1 + 0x11e308)));
    v12 = *(ptr_u *)&g_147bc7f80;
    *(uint32_u *)((uint64_t)v12 + 0x126390) = 8;
    sub_145a66e50(((struct s_1418bc0c0_0 *)((uint64_t)v12 + 0x126370)));
    v13 = *(ptr_u *)&g_147bc7f80;
    *(uint32_u *)v13 = 2;
    *(uint64_u *)((uint64_t)v13 + 0x11e188) = 0;
    v14 = 0;
    do {
        sub_141d8e470();
        v15 = (struct s_142a8b060_34 *)sub_144d9c160(48);
        if (v15 != NULL) {
            v15->f0x0_64 = 0;
            v15->f0x8_64 = 1;
            v15->f0x28_64 = 0;
            *(uint128_u *)(((char *)((void *)v15)) + 16) = 0;
            v15->f0x20_32 = 0;
            if (*(uint64_u *)&g_149c3e080 == (uint64_t)&g_1478f5e80) {
                v16 = *(ptr_u *)&g_147bc7f80;
                v17 = ((struct s_142a8b060_34 *)(*(ptr_u *)((uint64_t)v16 + (v14 << 3) + 0x11e1c8)));
                if (v17 == v15) goto L_b25;
            } else {
                v18 = (struct s_142a8b060_36 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5e80 + 528))(&g_1478f5e80, 256, 0, 0, 0);
                v15->f0x0_64 = (uint64_t)v18;
                v16 = *(ptr_u *)&g_147bc7f80;
                v17 = ((struct s_142a8b060_34 *)(*(ptr_u *)((uint64_t)v16 + (v14 << 3) + 0x11e1c8)));
                if (v17 == v15) {
                    if (v18 == NULL) goto L_b25;
                    v19 = (void *)v18->f0x10_64;
                    VCALL(v19, 67)(v19, v18);
                    v15->f0x0_64 = 0;
                    goto L_b25;
                }
            }
            *(ptr_u *)((uint64_t)v16 + (v14 << 3) + 0x11e1c8) = v15;
            if (v17 == NULL) goto continue_b36;
            goto L_b12;
        L_b25:
            v20 = (void *)v15->f0x18_64;
            v21 = v15->f0x14_32;
            if (v21 == 0) {
                v17 = v15;
                goto L_b33;
            }
            v22 = 0;
            do {
                v23 = ((char *)(v20)) + v22;
                *(uint32_u *)(((char *)(v23)) + 68) = 0;
                v24 = ((char *)(v23)) + 72;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(((char *)(v23)) + 64) = 0;
                *(uint64_u *)v24 = 0;
                *(uint32_u *)(((char *)(v23)) + 52) = 0;
                v26 = ((char *)(v23)) + 56;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(((char *)(v23)) + 48) = 0;
                *(uint64_u *)v26 = 0;
                v22 = v22 + 80;
            } while (((uint64_t)v21 << 4) + ((uint64_t)v21 << 6) != v22);
            v17 = v15;
            v20 = (void *)v15->f0x18_64;
            goto L_b33;
        }
        v16 = *(ptr_u *)&g_147bc7f80;
        v28 = (uint64_t)v16 + (v14 << 3) + 0x11e1c8;
        v17 = ((struct s_142a8b060_34 *)(*(ptr_u *)v28));
        if (v17 == NULL) goto continue_b36;
        *(uint64_u *)v28 = 0;
    L_b12:
        v29 = (struct s_142a8b060_36 *)v17->f0x0_64;
        if (v29 != NULL) {
            v30 = (void *)v29->f0x10_64;
            VCALL(v30, 67)(v30, v29);
            v17->f0x0_64 = 0;
        }
        v20 = (void *)v17->f0x18_64;
        v31 = v17->f0x14_32;
        if (v31 != 0) {
            v32 = 0;
            do {
                v33 = ((char *)(v20)) + v32;
                *(uint32_u *)(((char *)(v33)) + 68) = 0;
                v34 = ((char *)(v33)) + 72;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(((char *)(v33)) + 64) = 0;
                *(uint64_u *)v34 = 0;
                *(uint32_u *)(((char *)(v33)) + 52) = 0;
                v36 = ((char *)(v33)) + 56;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(((char *)(v33)) + 48) = 0;
                *(uint64_u *)v36 = 0;
                v32 = v32 + 80;
            } while (((uint64_t)v31 << 4) + ((uint64_t)v31 << 6) != v32);
            v20 = (void *)v17->f0x18_64;
        }
    L_b33:
        v17->f0x14_32 = 0;
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        sub_144d9c130(((uint64_t)(v17)));
        v16 = *(ptr_u *)&g_147bc7f80;
    continue_b36:
        v38 = ((char *)(v16)) + v14 * 1072;
        *(uint32_u *)((uint64_t)v38 + 0x11c014) = 0;
        *(uint64_u *)((uint64_t)v38 + 0x11c020) = 0;
        *(uint64_u *)((uint64_t)v38 + 0x11c008) = 0;
        v14 = v14 + 1;
    } while (v14 != 8);
    v39 = (struct s_142a8b060_37 *)sub_144f97130(0xa41b8);
    memset(v39, 0, 0xa41b8);
    v40 = 8;
    do {
        *(uint32_u *)(((char *)((void *)v39)) + v40) = 0xffffffff;
        v40 = v40 + 312;
    } while (v40 != 0x9c008);
    v41 = ((char *)((void *)v39)) + 0x9c048;
    v39->f0x9c000_64 = 0;
    v39->f0x9c008_32 = 0;
    v39->f0x9c02c_64 = 0;
    memset(v41, 0, 0x4000);
    v39->f0x9c020_64 = 0;
    *(uint128_u *)(((char *)((void *)v39)) + 0x9c010) = 0;
    v39->f0x9c028_32 = 2048;
    v39->f0x9c038_64 = (uint64_t)v41;
    v39->f0x9c040_64 = (uint64_t)v39 + 0x9e048;
    v42 = u128(0x300000002, 0x100000000);
    v43 = u128(0x700000006, 0x500000004);
    v44 = 0x27012;
    do {
        v45 = concat256_128(v43, v42);
        *(v256_u *)(((char *)((void *)v39)) + (v44 << 2)) = v45;
        v46 = v_add32x8(v45, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v42 = trunc128_256(v46);
        v43 = extract128_256(v46, 128);
        v44 = v44 + 8;
    } while (v44 != 0x27812);
    v39->f0x9c02c_32 = 0;
    v47 = ((char *)((void *)v39)) + 0xa0190;
    v39->f0x9c030_32 = 0;
    v39->f0xa0050_32 = 0;
    v39->f0xa0070_32 = 0;
    v39->f0xa0090_32 = 0;
    v39->f0xa00b0_32 = 0;
    v39->f0xa00d0_32 = 0;
    v39->f0xa00f0_32 = 0;
    v39->f0xa0110_32 = 0;
    v39->f0xa0130_32 = 0;
    v39->f0xa0148_64 = 0;
    v39->f0xa0150_32 = 0;
    v39->f0xa0174_64 = 0;
    memset(v47, 0, 0x4000);
    v39->f0xa0168_64 = 0;
    *(uint128_u *)(((char *)((void *)v39)) + 0xa0158) = 0;
    v39->f0xa0170_32 = 2048;
    v39->f0xa0180_64 = (uint64_t)v47;
    v39->f0xa0188_64 = (uint64_t)v39 + 0xa2190;
    v48 = u128(0x300000002, 0x100000000);
    v49 = u128(0x700000006, 0x500000004);
    v50 = 0x28064;
    do {
        v51 = concat256_128(v49, v48);
        *(v256_u *)(((char *)((void *)v39)) + (v50 << 2)) = v51;
        v52 = v_add32x8(v51, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v48 = trunc128_256(v52);
        v49 = extract128_256(v52, 128);
        v50 = v50 + 8;
    } while (v50 != 0x28864);
    v39->f0xa0174_32 = 0;
    v39->f0xa0178_32 = 0;
    *(ptr_u *)&g_147bc7f88 = v39;
    sub_1457d7640(v39);
    v53 = *(ptr_u *)&g_147bc7f80;
    *(uint64_u *)((uint64_t)v53 + 0x1263c0) = *(uint64_u *)&g_147bc7f88;
    *(uint8_t *)&g_147bc7f90 = 1;
    sub_142a8b840(v53); return;
}

void sub_142a8b700(void)
{
    while ((*(uint8_t *)&g_147bc7f90 & 1) == 0) {
        Sleep(1);
    }
    sub_1419b4e50(((void *)(*(uint64_u *)&g_147bc7f80)), ((struct s_1419b4e50_1 *)(*(uint64_u *)&g_147bc7f88))); return;
}

void sub_142a8b740(struct s_142a8b740_0 *a1, struct s_142a8b740_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x58_64;
    if ((uint8_t)VCALL(v1, 126)(v1, 0x286030a358a789fb, a1->f0x4_32)   == 0) {
        v2 = (void *)a1->f0x58_64;
        if ((uint8_t)VCALL(v2, 126)(v2, 0xa096526ac706b66b, a1->f0x4_32)   == 0) {
            return;
        }
    }
    v3 = ((char *)((void *)a1)) + 400;
    if (a2->f0x18_8 == 1) {
        if ((uint8_t)sub_1428cfe60(((struct s_14019c380_0 *)(v3)), a1->f0x4_32, a1->f0x18_64, 16) == 0) {
            __trap("bp");
        }
    }
    sub_141615fa0(((struct s_14019c380_0 *)(v3)), a3, a2->f0x0_64); return;
}

void sub_142a8b7e0(struct s_142a8b7e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = a1->f0x30_64;
    if (a1->f0x60_32 == 0) {
        v2 = a1->f0x38_64;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v2 = a1->f0x38_64;
        v3 = a1->f0x50_64;
        v4 = a1->f0x10_64;
        v5 = a1->f0x18_64;
    }
    ((fn_t)v1)(v2, v3, v4, v5, 0);
    if (a1->f0x0_8 == 0) {
        v6 = (void *)a1->f0x58_64;
        VCALL(v6, 18)(v6, a1->f0x28_64); return;
    }
    return;
}

int8_t sub_142a8b840(void *a1)
{
    uint8_t v1, v10, v77;
    void *v2, *v3, *v30, *v35, *v44, *v45, *v50, *v59, *v62, *v70, *v72, *v73;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v18, v20, v22, v24, v26, v27, v29, v31,
        v32, v33, v34, v36, v37, v38, v39, v40, v46, v47, v48, v49, v51, v52, v53, v56, v57, v58, v60,
        v61, v63, v64, v65, v66, v67;
    uint64_t v16, v17, v19, v21, v23, v25, v28, v55, v68, v69, v71, v75, v76;
    struct s_142a8b840_32 *v41, *v42;
    struct s_142a8b840_33 *v43;
    bool v54;
    int64_t v74;
    uint8_t local_168[32];
    uint32_t local_148;
    uint8_t local_144[60];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    local_148 = 0;
    *(uint32_u *)local_144 = 0;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    v1 = *(uint8_t *)&g_147bc7f64;
    if (v1 != 0) {
        return v1;
    }
    v2 = (void *)((uint64_t)a1 + 0x124364);
    v3 = (void *)((uint64_t)a1 + 0x122354);
    *(uint64_u *)&local_144[12] = (uint64_t)a1 + 0x122360;
    *(ptr_u *)&local_144[36] = v2;
    *(ptr_u *)&local_144[44] = v3;
    *(uint64_u *)&local_144[4] = (uint64_t)a1 + 0x124370;
    *(ptr_u *)&local_144[52] = ((char *)(a1)) + 8;
    *(uint64_u *)&local_144[28] = (uint64_t)a1 + 0x12235c;
    *(uint64_u *)&local_144[20] = (uint64_t)a1 + 0x12436c;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        if (v4 != 0) {
            v7 = *(uint32_u *)local_144;
            v8 = v4 & 0x3fffffff;
            if (v8 > 5) {
                if (v8 != 0x3fffffff) {
                    v9 = v7;
                } else {
                    v10 = (v4 >> 30) & 1;
                    v11 = v7 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_108)), a1, v10);
                    v12 = v11 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_e8)), a1, v10);
                    v13 = v12 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_c8)), a1, v10);
                    v14 = v13 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_a8)), a1, v10);
                    v15 = v14 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(local_88)), a1, v10);
                    v16 = (uint64_t)local_68;
                    v9 = v15 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v16)), a1, (uint8_t)((v4 >> 30) & 1));
                }
            } else {
                switch ((uint64_t)v8) {
                case 0:
                    v17 = (uint64_t)local_108;
                    v18 = v7;
                    v9 = v18 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v17)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 1:
                    v19 = (uint64_t)local_e8;
                    v20 = v7;
                    v9 = v20 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v19)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 2:
                    v21 = (uint64_t)local_c8;
                    v22 = v7;
                    v9 = v22 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v21)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 3:
                    v23 = (uint64_t)local_a8;
                    v24 = v7;
                    v9 = v24 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v23)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 4:
                    v25 = (uint64_t)local_88;
                    v26 = v7;
                    v9 = v26 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v25)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                case 5:
                    v27 = v7;
                    v28 = (uint64_t)local_68;
                    v9 = v27 - (uint8_t)sub_142a8bf10(((struct s_142a8bf10_0 *)(v28)), a1, (uint8_t)((v4 >> 30) & 1));
                    break;
                default:
                    __unreachable();
                }
            }
            *(uint32_u *)local_144 = v9;
            sub_142a8bfc0(a1);
        }
        if (v5 == 0) {
            v29 = *(uint32_u *)*(uint64_u *)&local_144[44];
            if (v29 == 0) {
                v5 = 0;
            } else {
                v30 = (void *)((uint64_t)a1 + 0x122358);
                v31 = *(uint32_u *)v30;
                v32 = *(uint32_u *)((uint64_t)a1 + 0x122350);
                v5 = *(uint32_u *)((uint64_t)a1 + ((uint64_t)v31 << 2) + 0x122360);
                v33 = v31 + 1;
                *(uint32_u *)v30 = v33 - (v33 < v32 ? 0 : v32);
                *(uint32_u *)v3 = v29 - 1;
            }
        }
        if (v6 == 0) {
            v34 = *(uint32_u *)*(uint64_u *)&local_144[36];
            if (v34 == 0) {
                v6 = 0;
            } else {
                v35 = (void *)((uint64_t)a1 + 0x124368);
                v36 = *(uint32_u *)v35;
                v37 = *(uint32_u *)((uint64_t)a1 + 0x124360);
                v6 = *(uint32_u *)((uint64_t)a1 + ((uint64_t)v36 << 2) + 0x124370);
                v38 = v36 + 1;
                *(uint32_u *)v35 = v38 - (v38 < v37 ? 0 : v37);
                *(uint32_u *)v2 = v34 - 1;
            }
        }
        v39 = local_148;
        if (v39 == 0) {
            v40 = v39;
        } else if (v5 != v39) {
            v40 = v39;
        } else {
            v41 = ((struct s_142a8b840_32 *)(*(ptr_u *)((uint64_t)a1 + 0x1263c0)));
            if (v41->f0xa0150_32 == v41->f0xa014c_32) {
                v40 = v5;
            } else {
                local_148 = v6;
                v40 = v6;
            }
        }
        if (v40 == 0) {
            if (v5 == 0 || (v42 = ((struct s_142a8b840_32 *)(*(uint64_u *)((uint64_t)a1 + 0x1263c0))), v42->f0xa0150_32 == v42->f0xa014c_32)) {
                if (v6 == 0) {
                    v43 = (struct s_142a8b840_33 *)sub_140225110(((void *)(*(uint64_u *)&g_147bc7f68)), 1);
                    if ((uint8_t)(uint64_t)v43 == 0) {
                        v4 = 0xbfffffff;
                        v6 = 0;
                        goto continue_b41;
                    }
                    v44 = (void *)((uint64_t)a1 + 0x11e334);
                    v45 = (void *)((uint64_t)a1 + 0x11e338);
                    v43 = (struct s_142a8b840_33 *)(uint64_t)*(uint32_u *)v44;
                    v46 = *(uint32_u *)v45;
                    for (; (uint32_t)(uint64_t)v43 != v46; v43 = ((struct s_1400b8f40_32 *)(*(uint32_u *)v44)), v46 = *(uint32_u *)v45) {
                        v47 = *(uint32_u *)((uint64_t)a1 + 0x11e330);
                        v48 = v47 - 1;
                        do {
                            v49 = *(uint32_u *)v44;
                            v50 = (void *)((uint64_t)a1 + 0x11e340);
                            v51 = v49 + 1;
                            v52 = *(uint32_u *)(*(uint64_u *)v50 + ((uint64_t)(v49 & v48) << 2));
                            if (v52 != v51) continue;
                            v53 = *(uint32_u *)v44;
                            v54 = v49 == v53;
                            *(uint32_u *)v44 = v54 ? v51 : v53;
                            if (!v54) continue;
                            v43 = (struct s_142a8b840_33 *)(uint64_t)((uint32_t)(v54 ? (uint64_t)v49 : (uint64_t)v53) & v48);
                            v55 = (uint64_t)v43 << 2;
                            v56 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x11e348) + v55);
                            *(uint32_u *)(*(uint64_u *)v50 + v55) = v49 + v47;
                            if (v56 == 0) {
                                v4 = 0;
                                v6 = 0;
                                goto continue_b41;
                            }
                            if (*(uint32_u *)(*(uint64_u *)&local_144[52] + (uint64_t)(uint16_t)v56 * 568 + 384) == 0) {
                                v57 = *(uint32_u *)((uint64_t)a1 + 0x124360);
                                v58 = *(uint32_u *)v2;
                                if (v58 == v57) {
                                    __trap("bp");
                                }
                                v43 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_144[20]));
                                v59 = *(ptr_u *)&local_144[4];
                                v60 = v57;
                                v61 = v58;
                                v62 = *(ptr_u *)&local_144[36];
                            } else {
                                v63 = *(uint32_u *)((uint64_t)a1 + 0x122350);
                                v64 = *(uint32_u *)v3;
                                if (v64 == v63) {
                                    __trap("bp");
                                }
                                v43 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_144[28]));
                                v59 = *(ptr_u *)&local_144[12];
                                v60 = v63;
                                v61 = v64;
                                v62 = *(ptr_u *)&local_144[44];
                            }
                            v65 = v43->f0x0_32;
                            *(uint32_u *)(((char *)(v59)) + ((uint64_t)v65 << 2)) = v56;
                            v66 = v65 + 1;
                            v43->f0x0_32 = v66 - (v66 < v60 ? 0 : v60);
                            *(uint32_u *)v62 = v61 + 1;
                            v67 = local_148;
                            if (v67 != 0) {
                                v40 = v67;
                                goto L_b34;
                            }
                            v4 = 0;
                            v6 = 0;
                            goto continue_b41;
                        } while (v51 <= v52);
                    }
                    v4 = 0;
                    v6 = 0;
                    goto continue_b41;
                }
                local_148 = v6;
                v40 = v6;
            } else {
                local_148 = v5;
                v40 = v5;
            }
        }
    L_b34:
        v68 = (uint64_t)(uint16_t)v40 * 568;
        v69 = *(uint64_u *)&local_144[52] + v68;
        v70 = (void *)(v69 + 40);
        v71 = *(uint64_u *)v70;
        if (v71 == -1) {
            v72 = *(ptr_u *)(v69 + 88);
            v71 = VCALL(v72, 101)(v72, *(uint32_u *)(v69 + 4), v69 + 32);
            *(uint64_u *)v70 = v71;
            if (v71 == -1) {
                __trap("bp");
            }
        }
        v73 = *(ptr_u *)(v69 + 88);
        v74 = VCALL(v73, 47)(v73, v71);
        v75 = (uint64_t)local_168 + ((int64_t)(int32_t)v74 << 5);
        v76 = v75 + 96;
        v43 = (struct s_142a8b840_33 *)sub_14556b330(a1, ((struct s_14023cc30_33 *)(v76)), (uint32_t)v74, local_144);
        if ((uint8_t)(uint64_t)v43 == 0) {
            v4 = ((uint32_t)*(uint8_t *)(v75 + 120) - 1) | 0xbfffffff;
        } else {
            v43 = ((struct s_1400b8f40_32 *)(*(ptr_u *)v76));
            if (*(uint32_u *)(v69 + 96) + v43->f0xc_32 < 255) {
                v43 = (struct s_142a8b840_33 *)sub_142a8c400((uint16_t)v40, a1, ((struct s_142a8c400_2 *)(v76)));
                if ((uint8_t)(uint64_t)v43 == 0) {
                    v4 = ((uint32_t)v74 & 0x3fffffff) | 0x80000000;
                } else {
                    v43 = (struct s_142a8b840_33 *)sub_142a8c560(&local_148, a1, ((struct s_142a8c560_2 *)(*(uint64_u *)v76)));
                    if ((uint8_t)(uint64_t)v43 == 0) {
                        v4 = (uint32_t)v74 | 0xc0000000;
                    } else {
                        if (v40 != v5) {
                            v43 = NULL;
                            v6 = v40 == v6 ? 0 : v6;
                        } else {
                            v43 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_144[52]));
                            if (*(uint64_u *)(((char *)((void *)v43)) + v68 + 368) == 0) {
                                v5 = 0;
                                local_148 = 0;
                                v4 = 0;
                                goto continue_b41;
                            }
                            v43 = NULL;
                            v6 = v40 == v6 ? 0 : v6;
                        }
                        local_148 = 0;
                        v4 = 0;
                    }
                }
            } else {
                v4 = (uint32_t)v74 | 0xc0000000;
            }
        }
    continue_b41:
        v77 = *(uint8_t *)&g_147bc7f64;
    } while (v77 == 0);
    return v77;
}

int32_t sub_142a8bf10(struct s_142a8bf10_0 *a1, void *a2, uint8_t a3)
{
    struct s_142a8bf10_32 *v1;
    uint32_t v2, v6, v8;
    uint64_t v3, v4;
    uint8_t v5;
    void *v7, *v10;
    struct s_142a8bf10_34 *v9;
    uint8_t local_19;

    if (a1->f0x18_8 != 1) {
        return 0;
    }
    v1 = (struct s_142a8bf10_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    if (a3 != 0) {
        v3 = v2;
    } else {
        v4 = sub_144e4ba80();
        if ((uint32_t)v4 - a1->f0x14_32 <= 1) {
            return 0;
        }
        v1 = (struct s_142a8bf10_32 *)a1->f0x0_64;
        v3 = v1->f0xc_32;
    }
    local_19 = 0;
    sub_145049700(((struct s_142a8bf10_33 *)(v1->f0x18_64)), v3, v1->f0x0_64, &local_19);
    v5 = local_19;
    v6 = ((uint64_t)&local_19 & 0xffffffffffffff00) | v5;
    if (v5 != 1) {
        return v6;
    }
    v7 = (void *)((uint64_t)a2 + 0x12639c);
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 + 1;
    *(uint32_u *)((uint64_t)a2 + ((uint64_t)v8 << 2) + 0x1263a0) = a1->f0x10_32;
    v9 = ((struct s_1400065c0_32 *)(*(ptr_u *)*(uint64_u *)(a1->f0x0_64 + 24)));
    if (v9 != NULL) {
        v10 = (void *)v9->f0x10_64;
        VCALL(v10, 72)(v10, v9);
    }
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return v6;
}

void sub_142a8bfc0(void *a1)
{
    void *v1, *v3, *v7, *v8, *v12, *v15, *v16, *v18, *v19, *v23, *v24, *v29, *v30, *v31, *v36, *v46, *v47,
        *v50, *v51, *v53, *v55, *v57, *v58, *v59, *v60, *v65;
    uint32_t v2, v6, v17, v20, v25, v26, v27, v28, v32, v33, v34, v37, v38, v39, v40, v43, v48, v61, v62,
        v63, v66, v67, v68, v69, v72;
    uint64_t v4, v5, v11, v21, v22, v35, v42, v49, v52, v54, v56, v64, v71;
    struct s_142a8bfc0_32 *v9;
    struct s_142a8bfc0_33 *v10;
    struct s_142a8bfc0_34 *v13;
    struct s_142a8bfc0_35 *v14;
    bool v41, v70;
    struct s_142a8bfc0_37 *v44;
    struct s_142a8bfc0_38 *v45;
    uint8_t local_64;
    uint8_t local_60[32];

    v1 = (void *)((uint64_t)a1 + 0x12639c);
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)((uint64_t)a1 + 0x11c008);
    *(uint64_u *)&local_60[24] = (uint64_t)a1 + 0x1263a0;
    *(ptr_u *)&local_60[16] = v3;
    v4 = ((uint64_t)v2 << 2) + 0x1263a0;
    do {
        v5 = (uint64_t)a1 + v4 - 4;
        v6 = *(uint32_u *)v5;
        local_64 = 0;
        *(uint8_t *)local_60 = 0;
        v7 = ((char *)(v3)) + (uint64_t)(v6 & 0xfff) * 1072;
        v8 = ((char *)(v7)) + 24;
        v9 = ((struct s_142a8bfc0_32 *)(*(ptr_u *)v8));
        v10 = (struct s_142a8bfc0_33 *)v9->f0x0_64;
        if (*(uint64_u *)((v10 == NULL ? (uint64_t)&g_149c3e070 : (uint64_t)v10) + 16) == *(uint64_u *)&g_149c3e080) {
            sub_144e7c850(&local_64);
            if (*(uint8_t *)&local_60[4] != 1) goto L_b57;
            v9 = ((struct s_142a8bfc0_32 *)(*(ptr_u *)v8));
            v10 = (struct s_142a8bfc0_33 *)v9->f0x0_64;
        }
        if (v10 == NULL) {
            v11 = v9->f0x8_64;
            if (sub_144da86d0() < v11) goto L_b57;
        } else {
            v12 = (void *)v10->f0x10_64;
            if ((uint8_t)VCALL(v12, 76)(v12, v10)   == 0) goto L_b57;
        }
        v13 = ((struct s_142a8bfc0_34 *)(*(ptr_u *)v8));
        *(uint64_u *)&local_60[8] = v6;
        v14 = (struct s_142a8bfc0_35 *)v13->f0x0_64;
        if (v14 != NULL) {
            v15 = (void *)v14->f0x10_64;
            if ((uint8_t)VCALL(v15, 73)(v15, v14)   != 0) {
                v13->f0x8_64 = v13->f0x8_64 + 1;
            }
        } else {
            sub_144da86a0(v13->f0x8_64);
        }
        sub_141f6f420(&local_64);
        v16 = ((char *)(v7)) + 1064;
        v17 = *(uint32_u *)v16;
        if (v17 != 0) {
            v18 = (void *)((uint64_t)a1 + 0x1263c0);
            *(uint8_t *)(*(uint64_u *)v18 + ((uint32_t)(uint16_t)v17 << 5) + 0xa0062) = 0;
            SetEvent(((void *)(*(uint64_u *)(*(uint64_u *)v18 + 0xa41a0))));
        }
        v19 = ((char *)(v7)) + 36;
        v20 = *(uint64_u *)&local_60[8];
        if (*(uint32_u *)v19 != 0) {
            v21 = 0;
            do {
                v22 = (uint64_t)v7 + (v21 << 2) + 40;
                v23 = ((char *)(a1)) + 8 + (uint64_t)*(uint16_u *)v22 * 568;
                v24 = ((char *)(v23)) + 380;
                v25 = *(uint32_u *)v24;
                if (v25 == 0) {
                    v26 = *(uint32_u *)(((char *)(v23)) + 384);
                } else {
                    v27 = v25 - 1;
                    *(uint32_u *)v24 = v27;
                    v26 = v27 | *(uint32_u *)(((char *)(v23)) + 384);
                }
                if (v26 != 0 || *(uint32_u *)(((char *)(v23)) + 376) != 0) goto continue_b29;
                sub_142a8b7e0(((struct s_142a8b7e0_0 *)(v23)));
                *(uint64_u *)(((char *)(v23)) + 40) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v23)) + 32) = 0;
                v28 = *(uint32_u *)v22;
                if (v28 == 0) goto continue_b29;
                v29 = (void *)((uint64_t)a1 + 0x11e310);
                v30 = (void *)((uint64_t)a1 + 0x11e30c);
                v31 = (void *)((uint64_t)a1 + 0x11e308);
                v32 = *(uint32_u *)v31;
                if (*(uint32_u *)v29 - *(uint32_u *)v30 >= v32) goto continue_b29;
                v33 = v32;
                do {
                    v34 = v33 - 1;
                    v35 = *(uint32_u *)v29;
                    for (;;) {
                        v36 = (void *)((uint64_t)a1 + 0x11e318);
                        v37 = *(uint32_u *)(*(uint64_u *)v36 + ((uint64_t)((uint32_t)v35 & v34) << 2));
                        if (v37 != (uint32_t)v35) {
                            v38 = *(uint32_u *)v29;
                            if (v37 < (uint32_t)v35) break;
                            v35 = v38;
                        } else {
                            v39 = v35 + 1;
                            v40 = *(uint32_u *)v29;
                            v41 = (uint32_t)v35 == v40;
                            *(uint32_u *)v29 = v41 ? v39 : v40;
                            v35 = v41 ? v35 : (uint64_t)v40;
                            if (v41) {
                                v42 = (uint64_t)((uint32_t)v35 & v34) << 2;
                                *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x11e320) + v42) = v28;
                                *(uint32_u *)(*(uint64_u *)v36 + v42) = v39;
                                goto continue_b29;
                            }
                        }
                    }
                    v43 = *(uint32_u *)v31;
                    v33 = v43;
                } while (v38 - *(uint32_u *)v30 < v33);
            continue_b29:
                v21 = v21 + 1;
            } while (v21 < *(uint32_u *)v19);
        }
        *(uint32_u *)v19 = 0;
        if (!((*(uint32_u *)a1 >> (*(uint32_u *)(((char *)(v7)) + 16) & 0x1f)) & 1)) {
            v44 = ((struct s_142a8bfc0_37 *)(*(ptr_u *)v8));
            if (v44 != NULL) {
                v45 = (struct s_142a8bfc0_38 *)v44->f0x0_64;
                if (v45 != NULL) {
                    v46 = (void *)v45->f0x10_64;
                    VCALL(v46, 67)(v46, v45);
                    v44->f0x0_64 = 0;
                }
                v47 = (void *)v44->f0x18_64;
                v48 = v44->f0x14_32;
                if (v48 != 0) {
                    v49 = 0;
                    do {
                        v50 = ((char *)(v47)) + v49;
                        *(uint32_u *)(((char *)(v50)) + 68) = 0;
                        v51 = ((char *)(v50)) + 72;
                        v52 = *(uint64_u *)v51;
                        if (v52 != 0) {
                            sub_144d9c130(v52);
                        }
                        *(uint32_u *)(((char *)(v50)) + 64) = 0;
                        *(uint64_u *)v51 = 0;
                        *(uint32_u *)(((char *)(v50)) + 52) = 0;
                        v53 = ((char *)(v50)) + 56;
                        v54 = *(uint64_u *)v53;
                        if (v54 != 0) {
                            sub_144d9c130(v54);
                        }
                        *(uint32_u *)(((char *)(v50)) + 48) = 0;
                        *(uint64_u *)v53 = 0;
                        v49 = v49 + 80;
                    } while (((uint64_t)v48 << 4) + ((uint64_t)v48 << 6) != v49);
                    v47 = (void *)v44->f0x18_64;
                    v20 = *(uint64_u *)&local_60[8];
                }
                v44->f0x14_32 = 0;
                if (v47 != NULL) {
                    sub_144d9c130(((uint64_t)(v47)));
                }
                sub_144d9c130(((uint64_t)(v44)));
            }
        }
        v55 = *(ptr_u *)&local_60[24];
        *(uint64_u *)v8 = 0;
        *(uint64_u *)(((char *)(v7)) + 12) = 0;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)v16 = 0;
        v56 = *(uint32_u *)v1 - 1;
        v57 = ((char *)(v55)) + (v56 << 2);
        if ((uint64_t)v57 != v5) {
            *(uint32_u *)v5 = *(uint32_u *)v57;
            v56 = *(uint32_u *)v1 - 1;
        }
        v3 = *(ptr_u *)&local_60[16];
        *(uint32_u *)v1 = v56;
        if (v20 != 0) {
            v58 = (void *)((uint64_t)a1 + 0x126378);
            v59 = (void *)((uint64_t)a1 + 0x126374);
            v60 = (void *)((uint64_t)a1 + 0x126370);
            v61 = *(uint32_u *)v60;
            if (*(uint32_u *)v58 - *(uint32_u *)v59 < v61) {
                v62 = v61;
                do {
                    v63 = v62 - 1;
                    v64 = *(uint32_u *)v58;
                    for (;;) {
                        v65 = (void *)((uint64_t)a1 + 0x126380);
                        v66 = *(uint32_u *)(*(uint64_u *)v65 + ((uint64_t)((uint32_t)v64 & v63) << 2));
                        if (v66 != (uint32_t)v64) {
                            v67 = *(uint32_u *)v58;
                            if (v66 < (uint32_t)v64) break;
                            v64 = v67;
                        } else {
                            v68 = v64 + 1;
                            v69 = *(uint32_u *)v58;
                            v70 = (uint32_t)v64 == v69;
                            *(uint32_u *)v58 = v70 ? v68 : v69;
                            v64 = v70 ? v64 : (uint64_t)v69;
                            if (v70) {
                                v71 = (uint64_t)((uint32_t)v64 & v63) << 2;
                                *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x126388) + v71) = v20;
                                *(uint32_u *)(*(uint64_u *)v65 + v71) = v68;
                                goto L_b57;
                            }
                        }
                    }
                    v72 = *(uint32_u *)v60;
                    v62 = v72;
                } while (v67 - *(uint32_u *)v59 < v62);
            }
        }
    L_b57:
        if (local_64 == 1) {
            sub_1450498a0(((struct s_140063cc0_0 *)(local_60)));
        }
        v4 = v4 - 4;
    } while (v4 != 0x1263a0);
    return;
}

int8_t sub_142a8c400(uint16_t a1, void *a2, struct s_142a8c400_2 *a3)
{
    struct s_142a8c400_32 *v1;
    void *v2, *v4, *v5;
    struct s_142a8c400_33 *v3;
    uint64_t v6;
    struct s_142a8c400_34 *v7, *v9, *v11;
    int32_t v8;
    struct s_142a8c400_35 *v10, *v12;

    v1 = (struct s_142a8c400_32 *)a3->f0x0_64;
    v2 = ((char *)(a2)) + (uint64_t)a1 * 568;
    v3 = ((struct s_1405e8300_33 *)(*(ptr_u *)&g_147bc7fc0));
    v4 = ((char *)(v2)) + 96;
    v5 = *(ptr_u *)v4;
    if (v5 == v3) {
        v5 = (void *)sub_142a8c9f0(v3->f0x18_32, ((void *)(v3->f0x20_64)), *(uint64_u *)(((char *)(v2)) + 48));
    }
    v6 = VCALL(v5, 39)(v5);
    v7 = (struct s_142a8c400_34 *)v1->f0x18_64;
    if (v7 == NULL) {
        v8 = v1->f0x10_32;
        if ((*(uint32_u *)a2 >> ((uint32_t)v8 & 0x1f)) & 1) {
            v9 = ((struct s_142a8c400_34 *)(*(ptr_u *)((uint64_t)a2 + ((int64_t)v8 << 6) + ((uint64_t)(a3->f0x10_32 & 0xfff) << 3) + 0x11e188)));
            v10 = (struct s_142a8c400_35 *)v9->f0x0_64;
            if (*(uint64_u *)((v10 != NULL ? (uint64_t)v10 : (uint64_t)&g_149c3e070) + 16) == v6) {
                v1->f0x18_64 = (uint64_t)v9;
                a3->f0x18_8 = 1;
                return 1;
            }
        }
        v11 = (struct s_142a8c400_34 *)sub_144f97130(48);
        if (v11 != NULL) {
            v11->f0x0_64 = 0;
            v11->f0x8_64 = 1;
            v11->f0x28_64 = 0;
            *(uint128_u *)(((char *)((void *)v11)) + 16) = 0;
            v11->f0x20_32 = 0;
            if (*(uint64_u *)&g_149c3e080 != v6) {
                v11->f0x0_64 = VCALL(v6, 66)(v6, 256, 0, 0, 0);
            }
        }
        v1->f0x18_64 = (uint64_t)v11;
        v1->f0x10_32 = 0;
        v6 = *(uint64_u *)v4;
        a3->f0x8_64 = v6;
        a3->f0x18_8 = 1;
        return 1;
    }
    v12 = (struct s_142a8c400_35 *)v7->f0x0_64;
    if (*(uint64_u *)((v12 != NULL ? (uint64_t)v12 : (uint64_t)&g_149c3e070) + 16) == v6) {
        v6 = a3->f0x8_64;
        if (v6 == 0) {
            return 1;
        }
        if (v6 == *(uint64_u *)v4) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142a8c560(void *a1, void *a2, struct s_142a8c560_2 *a3)
{
    uint32_t v1, v13, v16, v17, v19, v20, v21, v22, v24, v32, v33, v38, v39, v40, v41, v42, v43, v46,
        v47, v48, v49, v59, v60, v61, v62, v64, v65, v66, v67, v75;
    struct s_141fbf420_0 *v2;
    void *v3, *v5, *v6, *v9, *v10, *v11, *v15, *v31, *v35, *v36, *v56, *v57, *v70, *v71;
    struct s_1451d2460_2 *v4;
    uint64_t v7, v8, v23, v25, v26, v27, v28, v29, v30, v34, v45, v50, v51, v52, v53, v54, v55, v63, v69,
        v72, v73, v74;
    struct s_142a8c560_32 *v12;
    struct s_142a8c560_33 *v14;
    uint8_t v18;
    struct s_142a8c560_34 *v37, *v58;
    bool v44, v68;
    uint8_t local_1c8[96];
    uint8_t local_168[12];
    uint8_t local_158[12];
    uint8_t local_148[264];

    v1 = *(uint32_u *)a1;
    *(ptr_u *)&local_1c8[72] = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1405e8300_33 *)(*(ptr_u *)&g_147bc7fc0));
    v3 = ((char *)(a2)) + (uint64_t)(uint16_t)v1 * 568;
    v4 = ((struct s_140313fc0_0 *)(*(ptr_u *)(((char *)(v3)) + 48)));
    v5 = ((char *)(v3)) + 96;
    v6 = *(ptr_u *)v5;
    if (v6 == v2) {
        v4 = (struct s_1451d2460_2 *)sub_141fbf420(((struct class_14631cdd0 *)(v2)), ((uint32_t)(v4)));
        v6 = *(ptr_u *)v5;
    }
    v7 = *(uint64_u *)(((char *)(v3)) + 40);
    v8 = VCALL(v6, 63)(v6, *(uint64_u *)(((char *)(v3)) + 24));
    v9 = *(ptr_u *)v5;
    *(uint64_u *)&local_1c8[64] = v8 + v7;
    if ((uint32_t)VCALL(v9, 59)(v9)   == 9) {
        if (*(uint8_t *)(((char *)(v3)) + 368) == 0) {
            v10 = *(ptr_u *)v5;
            v11 = ((char *)(v3)) + 12;
            if ((uint8_t)VCALL(v10, 126)(v10, 0xe0c12d7a5d4884c5, *(uint32_u *)v11)   != 0) {
                v12 = (struct s_142a8c560_32 *)VCALL(v10, 127)(v10, 0xe0c12d7a5d4884c5, *(uint32_u *)v11);
                v13 = v12->f0x4_16;
                *(ptr_u *)local_168 = ((char *)((void *)v12)) + v12->f0x0_32;
                *(uint32_u *)&local_168[8] = v13;
                v14 = (struct s_142a8c560_33 *)VCALL(v10, 127)(v10, 0xe0c12d7a5d4884c5, *(uint32_u *)v11);
                v15 = ((char *)(v3)) + 384;
                v16 = *(uint32_u *)v15;
                v17 = a3->f0xc_32;
                v18 = v14->f0x7_8;
                v19 = v16 == 0 ? v13 : v16;
                v20 = v13 - v19;
                if (v17 + v19 < 256) {
                    v21 = 0;
                } else {
                    v22 = 255 - v17;
                    *(uint32_u *)&local_168[8] = v22 + v20;
                    v21 = v19 - v22;
                }
                *(uint32_u *)v15 = v21;
                v23 = *(uint64_u *)&local_1c8[64];
                v24 = *(uint32_u *)(((char *)(v3)) + 104);
                if (v24 != 0) {
                    v25 = 0;
                    v26 = a3->f0x0_64;
                    do {
                        v27 = (uint64_t)v3 + 120 + v25;
                        v28 = (uint64_t)local_1c8 + v25;
                        *(uint64_u *)(v28 + 128) = *(uint64_u *)(v27 - 8);
                        v29 = *(uint64_u *)v27;
                        *(uint64_u *)(v28 + 136) = v29;
                        v26 = v26 + v29;
                        v25 = v25 + 16;
                    } while ((uint64_t)v24 << 4 != v25);
                    a3->f0x0_64 = v26;
                }
                *(ptr_u *)local_158 = local_148;
                *(uint32_u *)&local_158[8] = v24;
                v30 = sub_142a8ad10(((void *)(a3->f0x18_64)), v4, v23, v20, ((uint64_t)(local_158)), ((uint64_t)(local_168)), v18);
                a3->f0xc_32 = a3->f0xc_32 + (uint32_t)v30;
                v31 = ((char *)(v3)) + 388;
                *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
                if (*(uint32_u *)v15 == 0) goto L_b42;
                v32 = a3->f0x24_32;
                a3->f0x24_32 = v32 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v32 << 2) + 40) = *(uint32_u *)*(uint64_u *)&local_1c8[72];
                return 0;
            }
        }
    }
    v33 = *(uint32_u *)(((char *)(v3)) + 392);
    if (*(uint8_t *)(((char *)(v3)) + 368) == 0) {
        if (v33 == 0) {
            v34 = *(uint64_u *)&local_1c8[64];
        } else {
            *(ptr_u *)&local_1c8[88] = v4;
            *(ptr_u *)&local_1c8[80] = a2;
            for (;;) {
                v35 = ((char *)(v3)) + 376;
                if (*(uint64_u *)v35 == 0) goto L_b42;
                v36 = (void *)((uint64_t)a2 + 0x1263c0);
                v37 = ((struct s_142a8c560_34 *)(*(ptr_u *)v36));
                for (;;) {
                    if (v37->f0xa014c_32 == v37->f0xa0150_32) {
                        return 0;
                    }
                    v38 = v37->f0xa0148_32;
                    v39 = v38 - 1;
                    do {
                        v40 = v37->f0xa014c_32;
                        v41 = v40 + 1;
                        v42 = *(uint32_u *)(v37->f0xa0158_64 + ((uint64_t)(v40 & v39) << 2));
                        if (v42 != v41) continue;
                        v43 = v37->f0xa014c_32;
                        v44 = v40 == v43;
                        v37->f0xa014c_32 = v44 ? v41 : v43;
                        if (!v44) continue;
                        v45 = (uint64_t)((uint32_t)(v44 ? (uint64_t)v40 : (uint64_t)v43) & v39) << 2;
                        v46 = *(uint32_u *)(v37->f0xa0160_64 + v45);
                        *(uint32_u *)(v37->f0xa0158_64 + v45) = v40 + v38;
                        v47 = (uint16_t)v46;
                        v48 = (v46 >> 16) + 1;
                        v49 = ((uint16_t)v48 == 0 ? 0x10000 : v48 << 16) | v47;
                        if (v49 == 0) {
                            return 0;
                        }
                        v50 = *(uint64_u *)v35;
                        v51 = *(uint64_u *)(((char *)(v3)) + 32);
                        v52 = *(uint64_u *)v36 + (v47 << 5);
                        v53 = (uint32_t)v50 < 0x20000 ? (uint32_t)v50 : 0x20000;
                        v54 = sub_142a8aed0(((struct s_142a8aed0_0 *)(a3->f0x18_64)), v4, *(uint64_u *)&local_1c8[64] - v50 + v51, *(uint64_u *)(v52 + 0xa0058), v53);
                        a3->f0xc_32 = a3->f0xc_32 + (uint32_t)v54;
                        v55 = *(uint64_u *)v35;
                        *(uint64_u *)v35 = v55 - v53;
                        v56 = *(ptr_u *)&local_1c8[72];
                        *(uint8_t *)(v52 + 0xa0061) = v55 == v53;
                        *(uint64_u *)(v52 + 0xa0048) = v53;
                        *(uint8_t *)(v52 + 0xa0060) = v50 == v51;
                        *(uint32_u *)(v52 + 0xa0050) = *(uint32_u *)v56;
                        v57 = (void *)(v52 + 0xa0062);
                        *(uint8_t *)v57 = 0;
                        if (a3->f0x428_32 == 0) {
                            a3->f0x428_32 = v49;
                            *(uint8_t *)v57 = 1;
                        }
                        a2 = *(ptr_u *)&local_1c8[80];
                        v58 = ((struct s_142a8c560_34 *)(*(ptr_u *)((uint64_t)a2 + 0x1263c0)));
                        v4 = ((struct s_140313fc0_0 *)(*(ptr_u *)&local_1c8[88]));
                        v59 = v58->f0xa0178_32 - v58->f0xa0174_32;
                        for (;;) {
                            v60 = v58->f0xa0170_32;
                            if (v59 >= v60) goto break_142a8c96e;
                            v61 = v60;
                            v62 = v61 - 1;
                            v63 = v58->f0xa0178_32;
                            for (;;) {
                                v64 = *(uint32_u *)(v58->f0xa0180_64 + ((uint64_t)((uint32_t)v63 & v62) << 2));
                                if (v64 != (uint32_t)v63) {
                                    v65 = v58->f0xa0178_32;
                                    if (v64 < (uint32_t)v63) break;
                                    v63 = v65;
                                } else {
                                    v66 = v63 + 1;
                                    v67 = v58->f0xa0178_32;
                                    v68 = (uint32_t)v63 == v67;
                                    v58->f0xa0178_32 = v68 ? v66 : v67;
                                    v63 = v68 ? v63 : (uint64_t)v67;
                                    if (v68) {
                                        v69 = (uint64_t)((uint32_t)v63 & v62) << 2;
                                        *(uint32_u *)(v58->f0xa0188_64 + v69) = v49;
                                        *(uint32_u *)(v58->f0xa0180_64 + v69) = v66;
                                        goto break_142a8c96e;
                                    }
                                }
                            }
                            v59 = v65 - v58->f0xa0174_32;
                        }
                    } while (v41 <= v42);
                }
            break_142a8c96e:
                if (a3->f0xc_32 >= 255) {
                    return 0;
                }
            }
        }
    } else {
        v34 = *(uint64_u *)&local_1c8[64];
        if (v33 != 0) goto L_b42;
    }
    v70 = ((char *)(v3)) + 104;
    if (*(uint32_u *)v70 != 0) {
        v71 = ((char *)(v3)) + 120;
        v72 = 0;
        do {
            v73 = *(uint64_u *)v71;
            v74 = sub_142a8aed0(((struct s_142a8aed0_0 *)(a3->f0x18_64)), v4, v34, *(uint64_u *)(((char *)(v71)) - 8), v73);
            a3->f0xc_32 = a3->f0xc_32 + (uint32_t)v74;
            a3->f0x0_64 = a3->f0x0_64 + v73;
            v72 = v72 + 1;
            v71 = ((char *)(v71)) + 16;
            v34 = v34 + v73;
        } while (v72 < *(uint32_u *)v70);
    }
L_b42:
    v75 = a3->f0x24_32;
    a3->f0x24_32 = v75 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v75 << 2) + 40) = *(uint32_u *)*(uint64_u *)&local_1c8[72];
    return 1;
}

void *sub_142a8c9f0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a3 < a1) {
        v1 = ((char *)(a2)) + (uint64_t)a3 * 24;
        if (*(uint64_u *)v1 != -1) {
            return *(ptr_u *)(((char *)(v1)) + 16);
        }
    }
    return NULL;
}

void *sub_142a8ca10(void *a1)
{
    uint64_t v1;

    *(uint32_u *)a1 = 0;
    if ((*(uint8_t *)&g_147bc7f90 & 1) != 0) {
        v1 = *(uint64_u *)&g_147bc7f80 + 4;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return a1;
}

void sub_142a8ca30(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 2) {
        if ((*(uint8_t *)&g_147bc7f90 & 1) != 0) {
            v1 = *(uint64_u *)&g_147bc7f80 + 4;
            *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
        }
    }
    return;
}

int32_t sub_142a8ca50(uint32_t a1, uint64_t a2, void *a3, void *a4)
{
    uint8_t v1, v2;
    uint64_t v3, v14, v16, v21, v22, v30, v36;
    void *v4, *v19, *v20, *v23, *v24;
    struct s_142a8ca50_32 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v15, v17, v18, v26, v27, v28, v29, v31, v32, v33, v34;
    bool v13, v35;
    struct s_142a8ca50_34 *v25;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v1 = *(uint8_t *)(((char *)(a3)) + 1);
    v2 = *(uint8_t *)a3;
    v3 = a1;
    v4 = (void *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), a1);
    v5 = ((struct s_142a8ca50_32 *)(*(ptr_u *)&g_147bc7f88));
    if (v5->f0x9c004_32 == v5->f0x9c008_32) {
        return 0;
    }
    v6 = v2 + (uint32_t)v1;
    do {
        v7 = v5->f0x9c000_32;
        v8 = v7 - 1;
        do {
            v9 = v5->f0x9c004_32;
            v10 = v9 + 1;
            v11 = *(uint32_u *)(v5->f0x9c010_64 + ((uint64_t)(v9 & v8) << 2));
            if (v11 != v10) continue;
            v12 = v5->f0x9c004_32;
            v13 = v9 == v12;
            v5->f0x9c004_32 = v13 ? v10 : v12;
            if (!v13) continue;
            v14 = (uint64_t)((uint32_t)(v13 ? (uint64_t)v9 : (uint64_t)v12) & v8) << 2;
            v15 = *(uint32_u *)(v5->f0x9c018_64 + v14);
            *(uint32_u *)(v5->f0x9c010_64 + v14) = v9 + v7;
            v16 = (uint16_t)v15;
            v17 = (v15 >> 16) + 1;
            v18 = ((uint16_t)v17 != 0 ? v17 << 16 : 0x10000) | (uint16_t)v15;
            if (v18 == 0) {
                return 0;
            }
            v19 = *(ptr_u *)&g_147bc7f88;
            local_50 = v16;
            v20 = ((char *)(v19)) + v16 * 312;
            *(uint32_u *)(((char *)(v20)) + 8) = a1;
            *(uint8_t *)(((char *)(v20)) + 304) = v6;
            *(ptr_u *)(((char *)(v20)) + 16) = (void *)sub_1425945b0;
            *(ptr_u *)(((char *)(v20)) + 24) = a4;
            *(ptr_u *)v20 = v4;
            *(uint64_u *)(((char *)(v20)) + 32) = a2;
            local_58 = (uint64_t)v20;
            if ((uint8_t)VCALL(v4, 97)(v4, v3, v16, v8)   == 0) {
                v21 = VCALL(v4, 92)(v4, v3);
            } else {
                VCALL(v4, 99)(v4, local_48, v3);
                v21 = VCALL(v4, 92)(v4, v3)   - 16;
            }
            *(uint64_u *)(local_58 + 40) = v21;
            if (v6 != 0) {
                v22 = 0;
                v23 = ((char *)(v20)) + 56;
                do {
                    v24 = ((char *)(a3)) + v22;
                    *(uint64_u *)(((char *)(v23)) - 8) = *(uint64_u *)(((char *)(v24)) + 24);
                    v22 = v22 + 24;
                    *(uint64_u *)v23 = *(uint64_u *)(((char *)(v24)) + 32);
                    v23 = ((char *)(v23)) + 16;
                } while ((uint64_t)(v6 << 3) * 3 != v22);
            }
            v25 = ((struct s_142a8ca50_34 *)(*(ptr_u *)&g_147bc7f88));
            v26 = v25->f0x9c030_32 - v25->f0x9c02c_32;
            for (;;) {
                v27 = v25->f0x9c028_32;
                if (v26 >= v27) break;
                v28 = v27;
                v29 = v28 - 1;
                v30 = v25->f0x9c030_32;
                for (;;) {
                    v31 = *(uint32_u *)(v25->f0x9c038_64 + ((uint64_t)((uint32_t)v30 & v29) << 2));
                    if (v31 != (uint32_t)v30) {
                        v32 = v25->f0x9c030_32;
                        if (v31 < (uint32_t)v30) break;
                        v30 = v32;
                    } else {
                        v33 = v30 + 1;
                        v34 = v25->f0x9c030_32;
                        v35 = (uint32_t)v30 == v34;
                        v25->f0x9c030_32 = v35 ? v33 : v34;
                        v30 = v35 ? v30 : (uint64_t)v34;
                        if (v35) {
                            v36 = (uint64_t)((uint32_t)v30 & v29) << 2;
                            *(uint32_u *)(v25->f0x9c040_64 + v36) = v18;
                            *(uint32_u *)(v25->f0x9c038_64 + v36) = v33;
                            SetEvent(((void *)(*(uint64_u *)(*(uint64_u *)&g_147bc7f88 + 0xa41a0))));
                            return local_50 + 1;
                        }
                    }
                }
                v26 = v32 - v25->f0x9c02c_32;
            }
            __trap("bp");
        } while (v10 <= v11);
    } while (v5->f0x9c004_32 != v5->f0x9c008_32);
    return 0;
}
