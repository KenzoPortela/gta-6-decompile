#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad99f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140054850.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140093420.h"
#include "unsorted/1401fef90.h"
#include "unsorted/140810f10.h"
#include "unsorted/141d66670.h"
#include "unsorted/142008360.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1458356b0.h"
#include "unsorted/145ec18d0.h"

void class_146324510::dtor()
{
    uint64_t v1, v2, v9, v10, v12, v15, v33, v35, v37, v38, v39, v41, v42, v44, v45, v49, v67, v68, v71,
        v75, v92, v95, v97, v107, v114, v135, v136, v137;
    void *v3, *v5, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v47, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v69, *v73, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v93, *v94, *v103, *v108, *v109, *v110, *v111, *v112, *v113,
        *v115, *v116, *v117, *v118, *v120, *v123, *v125, *v128, *v130, *v133;
    uint32_t v4, v6, v7, v8, v11, v14, v48, v70, v74, v119, v121, v122, v124, v126, v127, v129, v131,
        v132, v134;
    struct s_142ad99f0_32 *v32;
    struct s_142ad99f0_33 *v34;
    struct s_142ad99f0_34 *v36;
    struct s_142ad99f0_35 *v40;
    struct s_142ad99f0_36 *v43;
    struct s_142ad99f0_37 *v46;
    struct s_145ec18d0_1 *v66;
    struct s_1450cb0e0_0 *v72;
    struct s_142ad99f0_38 *v96;
    bool v98;
    struct s_142ad99f0_39 *v99;
    struct s_142ad99f0_40 *v100;
    struct s_142ad99f0_41 *v101;
    struct s_142ad99f0_45 *v102;
    struct s_142ad99f0_42 *v104;
    struct s_142ad99f0_46 *v105;
    struct s_142ad99f0_43 *v106;

    this->vt = ((struct class_146324510_vtbl *)((void *)&g_146324510));
    v1 = 0;
    do {
        v2 = (uint64_t)this + v1 + 200;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 + 8;
    } while (v1 != 872);
    v4 = this->f0xf5f8_32;
    v5 = (void *)this->f0xf600_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 272;
    v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v10 == v9) {
        v11 = v4;
    } else {
        v12 = v10 + 16;
        do {
            v13 = *(ptr_u *)(((char *)(v5)) + v12 + 8);
            if (v13 != NULL) {
                VCALL(v13, 3)(v13, 1);
            }
            if (v7 == v6) {
                v14 = v6;
                goto continue_b22;
            }
            v14 = v7 + 1;
            for (;;) {
                if (v14 >= v6) {
                    if (v14 == v6) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b22;
                v14 = v14 + 1;
            }
            v14 = v6;
        continue_b22:
            v12 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
            v7 = v14;
        } while (v12 != v9 + 16);
        v11 = this->f0xf5f8_32;
        v5 = (void *)this->f0xf600_64;
    }
    if (v11 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v5)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 272;
        } while ((uint64_t)v11 * 272 != v15);
    }
    this->f0xf5fc_32 = 0;
    v32 = (struct s_142ad99f0_32 *)this->f0xf5e0_64;
    if (v32 != NULL) {
        v33 = v32->f0x0_64;
        if (v33 != 0) {
            v32->f0x8_64 = 0;
            v32->f0x10_64 = 0;
            v32->f0x18_64 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v33);
        }
        sub_144d9c130(((uint64_t)(v32)));
    }
    this->f0xf5e0_64 = 0;
    v34 = (struct s_142ad99f0_33 *)this->f0xf5e8_64;
    if (v34 != NULL) {
        v35 = v34->f0x0_64;
        if (v35 != 0) {
            v34->f0x8_64 = 0;
            v34->f0x10_64 = 0;
            v34->f0x18_64 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v35);
        }
        sub_144d9c130(((uint64_t)(v34)));
    }
    this->f0xf5e8_64 = 0;
    v36 = (struct s_142ad99f0_34 *)this->f0xf5f0_64;
    if (v36 != NULL) {
        v37 = v36->f0x0_64;
        if (v37 != 0) {
            v36->f0x8_64 = 0;
            v36->f0x10_64 = 0;
            v36->f0x18_64 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v37);
        }
        sub_144d9c130(((uint64_t)(v36)));
    }
    this->f0xf5f0_64 = 0;
    v38 = this->f0xf6e0_64;
    if (v38 != 0) {
        do {
            v39 = this->f0xf6d0_64 + 24;
            this->f0xf6d0_64 = *(uint64_u *)v39;
            *(uint64_u *)v39 = 0;
            v40 = (struct s_142ad99f0_35 *)this->f0xf6d0_64;
            *(uint64_u *)(v40 == NULL ? (uint64_t)this + 0xf6d8 : (uint64_t)v40 + 32) = 0;
            v38 = v38 - 1;
        } while (v38 != 0);
        this->f0xf6e0_64 = 0;
    }
    v41 = this->f0xf6c8_64;
    if (v41 != 0) {
        do {
            v42 = this->f0xf6b8_64 + 24;
            this->f0xf6b8_64 = *(uint64_u *)v42;
            *(uint64_u *)v42 = 0;
            v43 = (struct s_142ad99f0_36 *)this->f0xf6b8_64;
            *(uint64_u *)(v43 == NULL ? (uint64_t)this + 0xf6c0 : (uint64_t)v43 + 32) = 0;
            v41 = v41 - 1;
        } while (v41 != 0);
        this->f0xf6c8_64 = 0;
    }
    v44 = this->f0xf6b0_64;
    if (v44 != 0) {
        do {
            v45 = this->f0xf6a0_64 + 24;
            this->f0xf6a0_64 = *(uint64_u *)v45;
            *(uint64_u *)v45 = 0;
            v46 = (struct s_142ad99f0_37 *)this->f0xf6a0_64;
            *(uint64_u *)(v46 == NULL ? (uint64_t)this + 0xf6a8 : (uint64_t)v46 + 32) = 0;
            v44 = v44 - 1;
        } while (v44 != 0);
        this->f0xf6b0_64 = 0;
    }
    v47 = (void *)this->f0xf690_64;
    v48 = this->f0xf688_32;
    if (v48 != 0) {
        v49 = 0;
        do {
            v50 = ((char *)(v47)) + v49;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v50)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v50)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v50)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v50)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v50)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v50)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v50)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v50)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v50)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v50)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v50)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v50)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v50)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v50)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v50)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v49 = v49 + 272;
        } while ((uint64_t)v48 * 272 != v49);
        v47 = (void *)this->f0xf690_64;
    }
    this->f0xf68c_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    this->f0xf688_32 = 0;
    this->f0xf690_64 = 0;
    if (this->f0xf680_64 != 0) {
        for (;;) {
            v66 = (struct s_145ec18d0_1 *)this->f0xf670_64;
            if (v66 != NULL) {
                sub_145ec18d0(((struct s_145ec18d0_0 *)(((char *)((void *)this)) + 0xf670)), v66);
                if (this->f0xf680_64 == 0) break;
            }
        }
    }
    this->f0xf664_32 = 0;
    v67 = this->f0xf668_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    this->f0xf660_32 = 0;
    this->f0xf668_64 = 0;
    this->f0xf654_32 = 0;
    v68 = this->f0xf658_64;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    this->f0xf650_32 = 0;
    this->f0xf658_64 = 0;
    v69 = (void *)this->f0xf618_64;
    v70 = this->f0xf614_32;
    if (v70 != 0) {
        v71 = ((uint64_t)v70 << 4) + ((uint64_t)v70 << 5);
        do {
            v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)v69));
            if (v72 != NULL) {
                sub_1450cb0e0(v72, v69);
            }
            *(uint64_u *)v69 = 0;
            v69 = ((char *)(v69)) + 48;
            v71 = v71 - 48;
        } while (v71 != 0);
        v69 = (void *)this->f0xf618_64;
    }
    this->f0xf614_32 = 0;
    if (v69 != NULL) {
        sub_144d9c130(((uint64_t)(v69)));
    }
    this->f0xf610_32 = 0;
    this->f0xf618_64 = 0;
    v73 = (void *)this->f0xf600_64;
    v74 = this->f0xf5f8_32;
    if (v74 != 0) {
        v75 = 0;
        do {
            v76 = ((char *)(v73)) + v75;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v76)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v76)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v76)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v76)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v76)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v76)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v76)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v76)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v76)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v76)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v76)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v76)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v76)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v76)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v76)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v75 = v75 + 272;
        } while ((uint64_t)v74 * 272 != v75);
        v73 = (void *)this->f0xf600_64;
    }
    this->f0xf5fc_32 = 0;
    if (v73 != NULL) {
        sub_144d9c130(((uint64_t)(v73)));
    }
    this->f0xf5f8_32 = 0;
    this->f0xf600_64 = 0;
    v92 = 0xf5e0;
    for (;;) {
        v93 = ((char *)((void *)this)) + v92;
        v94 = ((char *)(v93)) - 40;
        if (*(uint64_u *)v94 != 0) {
            v95 = (uint64_t)v93 - 56;
            for (;;) {
                v96 = ((struct s_142ad99f0_38 *)(*(ptr_u *)v95));
                if (v96 == NULL) continue;
                v97 = v96->f0x20_64;
                v98 = v95 == v97;
                v96->f0x20_64 = v98 ? 0 : v97;
                if (v95 == (v98 ? v95 : v97)) {
                    v99 = ((struct s_142ad99f0_39 *)(*(ptr_u *)(((char *)(v93)) - 32)));
                    for (; v99 != NULL; v99 = ((struct s_142ad99f0_39 *)(v99->f0x0_64))) {
                        v100 = (struct s_142ad99f0_40 *)v99->f0x8_64;
                        if ((void *)v100 == v96 && (uint64_t)v100 != v99->f0x18_64) {
                            v99->f0x8_64 = v100->f0x10_64;
                            v99->f0x28_8 = v99->f0x28_8 & 0xfe;
                        }
                    }
                    v101 = ((struct s_140001830_35 *)(*(ptr_u *)v95));
                    if ((void *)v101 == v96) {
                        *(uint64_u *)v95 = v101->f0x10_64;
                        v96->f0x10_64 = 0;
                        v102 = ((struct s_140014c60_34 *)(*(ptr_u *)v95));
                        if (v102 == NULL) {
                            *(uint64_u *)(((char *)(v93)) - 48) = 0;
                        } else {
                            v102->f0x18_64 = 0;
                        }
                    } else {
                        v103 = ((char *)(v93)) - 48;
                        v104 = ((struct s_140014c60_34 *)(*(ptr_u *)v103));
                        if ((void *)v104 == v96) {
                            *(uint64_u *)v103 = v104->f0x18_64;
                            v96->f0x18_64 = 0;
                            v105 = ((struct s_140001830_35 *)(*(ptr_u *)v103));
                            if (v105 != NULL) {
                                v105->f0x10_64 = 0;
                            }
                        } else {
                            v106 = (struct s_142ad99f0_43 *)v96->f0x10_64;
                            *(ptr_u *)(v96->f0x18_64 + 16) = v106;
                            v106->f0x18_64 = v96->f0x18_64;
                            *(uint128_u *)&v96->f0x10_64 = 0;
                        }
                    }
                    v107 = *(uint64_u *)v94 - 1;
                    *(uint64_u *)v94 = v107;
                } else {
                    v107 = *(uint64_u *)v94;
                }
                if (v107 == 0) break;
            }
        }
        v108 = ((char *)(v93)) - 104;
        v109 = ((char *)(v93)) - 120;
        while (*(uint64_u *)v108 != 0) {
            sub_1458356b0(((struct s_140268ef0_0 *)(v109)), ((struct s_140268ef0_32 *)(*(uint64_u *)v109)));
        }
        v110 = ((char *)(v93)) - 168;
        v111 = ((char *)(v93)) - 184;
        while (*(uint64_u *)v110 != 0) {
            sub_1458356b0(((struct s_140268ef0_0 *)(v111)), ((struct s_140268ef0_32 *)(*(uint64_u *)v111)));
        }
        v112 = ((char *)(v93)) - 232;
        v113 = ((char *)(v93)) - 248;
        while (*(uint64_u *)v112 != 0) {
            sub_1458356b0(((struct s_140268ef0_0 *)(v113)), ((struct s_140268ef0_32 *)(*(uint64_u *)v113)));
        }
        v114 = v92 - 296;
        v115 = ((char *)((void *)this)) + v114;
        v116 = ((char *)(v115)) + 8;
        v117 = *(ptr_u *)v116;
        v118 = ((char *)(v115)) + 4;
        v119 = *(uint32_u *)v118;
        v120 = v117;
        v121 = v119;
        while (v121 != 0) {
            if (*(uint32_u *)v120 != 0) {
                *(uint32_u *)v120 = 0;
                v122 = *(uint32_u *)v118 - 1;
                *(uint32_u *)v118 = v122;
                v121 = v122;
            }
            v120 = ((char *)(v120)) + 16;
        }
        if (v117 != NULL) {
            sub_144d9c130(((uint64_t)(v117)));
        }
        *(uint32_u *)v115 = 0;
        *(uint64_u *)v116 = 0;
        if (v92 != 1376) {
            v92 = v114;
        } else {
            break;
        }
    }
    v123 = (void *)this->f0xc0_64;
    v124 = this->f0xbc_32;
    v125 = v123;
    v126 = v124;
    while (v126 != 0) {
        if (*(uint32_u *)v125 != 0) {
            v127 = v126 - 1;
            *(uint32_u *)v125 = 0;
            this->f0xbc_32 = v127;
            v126 = v127;
        }
        v125 = ((char *)(v125)) + 16;
    }
    if (v123 != NULL) {
        sub_144d9c130(((uint64_t)(v123)));
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    v128 = (void *)this->f0xb0_64;
    v129 = this->f0xac_32;
    v130 = v128;
    v131 = v129;
    while (v131 != 0) {
        if (*(uint32_u *)v130 != 0) {
            *(uint32_u *)v130 = 0;
            v132 = this->f0xac_32 - 1;
            this->f0xac_32 = v132;
            v131 = v132;
        }
        v130 = ((char *)(v130)) + 16;
    }
    if (v128 != NULL) {
        sub_144d9c130(((uint64_t)(v128)));
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    sub_142ada490(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 152)));
    v133 = (void *)this->f0x90_64;
    v134 = this->f0x8c_32;
    if (v134 != 0) {
        v135 = ((uint64_t)v134 << 3) + ((uint64_t)v134 << 6);
        do {
            VCALL(v133, 0)(v133, 0);
            v133 = ((char *)(v133)) + 72;
            v135 = v135 - 72;
        } while (v135 != 0);
        v133 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v133 != NULL) {
        sub_144d9c130(((uint64_t)(v133)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    sub_142ada690(((struct s_140054850_0 *)(((char *)((void *)this)) + 104)));
    if (this->f0x54_32 != 0) {
        this->f0x54_32 = 0;
    }
    this->f0x58_64 = 0;
    v136 = this->f0x60_64;
    if (v136 != 0) {
        sub_144d9c130(v136);
    }
    this->f0x50_32 = 0;
    this->f0x60_64 = 0;
    sub_142ada7a0(((struct s_142ada7a0_0 *)(((char *)((void *)this)) + 24)));
    this->f0xc_32 = 0;
    v137 = this->f0x10_64;
    if (v137 != 0) {
        sub_144d9c130(v137);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_142ada490(struct s_142ada490_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v11;
    void *v2, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28;
    uint64_t v6, v7, v9, v12;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v7 + 16;
        do {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b18;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v6 + 16);
        v8 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
    }
    if (v8 != 0) {
        v12 = 0;
        do {
            v13 = ((char *)(v2)) + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v13)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v13)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v13)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v13)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v13)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v13)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v13)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v13)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v13)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v13)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v13)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v13)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v13)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v13)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v13)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v12 = v12 + 272;
        } while ((uint64_t)v8 * 272 != v12);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ada690(struct s_142ada690_0 *a1)
{
    uint32_t v1, v6, v8, v10, v12, v14, v16, v17;
    void *v2, *v4, *v5, *v7, *v11, *v13, *v15;
    uint64_t v3;
    struct s_142008360_0 *v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b12;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) goto L_b12;
                    v3 = v6;
                } else {
                    if (*(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b12:
    v7 = (void *)a1->f0x18_64;
    v8 = a1->f0x14_32;
    if (v8 != 0) {
        v9 = ((struct s_140817c70_0 *)(((char *)(v7)) + 8));
        v10 = v8;
        do {
            v11 = ((char *)((void *)v9)) - 8;
            if (*(uint32_u *)v11 != 0) {
                *(uint32_u *)v11 = 0;
                sub_142008360(v9);
                v12 = a1->f0x14_32 - 1;
                a1->f0x14_32 = v12;
                v10 = v12;
            }
            v9 = ((struct s_140817c70_0 *)(((char *)((void *)v9)) + 24));
        } while (v10 != 0);
        v7 = (void *)a1->f0x18_64;
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v13 = (void *)a1->f0x8_64;
    v14 = a1->f0x4_32;
    v15 = v13;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint32_u *)v15 != 0) {
            v17 = v16 - 1;
            *(uint32_u *)v15 = 0;
            a1->f0x4_32 = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 16;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ada7a0(struct s_142ada7a0_0 *a1)
{
    void *v1, *v3, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27;
    uint32_t v2, v4, v5, v10;
    uint64_t v6, v7, v11;
    struct s_142ada7a0_32 *v8;

    sub_142ada960(a1);
    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = a1->f0x2c_32 - 1;
            a1->f0x2c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v6 = a1->f0x20_64;
    if (v6 != 0) {
        do {
            v7 = a1->f0x10_64 + 384;
            a1->f0x10_64 = *(uint64_u *)v7;
            *(uint64_u *)v7 = 0;
            v8 = (struct s_142ada7a0_32 *)a1->f0x10_64;
            *(uint64_u *)(v8 == NULL ? (uint64_t)a1 + 24 : (uint64_t)v8 + 392) = 0;
            v6 = v6 - 1;
        } while (v6 != 0);
        a1->f0x20_64 = 0;
    }
    v9 = (void *)a1->f0x8_64;
    v10 = a1->f0x0_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v12)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v12)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v12)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v12)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v12)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v12)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v12)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v12)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v12)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v12)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v12)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v12)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v12)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v12)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v12)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 272;
        } while ((uint64_t)v10 * 272 != v11);
        v9 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ada960(struct s_142ada960_0 *a1)
{
    uint64_t v1, v2, v9, v10, v12, v15, v34;
    struct s_142ada960_32 *v3;
    uint32_t v4, v6, v7, v8, v11, v14, v32, v37, v38, v39;
    void *v5, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v33, *v35, *v36;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        do {
            v2 = a1->f0x10_64 + 384;
            a1->f0x10_64 = *(uint64_u *)v2;
            *(uint64_u *)v2 = 0;
            v3 = (struct s_142ada960_32 *)a1->f0x10_64;
            *(uint64_u *)(v3 == NULL ? (uint64_t)a1 + 24 : (uint64_t)v3 + 392) = 0;
            v1 = v1 - 1;
        } while (v1 != 0);
        a1->f0x20_64 = 0;
    }
    v4 = a1->f0x0_32;
    v5 = (void *)a1->f0x8_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 272;
    v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v10 == v9) {
        v11 = v4;
    } else {
        v12 = v10 + 16;
        do {
            v13 = *(ptr_u *)(((char *)(v5)) + v12 + 8);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
            if (v7 == v6) {
                v14 = v6;
                goto continue_b22;
            }
            v14 = v7 + 1;
            for (;;) {
                if (v14 >= v6) {
                    if (v14 == v6) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b22;
                v14 = v14 + 1;
            }
            v14 = v6;
        continue_b22:
            v12 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
            v7 = v14;
        } while (v12 != v9 + 16);
        v11 = a1->f0x0_32;
        v5 = (void *)a1->f0x8_64;
    }
    if (v11 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v5)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 272;
        } while ((uint64_t)v11 * 272 != v15);
    }
    a1->f0x4_32 = 0;
    v32 = a1->f0x28_32;
    v33 = (void *)a1->f0x30_64;
    if (v32 == 0) {
        v34 = 0;
    } else {
        v35 = v33;
        v34 = 0;
        while (*(uint32_u *)v35 == 0) {
            v34 = v34 + 1;
            if (v32 == v34) goto L_b72;
            v35 = ((char *)(v35)) + 16;
        }
    }
    if ((uint32_t)v34 != v32) {
        for (;;) {
            v36 = *(ptr_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v34 << 4) + 8);
            if (v36 != NULL) {
                VCALL(v36, 0)(v36, 1);
            }
            for (;;) {
                v37 = (uint32_t)v34 + 1;
                if (v37 >= v32) {
                    if (v37 == v32) {
                        v33 = (void *)a1->f0x30_64;
                        goto L_b72;
                    }
                    v34 = v37;
                } else {
                    if (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 4)) != 0) break;
                    v34 = v37;
                }
            }
            v34 = v37;
        }
    }
L_b72:
    v38 = a1->f0x2c_32;
    for (; v38 != 0; v33 = ((void *)((uint64_t)v33 + 16))) {
        if (*(uint32_u *)v33 != 0) {
            *(uint32_u *)v33 = 0;
            v39 = a1->f0x2c_32 - 1;
            a1->f0x2c_32 = v39;
            v38 = v39;
        }
    }
    return;
}

struct class_146324510 *class_146324510::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
