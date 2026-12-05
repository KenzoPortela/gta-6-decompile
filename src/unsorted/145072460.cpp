#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145072460.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004810.h"
#include "unsorted/140004870.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140100bd0.h"
#include "unsorted/140100f40.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140417e10.h"
#include "unsorted/140430870.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140b1b050.h"
#include "unsorted/141a8ad90.h"
#include "unsorted/1422d6620.h"
#include "unsorted/14369b520.h"
#include "unsorted/14369db60.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdb170.h"
#include "unsorted/145073a70.h"
#include "unsorted/1452e2040.h"
#include "unsorted/1456b1090.h"

uint64_t class_146488ca0__vf71(struct class_146488ca0 *self, struct s_145072460_1 *a2, void *a3)
{
    uint32_t v1, v5, v6, v8, v12, v13, v14, v18, v19, v20, v22, v24, v28, v29, v35, v42, v45, v50, v57,
        v61, v63, v75, v76, v80, v82, v83, v86, v87, v90;
    void *v2, *v30, *v60, *v66;
    uint64_t v3, v7, v9, v17, v25, v31, v32, v33, v34, v38, v39, v40, v41, v43, v44, v46, v52, v53, v54,
        v55, v62, v64, v65, v67, v69, v70, v77, v78, v79, v81, v85, v88, v92, v93;
    struct s_145072460_32 *v4;
    struct s_145072460_34 *v10;
    struct s_145072460_33 *v11;
    struct s_145072460_35 *v15;
    struct s_145072460_40 *v16;
    uint8_t v21, v47, v49, v56, v68, v71;
    uint128_t v23, v37;
    struct s_145072460_41 *v26, *v27;
    struct s_145072460_36 *v36;
    struct s_145072460_37 *v48;
    uint16_t v51, v73, v89;
    float v58, v84;
    int8_t v59;
    struct s_145072460_42 *v72;
    struct s_145072460_39 *v74;
    struct s_1401af7a0_1 *v91;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    a2->f0x138_32 = self->f0x20_32;
    a2->f0x62_8 = self->f0x2ea_8;
    a2->f0x60_16 = self->f0x2e8_16;
    a2->f0x63_8 = 0;
    sub_145073710(((struct s_1401b7430_0 *)(self)), ((struct s_140003340_34 *)(((char *)((void *)a2)) + 100)));
    v1 = self->f0x58_32;
    v2 = ((char *)((void *)self)) + 48;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        a2->f0x50_64 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            a2->f0x50_64 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                a2->f0x50_64 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    a2->f0x50_64 = 0;
                } else {
                    v7 = v4->f0x0_64;
                    a2->f0x50_64 = (uint32_t)v3 * v4->f0x8_32 + v7;
                    if (v7 != 0) goto L_b5;
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_88);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = *(uint128_t *)local_88;
L_b5:
    a2->f0xd_64 = self->f0x3d_64;
    *(uint128_t *)a2 = *(uint128_t *)v2;
    v8 = self->f0x58_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_145072460_34 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = a2->f0x28_32;
    v15 = (struct s_145072460_35 *)((uint64_t)v14 & 0x1ffff);
    if ((uint64_t)v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v15 << 2));
            v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)(uint64_t)v15 + v16->f0x0_64 : 0;
        }
    } else {
        v17 = 0;
    }
    if (v17 != (uint64_t)v10) {
        if (v10 == NULL) {
            v20 = 0x1ffff;
        } else {
            v21 = v10->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
            v22 = (uint32_t)(((uint64_t)v10 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v20 = (((uint32_t)v21 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x28_32 = v20;
    }
    v23 = a2->f0x2c_32;
    v24 = self->f0x5c_32;
    local_68 = v24;
    local_58 = v23;
    if ((uint8_t)sub_144fdb170(&local_58, &local_68) != 0) {
        a2->f0x2c_32 = v24;
    }
    a2->f0x30_64 = self->f0x60_64;
    v25 = self->f0x260_64;
    if (a2->f0x40_64 != v25) {
        v26 = (struct s_145072460_41 *)self->f0x268_64;
        v27 = (struct s_145072460_41 *)a2->f0x48_64;
        if (v27 != NULL) {
            v28 = v27->f0x8_32;
            v27->f0x8_32 = v28 - 1;
            if (v28 == 1) {
                VCALL(v27, 1)(v27, __noarg, v15);
                v29 = v27->f0xc_32;
                v27->f0xc_32 = v29 - 1;
                if (v29 == 1) {
                    VCALL(v27, 2)(v27);
                }
            }
        }
        a2->f0x40_64 = v25;
        a2->f0x48_64 = (uint64_t)v26;
        if (v26 != NULL) {
            v26->f0x8_32 = v26->f0x8_32 + 1;
        }
    }
    v30 = (void *)(uint64_t)self->vt;
    v31 = *(uint64_u *)(((char *)(v30)) + 320);
    if (v31 != (uint64_t)sub_145073580) {
        if (v31 != (uint64_t)class_1464a6520__vf40) {
            v32 = ((fn_t)v31)(self, 0);
            v30 = (void *)(uint64_t)self->vt;
        } else {
            v32 = class_1464a6520__vf40((struct class_1464a6520 *)self, 0);
        }
    } else {
        v32 = sub_145073580(((struct s_140201750_32 *)(self)));
    }
    a2->f0x8c_32 = v32;
    v33 = *(uint64_u *)(((char *)(v30)) + 328);
    if (v33 != (uint64_t)sub_145073590) {
        if (v33 != (uint64_t)class_1464a6520__vf41) {
            v34 = ((fn_t)v33)(self);
        } else {
            v34 = class_1464a6520__vf41((struct class_1464a6520 *)self);
        }
    } else {
        v34 = sub_145073590(self);
    }
    a2->f0x184_32 = v34;
    a2->f0xaf_8 = self->f0x80_32 == 1;
    v35 = self->f0x78_32;
    a2->f0xb0_8 = v35 == 1;
    v36 = (struct s_145072460_36 *)self->f0x250_64;
    if ((v36 == NULL || v36->f0x168_32 == 1) && (v35 == 21 || v35 == 14)) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 4;
    }
    ((void (*)(FD_ANYARGS))sub_144fa4340)(self, *(uint64_u *)a3,   &v37);
    a2->f0xb4_32 = v37;
    a2->f0x1b1_8 = a2->f0x1b1_8 | 0x80;
    v38 = (uint64_t)self->vt->vf116;
    if (v38 != (uint64_t)sub_145073630) {
        if (v38 != (uint64_t)class_1464a6520__vf116) {
            v39 = ((fn_t)v38)(self);
        } else {
            v39 = class_1464a6520__vf116((struct class_1464a6520 *)self);
        }
    } else {
        v39 = sub_145073630(self);
    }
    if ((uint8_t)v39 == 0) {
        a2->f0x1b1_8 = a2->f0x1b1_8 | 8;
    }
    v40 = (uint64_t)self->vt->vf129;
    if (v40 != (uint64_t)sub_14369b7b0) {
        if (v40 != (uint64_t)class_1464a6520__vf129) {
            v41 = ((fn_t)v40)(self);
        } else {
            v41 = class_1464a6520__vf129((struct class_1464a6520 *)self);
        }
        if ((uint8_t)v41 == 0) {
            a2->f0x1b6_8 = a2->f0x1b6_8 | 1;
        }
    } else if ((self->f0xdf_8 & 0x10) == 0) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 1;
    }
    v42 = self->f0xdc_32;
    if ((v42 >> 30) & 1) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 0x10;
    }
    if ((self->f0xe2_8 & 2) != 0) {
        a2->f0x1b2_8 = a2->f0x1b2_8 | 2;
    }
    if ((v42 >> 12) & 1) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 0x40;
    }
    v43 = (uint64_t)self->vt->vf115;
    if (v43 != (uint64_t)sub_1450735f0) {
        v44 = ((fn_t)v43)(self);
    } else {
        v44 = sub_1450735f0(self);
    }
    if ((uint8_t)v44 == 0) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 0x80;
    }
    v45 = self->f0xe0_32;
    if ((v45 & 0x1800) != 0) {
        if ((int8_t)v45 < 0) {
            a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
        }
        if (!((v45 >> 12) & 1)) {
            a2->f0x1b3_8 = a2->f0x1b3_8 | 1;
        }
        if ((v45 >> 11) & 1) {
            a2->f0x1b8_8 = a2->f0x1b8_8 | 0x40;
        }
    } else {
        v46 = a2->f0x1b0_64;
        a2->f0x1b0_64 = ((int8_t)v45 > -1 ? v46 : v46 | 0x400) | 0x1000000;
    }
    v47 = self->f0xd4_32;
    if ((v47 & 0x10) != 0) {
        a2->f0x1b7_8 = a2->f0x1b7_8 | 4;
    }
    v48 = ((struct s_14369dc00_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((v47 & 4) != 0) {
        a2->f0x148_8 = a2->f0x148_8 | 0x20;
        v49 = v48->f0x1adc_32;
    } else {
        v50 = v48->f0x1adc_32;
        if (((uint8_t)v50 & 2) != 0) {
            a2->f0x148_8 = a2->f0x148_8 | 0x20;
            v49 = v48->f0x1adc_32;
        } else {
            v49 = v50;
        }
    }
    if ((v49 & 8) != 0) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 8;
    }
    if ((self->f0xd4_8 & 8) != 0) {
        a2->f0x149_8 = a2->f0x149_8 | 0x20;
    }
    v51 = self->f0xdc_32;
    if (((uint8_t)v51 & 0x40) != 0) {
        a2->f0x1b5_8 = a2->f0x1b5_8 | 2;
    }
    v52 = (uint64_t)self->vt->vf118;
    if (v52 != (uint64_t)sub_14369b720) {
        if (v52 != (uint64_t)class_1464a6520__vf118) {
            v53 = ((fn_t)v52)(self);
        } else {
            v53 = class_1464a6520__vf118((struct class_1464a6520 *)self);
        }
        if ((uint8_t)v53 == 0) {
            a2->f0x1b8_8 = a2->f0x1b8_8 | 2;
        }
    } else if ((v51 >> 13) & 1) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 2;
    }
    v54 = (uint64_t)self->vt->vf119;
    if (v54 != (uint64_t)sub_14369b730) {
        if (v54 != (uint64_t)class_1464a6520__vf119) {
            v55 = ((fn_t)v54)(self);
        } else {
            v55 = class_1464a6520__vf119((struct class_1464a6520 *)self);
        }
        v56 = v55;
    } else {
        v56 = self->f0xdd_8 & 0x40;
    }
    if (v56 != 0) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 4;
    }
    if ((self->f0x8e_8 & 0x10) != 0) {
        a2->f0x1b7_8 = a2->f0x1b7_8 | 8;
    }
    v57 = self->f0xdc_32;
    if ((v57 >> 9) & 1) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 1;
        v58 = self->f0x1d8_f32;
        if (v58 >= 0.0f) {
            a2->f0x180_f32 = v58;
        }
    }
    if ((self->f0xe0_8 & 4) != 0) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 8;
    }
    if ((int8_t)v57 < 0) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 0x10;
    }
    if ((v57 >> 8) & 1) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 0x10;
    }
    if ((v57 >> 17) & 1) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 1;
    }
    v59 = self->f0xd0_32;
    if (v59 < 0) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 0x20;
    }
    if ((v57 & 0x180000) != 0) {
        if ((v57 >> 19) & 1) {
            a2->f0x178_8 = 1;
        }
        if ((v57 >> 20) & 1) {
            a2->f0x179_8 = 1;
        }
    }
    if ((v59 & 0x10) != 0) {
        a2->f0x17a_8 = 1;
    }
    v60 = (void *)self->f0x188_64;
    if (v60 != NULL) {
        v61 = *(uint32_u *)v60;
        if (v61 != 0) {
            a2->f0x18c_32 = v61;
        }
    }
    if ((uint8_t)sub_145073680(((struct class_1464a6520 *)(self))) != 0) {
        a2->f0x171_8 = 1;
    }
    v62 = (uint64_t)self->vt->vf90;
    if (v62 != (uint64_t)sub_140004810) {
        if ((uint8_t)((fn_t)v62)(self)   != 0) {
            a2->f0x174_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146488ca0 *)(self))->sub_1450737b0() == 0) {
        a2->f0x172_8 = 1;
    }
    v63 = self->f0xdc_32;
    if ((v63 >> 18) & 1 || (*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6872) & 0x20) != 0) {
        a2->f0x17d_8 = 1;
    }
    if ((v63 >> 29) & 1) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 8;
    }
    if ((self->f0x8e_8 & 8) != 0) {
        a2->f0xa0_32 = (uint32_t)sub_1401af8a0();
    }
    v64 = (uint64_t)self->vt->vf9;
    if (v64 != (uint64_t)sub_140004870) {
        if (v64 != (uint64_t)class_1464a6520__vf9) {
            v65 = ((fn_t)v64)(self);
        } else {
            v65 = class_1464a6520__vf9((struct class_1464a6520 *)self);
        }
        if ((uint8_t)v65 != 0) {
            a2->f0x17c_8 = 1;
        }
    } else {
        a2->f0x17c_8 = 1;
    }
    v66 = (void *)(uint64_t)self->vt;
    v67 = *(uint64_u *)(((char *)(v66)) + 120);
    if (v67 != (uint64_t)sub_14369b570) {
        v68 = (uint8_t)((fn_t)v67)(self);
        v66 = (void *)(uint64_t)self->vt;
    } else {
        v68 = self->f0xd3_8 & 8;
    }
    if (v68 != 0) {
        ((fn_t)*(uint64_u *)(((char *)(v66)) + 128))(self, local_88, v66);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_88)) & 7) != 0) {
            a2->f0x1b9_8 = a2->f0x1b9_8 | 2;
            *(uint128_t *)(((char *)((void *)a2)) + 416) = *(uint128_t *)local_88;
        }
        v66 = (void *)(uint64_t)self->vt;
    }
    v69 = *(uint64_u *)(((char *)(v66)) + 1040);
    if (v69 != (uint64_t)sub_14369b7c0) {
        if (v69 != (uint64_t)class_1464a6520__vf130) {
            v70 = ((fn_t)v69)(self, __noarg, v66);
        } else {
            v70 = class_1464a6520__vf130((struct class_1464a6520 *)self);
        }
        v71 = v70;
    } else {
        v71 = self->f0xe5_8 & 2;
    }
    if (v71 != 0) {
        a2->f0x1ba_8 = a2->f0x1ba_8 | 1;
    }
    if ((self->f0xe5_8 & 0x40) != 0) {
        a2->f0x1ba_8 = a2->f0x1ba_8 | 2;
    }
    if (self->f0x28_32 == 6) {
        v72 = (struct s_145072460_42 *)sub_14369b9f0(((void *)(self->f0x160_64)), ((struct s_1404bed30_32 *)(self->f0x1e0_64)));
        v73 = self->f0xd0_32;
        if ((v73 >> 8) & 1) {
            if (v72 != NULL) {
                a2->f0x1c0_32 = 8;
                a2->f0x130_32 = v72->f0x0_32;
            }
        } else {
            if ((v73 >> 9) & 1) {
                if (v72 == NULL) goto L_b71;
                a2->f0x1c0_32 = 9;
            } else {
                if (!((v73 >> 10) & 1)) {
                    if ((v73 >> 11) & 1) {
                        if (v72 == NULL) goto L_b71;
                        a2->f0x1c0_32 = 11;
                        a2->f0x130_32 = v72->f0x0_32;
                        a2->f0x94_32 = v72->f0x10_32;
                        goto L_b71;
                    }
                    if (!((v73 >> 12) & 1)) goto L_b71;
                    a2->f0x1c0_32 = 12;
                    goto L_b71;
                }
                if (v72 == NULL) goto L_b71;
                a2->f0x1c0_32 = 10;
            }
            a2->f0x130_32 = v72->f0x0_32;
            a2->f0x11c_64 = v72->f0x4_64;
            a2->f0x114_32 = v72->f0xc_32;
            a2->f0x144_32 = v72->f0x14_32;
            a2->f0x124_32 = v72->f0x1c_32;
        }
    }
L_b71:
    v74 = (struct s_145072460_39 *)sub_1450735b0(self->f0xf0_64, ((struct s_140100bd0_0 *)(self->f0x1e0_64)));
    if (v74 == NULL) {
        ((struct class_146488ca0 *)(self))->sub_1401af710(local_88, a3);
        a2->f0x78_32 = *(uint32_u *)local_88;
        a2->f0x150_64 = self->f0x978_64;
        v75 = 0;
        v76 = 0;
    } else {
        v75 = v74->f0x34_32;
        v76 = v74->f0x38_32;
        ((struct class_146488ca0 *)(self))->sub_1401af710(local_88, a3);
        a2->f0x78_32 = *(uint32_u *)local_88;
        if (!sub_overflow_s8(0, v74->f0x17_8)) {
            if (v74->f0x8_64 != 0) {
                a2->f0x78_32 = 0;
                v77 = v74->f0x8_64;
                a2->f0xb8_64 = (int8_t)v74->f0x17_8 < 0 ? (uint64_t)&v74->f0x8_64 : (v77 != 0 ? v77 : (uint64_t)&g_14678d1bb);
            }
        }
        v78 = v74->f0x40_64;
        if (v78 == 0) {
            v78 = self->f0x978_64;
        }
        a2->f0x150_64 = v78;
        a2->f0x17b_8 = v74->f0x4d_8;
        if (v74->f0x4c_8 == 1) {
            a2->f0x158_32 = v74->f0x48_32;
            a2->f0x15c_8 = 1;
        }
        if (sub_overflow_s8(0, v74->f0x67_8)) {
            a2->f0xc8_32 = v74->f0x50_32;
        } else if (v74->f0x58_64 != 0) {
            a2->f0xc8_32 = 0;
            v79 = v74->f0x58_64;
            a2->f0xd0_64 = (int8_t)v74->f0x67_8 < 0 ? (uint64_t)&v74->f0x58_64 : (v79 != 0 ? v79 : (uint64_t)&g_14678d1bb);
        } else {
            a2->f0xc8_32 = v74->f0x50_32;
        }
    }
    v80 = self->f0x28_32;
    if (v80 == 3 || v80 == 5) {
        v81 = ((uint64_t)(sub_1401af7a0(self->f0x168_64, ((struct s_140100bd0_0 *)(self->f0x1e0_64)))));
        *(uint32_u *)local_88 = 0xbf800000;
        local_8c = 0xbf800000;
        v82 = self->f0xd0_32;
        if (((uint8_t)v82 & 0x20) != 0) {
            if ((uint8_t)self->vt->vf146(self, *(uint64_u *)a3, local_88, &local_8c)   != 0) {
                a2->f0x1c0_32 = 5;
                a2->f0x160_32 = *(uint32_u *)local_88;
                a2->f0x164_32 = local_8c;
                goto L_b133;
            }
            v83 = self->f0xd0_32;
        } else {
            v83 = v82;
        }
        if (((uint8_t)v83 & 6) != 0) {
            a2->f0x1c0_32 = (uint32_t)((v83 & 2) == 0) + 6;
            a2->f0x168_8 = 1;
            if (!((v83 >> 14) & 1)) {
                a2->f0x140_32 = *(uint32_u *)(((char *)((void *)self)) + ((uint64_t)!((v83 >> 13) & 1) << 3) + 572);
            }
            if (v81 == 0) {
                if (v75 == 0) {
                    v84 = 0.0f;
                } else if ((uint8_t)sub_1422d7950(v75) == 0) {
                    v84 = 0.0f;
                } else {
                    v84 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(sub_1422d7fa0(v75))) + 8) * 0.001f;
                }
                a2->f0x90_f32 = v84;
                if ((uint8_t)sub_1422d7950(v76) == 0) {
                    v85 = 0x65943d74;
                } else {
                    v85 = v76;
                }
                a2->f0x94_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(sub_1422d7fa0(v85))) + 8) * 0.001f;
            } else {
                a2->f0x90_64 = v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)v81) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
            }
        } else if (v75 != 0) {
            a2->f0x1c0_32 = 2 - (uint32_t)((v83 & 8) == 0);
            a2->f0x168_8 = 1;
            a2->f0x1c4_32 = v75;
        } else if ((int16_t)v83 < 0) {
            local_6c = 0;
            if ((uint8_t)self->vt->vf147(self, *(uint64_u *)a3, &local_6c)   != 0) {
                a2->f0x1c0_32 = 15;
                a2->f0x168_8 = 1;
                a2->f0x114_32 = local_6c;
            }
        } else {
            if (v81 != 0) {
                v86 = *(uint32_u *)v81;
                if (v86 != 0) {
                    a2->f0x1c0_32 = 3;
                    a2->f0x90_f32 = (float)(int64_t)(uint64_t)v86 * 0.001f;
                    goto L_b133;
                }
            }
            if (((uint8_t)v83 & 0x40) != 0) {
                a2->f0x1c0_32 = 13;
            } else if (((uint8_t)v83 & 1) != 0) {
                a2->f0x1c0_32 = 4;
            }
        }
    L_b133:
        v87 = self->f0x28_32;
    } else {
        v87 = v80;
    }
    if (v87 == 4 || (self->f0x88_8 & 0x10) != 0) {
        a2->f0x16f_8 = 1;
        a2->f0x16d_8 = 0;
    }
    v88 = (uint64_t)self->vt->vf105;
    if (v88 != (uint64_t)sub_14369b620) {
        if ((uint8_t)((fn_t)v88)(self)   == 0) goto L_b87;
        v89 = self->f0xd8_32;
    } else {
        v90 = self->f0xd8_32;
        if ((v90 & 0x300) == 0) goto L_b87;
        v89 = v90;
    }
    a2->f0x98_32 = *(uint32_u *)(g_146172cb8 + ((uint64_t)!((v89 >> 9) & 1) << 2));
    a2->f0x16b_8 = 1;
L_b87:
    v91 = (struct s_1401af7a0_1 *)self->f0x1e0_64;
    if ((uint8_t)sub_1450735a0(v91) != 0) {
        a2->f0x1c0_32 = 15;
        a2->f0x114_32 = self->f0x930_32;
        if ((self->f0xe4_8 & 0x10) != 0) {
            a2->f0x1b9_8 = a2->f0x1b9_8 | 0x80;
        }
    }
    if ((uint8_t)sub_145073670(v91) != 0) {
        a2->f0x1c0_32 = 16;
        a2->f0x114_32 = self->f0x930_32;
    }
    if ((uint8_t)sub_1450735d0(((struct s_140430870_37 *)(v91))) != 0) {
        a2->f0x1c0_32 = 18;
        a2->f0xa8_32 = self->f0x948_32;
        a2->f0xad_8 = self->f0x944_8;
        a2->f0xa4_32 = self->f0x940_32;
        a2->f0xac_8 = self->f0x93c_8;
    }
    if ((self->f0xe3_8 & 1) != 0) {
        a2->f0x1c0_32 = 19;
        a2->f0x114_32 = self->f0x930_32;
        a2->f0x128_64 = self->f0x934_64;
    }
    a2->f0x17f_8 = self->f0x94c_8;
    v92 = (uint64_t)self->vt->vf18;
    if (v92 != (uint64_t)sub_1456b1090) {
        if ((uint8_t)((fn_t)v92)(self)   != 0) {
            a2->f0x14a_8 = a2->f0x14a_8 | 4;
        }
    }
    v93 = (uint64_t)self->vt->vf19;
    if (v93 != (uint64_t)sub_1456b1090) {
        v93 = ((fn_t)v93)(self);
        if ((uint8_t)v93 != 0) {
            a2->f0x149_8 = a2->f0x149_8 | 0x10;
        }
    }
    return v93;
}

int32_t sub_145073580(struct s_145073580_0 *a1)
{
    return a1->f0x114_32;
}

int32_t sub_145073590(struct class_146488ca0 *a1)
{
    return a1->f0x1d4_32;
}

int8_t sub_1450735a0(struct s_1450735a0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x3a_8 & 1;
}

void *sub_1450735b0(uint64_t a1, struct s_1450735b0_1 *a2)
{
    if (a1 == 0) {
        if (a2 == NULL) {
            return NULL;
        }
        a1 = a2->f0x58_64;
    }
    return (void *)a1;
}

int8_t sub_1450735d0(struct s_1450735d0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x3a_8 & 4) >> 2;
}

int8_t sub_1450735f0(struct class_146488ca0 *a1)
{
    uint64_t rax;

    if ((a1->f0xd1_8 & 0x10) != 0) {
        rax = sub_1422d7690();
        if ((uint32_t)rax == 4) {
            return 0;
        }
    }
    return (a1->f0xe0_8 & 8) == 0;
}

int8_t sub_145073630(struct class_146488ca0 *a1)
{
    uint64_t v1;

    v1 = sub_145073670(((struct s_140100bd0_0 *)(a1->f0x1e0_64)));
    if ((uint8_t)v1 != 0 || (a1->f0xd1_8 & 0x10) != 0) {
        v1 = sub_1422d7690();
        if ((uint32_t)v1 == 4) {
            return 0;
        }
    }
    return (a1->f0xe0_8 & 0x40) == 0;
}

int8_t sub_145073670(struct s_145073670_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x3a_8 & 2) >> 1;
}

int8_t sub_145073680(struct s_145073680_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 344);
    if (v1 != (uint64_t)sub_1452e2040) {
        if (v1 != (uint64_t)class_1464a6520__vf43) {
            v2 = ((fn_t)v1)(a1, class_1464a6520__vf43);
        } else {
            v2 = class_1464a6520__vf43((struct class_1464a6520 *)a1);
        }
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    } else if (((a1->f0x8c_32 & 0x800) | (a1->f0xdc_32 & 0x20)) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_140417e10(a1->f0x24_32)));
    v4 = 1;
    if (v3 == 0) {
        return v4;
    }
    if ((*(uint8_t *)(v3 + 73) & 0x20) == 0 || (*(uint8_t *)(v3 + 70) & 0x20) != 0) {
        return v4;
    }
    return (a1->f0xdd_8 & 8) >> 3;
}

void sub_145073710(struct s_145073710_0 *a1, struct s_145073710_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint16_t v3;
    int32_t v4;
    void *v5;
    uint8_t local_2c[3];

    if (a1->f0xa4_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_2c)), *(uint32_u *)(a1->f0xa8_64 + (v1 << 3)));
        v2 = *(uint8_t *)&local_2c[2];
        v3 = *(uint16_u *)local_2c;
        if (((v3 != 0) & (v2 != 0)) == 1) {
            v4 = a2->f0x10_32;
            a2->f0x10_32 = v4 + 1;
            v5 = ((char *)((void *)a2)) + ((int64_t)v4 << 2);
            *(uint8_t *)(((char *)(v5)) + 2) = v2;
            *(uint16_u *)v5 = v3;
            *(uint8_t *)(((char *)(v5)) + 3) = 0;
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0xa4_32) break;
    }
    return;
}

int32_t class_146488ca0::sub_1450737b0()
{
    uint64_t rsi;
    uint32_t v1, v5, v8, v9, v13, v15, v19, v20;
    struct class_146194cc0 *v2;
    uint64_t v3, v6, v11, v14, v16, v21, v22;
    struct s_1450737b0_33 *v4;
    struct s_1450737b0_34 *v7;
    void *v10;
    struct s_141a8ad90_0 *v12;
    struct s_1450737b0_35 *v17;
    struct s_144fa4cb0_1 *v18;
    uint8_t local_178[47];
    uint8_t local_149;
    uint8_t local_148[8];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0xe5_8 & 4) != 0 || (*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6876) & 1) != 0) {
        return v1;
    }
    if ((uint8_t)sub_145073a20() != 0) {
        return v1;
    }
    v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v3 = (uint64_t)v2->vt->vf9;
    if (v3 != (uint64_t)class_146194cc0__vf9) {
        v4 = (struct s_1450737b0_33 *)((fn_t)v3)(v2, class_146194cc0__vf9);
    } else {
        v4 = (struct s_1450737b0_33 *)class_146194cc0__vf9(v2);
    }
    if (v4->f0x3fd_8 != 1) {
        return 0;
    }
    if ((this->f0xd3_8 & 0x20) != 0) {
        return v1;
    }
    v5 = this->f0x58_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_1450737b0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = (uint32_t)v6 * v7->f0x8_32;
                        *(uint8_t *)local_148 = 0;
                        sub_1401af930(((struct s_1400016d0_33 *)(((char *)(v10)) + v11)), local_148, 0, 0);
                        if ((uint8_t)sub_145073a40(*(uint8_t *)local_148, 0) == 0) goto L_b13;
                        return v1;
                    }
                }
            }
        }
    }
    if ((uint8_t)this->vt->vf1(this, 0xed54a967)   != 0) {
        v12 = (struct s_141a8ad90_0 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
        *(uint64_u *)local_148 = 64;
        sub_141a8ad90(v12, ((struct s_140001550_33 *)(local_148)));
        v13 = *(uint32_u *)&local_148[4];
        if (v13 != 0) {
            v14 = 0;
            do {
                v15 = *(uint32_u *)(local_178 + (v14 << 2) + 56);
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 != 0x1ffff) {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v17 == NULL) {
                        v18 = NULL;
                    } else {
                        v19 = v17->f0x30_32;
                        v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        if ((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) != 0) {
                            v18 = NULL;
                        } else {
                            v18 = (struct s_144fa4cb0_1 *)((uint32_t)v16 * v17->f0x8_32 + v17->f0x0_64);
                        }
                    }
                } else {
                    v18 = NULL;
                }
                local_149 = 0;
                sub_1401af930(v18, &local_149, 0, 0);
                if ((uint8_t)sub_145073a40(local_149, 0) != 0) {
                    return v1;
                }
                v14 = v14 + 1;
            } while (v13 != v14);
        }
    }
L_b13:
    v21 = (uint64_t)this->vt->vf132;
    if (v21 == (uint64_t)sub_140004810) {
        return 0;
    }
    if (v21 != (uint64_t)class_1464a6520__vf132) {
        v22 = ((fn_t)v21)(this);
    } else {
        v22 = class_1464a6520__vf132((struct class_1464a6520 *)this);
    }
    return v22;
}

void *class_146194cc0__vf9(struct class_146194cc0 *self)
{
    return ((char *)((void *)self)) + 2120;
}

int32_t sub_145073a20(void)
{
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return 0;
    }
    return sub_145073a70(1);
}

int32_t sub_145073a40(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 <= 5) {
        v1 = a2;
        v2 = (uint32_t)a1 & 0x1f;
        if (lshr32(38, v2) & 1) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        if (lshr32(24, v2) & 1) {
            return v1;
        }
    }
    return 0;
}
