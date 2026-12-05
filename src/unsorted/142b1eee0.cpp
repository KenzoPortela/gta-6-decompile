#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b1eee0.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140100770.h"
#include "unsorted/140101200.h"
#include "unsorted/140132370.h"
#include "unsorted/14082a380.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140a0b770.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140d2fc30.h"
#include "unsorted/141072ba0.h"
#include "unsorted/14181bc40.h"
#include "unsorted/141a42d30.h"
#include "unsorted/141bc5a80.h"
#include "unsorted/141d2c5a0.h"
#include "unsorted/141d574e0.h"
#include "unsorted/141ffced0.h"
#include "unsorted/142ad0180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f2590.h"
#include "unsorted/145ced400.h"

void sub_142b1eee0(struct s_142b1eee0_0 *a1, struct s_142b1eee0_0 *a2, int64_t a3)
{
    struct s_142b1eee0_0 *v1, *v52, *v56, *v73, *v75, *v76, *v78, *v79, *v82, *v85, *v86, *v88, *v89,
        *v105;
    int64_t v2, v3, v27, v53;
    struct s_142b1eee0_32 *v4;
    uint64_t v5, v11, v12, v19, v20, v21, v23, v24, v25, v26, v35, v42, v43, v47, v49, v50, v57, v58,
        v62, v77, v87, v90, v94, v95, v99, v100, v101, v106, v112, v113, v115, v121, v122, v123, v125,
        v129, v131, v135, v142, v145, v153, v154, v156, v160, v161, v162, v163;
    void *v6, *v8, *v10, *v13, *v14, *v16, *v18, *v22, *v28, *v29, *v30, *v32, *v34, *v36, *v37, *v39,
        *v41, *v44, *v45, *v46, *v51, *v59, *v63, *v65, *v67, *v68, *v70, *v93, *v98, *v107, *v109, *v111,
        *v114, *v116, *v118, *v120, *v124, *v128, *v132, *v133, *v134, *v136, *v137, *v139, *v141, *v143,
        *v144, *v146, *v147, *v148, *v150, *v152, *v155, *v159;
    uint32_t v7, v9, v15, v17, v31, v33, v38, v40, v54, v55, v60, v61, v64, v66, v69, v71, v72, v74, v80,
        v81, v83, v84, v91, v92, v96, v97, v102, v103, v104, v108, v110, v117, v119, v126, v127, v138,
        v140, v149, v151, v157, v158;
    struct s_140c4eb90_1 *v48;
    struct s_142b20f50_0 *v130;
    uint8_t local_b0[24];
    uint8_t local_98[64];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 2049) {
        v1 = a2;
        do {
            *(ptr_u *)&local_98[40] = v1;
            v2 = (uint64_t)a2 - (uint64_t)a1;
            if (a3 < 1) {
                v3 = v2 >> 7;
                if (v3 >= 1) {
                    *(uint64_u *)&local_98[40] = v2 >> 6;
                    v4 = ((struct s_1400f9050_43 *)(((char *)((void *)a1)) + (v3 << 6) - 24));
                    v5 = v3 + 1;
                    do {
                        *(uint32_u *)local_b0 = *(uint32_u *)(((char *)((void *)v4)) - 40);
                        *(uint128_u *)&local_b0[8] = 0;
                        v6 = ((char *)((void *)v4)) - 28;
                        v7 = *(uint32_u *)v6;
                        v8 = ((char *)((void *)v4)) - 32;
                        v9 = *(uint32_u *)v8;
                        if (((v9 != 0) | (v7 == 0)) != 1) {
                            v10 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
                            *(ptr_u *)&local_b0[16] = v10;
                            if (v10 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)&local_b0[8] = v7;
                            memcpy(v10, ((void *)(*(uint64_u *)(((char *)((void *)v4)) - 24))), (uint64_t)*(uint32_u *)v6 << 2);
                            v11 = *(uint64_u *)&local_b0[16];
                            v12 = *(uint64_u *)v8;
                            *(uint32_u *)v8 = 0;
                            *(uint64_u *)&local_b0[8] = v12;
                            *(uint32_u *)v6 = 0;
                            if (v11 != 0) {
                                sub_144d9c130(v11);
                            }
                        } else {
                            *(uint32_u *)&local_b0[8] = v9;
                            *(uint32_u *)&local_b0[12] = v7;
                            *(uint32_u *)v6 = 0;
                        }
                        v13 = ((char *)((void *)v4)) - 24;
                        *(uint64_u *)&local_b0[16] = *(uint64_u *)v13;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)v8 = 0;
                        *(uint128_u *)local_98 = 0;
                        v14 = ((char *)((void *)v4)) - 12;
                        v15 = *(uint32_u *)v14;
                        v16 = ((char *)((void *)v4)) - 16;
                        v17 = *(uint32_u *)v16;
                        if (((v17 != 0) | (v15 == 0)) != 1) {
                            v18 = (void *)sub_144d9c140(4, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 4));
                            *(ptr_u *)&local_98[8] = v18;
                            if (v18 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)local_98 = v15;
                            v19 = *(uint32_u *)v14;
                            memcpy(v18, ((void *)(*(uint64_u *)(((char *)((void *)v4)) - 8))), (v19 << 2) + (v19 << 4));
                            v20 = *(uint64_u *)&local_98[8];
                            v21 = *(uint64_u *)v16;
                            *(uint32_u *)v16 = 0;
                            *(uint64_u *)local_98 = v21;
                            *(uint32_u *)v14 = 0;
                            if (v20 != 0) {
                                sub_144d9c130(v20);
                            }
                        } else {
                            *(uint32_u *)local_98 = v17;
                            *(uint32_u *)&local_98[4] = v15;
                            *(uint32_u *)v14 = 0;
                        }
                        v22 = ((char *)((void *)v4)) - 8;
                        v23 = *(uint64_u *)&local_98[40];
                        *(uint64_u *)&local_98[8] = *(uint64_u *)v22;
                        *(uint64_u *)v22 = 0;
                        *(uint32_u *)v16 = 0;
                        *(uint64_u *)&local_98[29] = v4->f0xd_64;
                        *(uint128_u *)&local_98[16] = *(uint128_u *)v4;
                        sub_142b21090(a1, v5 - 2, v23, ((struct s_142b21090_3 *)(local_b0)));
                        *(uint32_u *)&local_98[4] = 0;
                        v24 = *(uint64_u *)&local_98[8];
                        if (v24 != 0) {
                            sub_144d9c130(v24);
                        }
                        *(uint32_u *)local_98 = 0;
                        *(uint64_u *)&local_98[8] = 0;
                        *(uint32_u *)&local_b0[12] = 0;
                        v25 = *(uint64_u *)&local_b0[16];
                        if (v25 != 0) {
                            sub_144d9c130(v25);
                        }
                        v5 = v5 - 1;
                        v4 = ((struct s_1400f9050_43 *)(((char *)((void *)v4)) - 64));
                    } while (v5 > 1);
                }
                if (v2 < 65) {
                    return;
                }
                *(ptr_u *)&local_98[40] = ((char *)((void *)a1)) + 8;
                *(ptr_u *)&local_98[48] = ((char *)((void *)a1)) + 24;
                v26 = 0;
                do {
                    v27 = v2 + v26;
                    if (v27 < 65) goto continue_b189;
                    v28 = ((char *)((void *)a2)) + v26;
                    v29 = ((char *)(v28)) - 64;
                    *(uint32_u *)local_b0 = *(uint32_u *)v29;
                    *(uint128_u *)&local_b0[8] = 0;
                    v30 = ((char *)(v28)) - 56;
                    v31 = *(uint32_u *)v30;
                    v32 = ((char *)(v28)) - 52;
                    v33 = *(uint32_u *)v32;
                    if (v33 == 0 || v31 != 0) {
                        *(uint32_u *)&local_b0[8] = v31;
                        *(uint32_u *)&local_b0[12] = v33;
                        *(uint32_u *)v32 = 0;
                    } else {
                        v34 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                        *(ptr_u *)&local_b0[16] = v34;
                        if (v34 == NULL) {
                            __trap("bp");
                        }
                        memcpy(v34, ((void *)(*(uint64_u *)(((char *)(v28)) - 48))), (uint64_t)*(uint32_u *)v32 << 2);
                        v35 = *(uint64_u *)v30;
                        *(uint32_u *)v30 = 0;
                        *(uint64_u *)&local_b0[8] = v35;
                        *(uint32_u *)v32 = 0;
                        sub_144d9c130(((uint64_t)(v34)));
                    }
                    v36 = ((char *)(v28)) - 48;
                    *(uint64_u *)&local_b0[16] = *(uint64_u *)v36;
                    *(uint64_u *)v36 = 0;
                    *(uint32_u *)v30 = 0;
                    *(uint128_u *)local_98 = 0;
                    v37 = ((char *)(v28)) - 40;
                    v38 = *(uint32_u *)v37;
                    v39 = ((char *)(v28)) - 36;
                    v40 = *(uint32_u *)v39;
                    if (v40 == 0 || v38 != 0) {
                        *(uint32_u *)local_98 = v38;
                        *(uint32_u *)&local_98[4] = v40;
                        *(uint32_u *)v39 = 0;
                    } else {
                        v41 = (void *)sub_144d9c140(4, ((uint64_t)v40 << 2) + ((uint64_t)v40 << 4));
                        *(ptr_u *)&local_98[8] = v41;
                        if (v41 == NULL) {
                            __trap("bp");
                        }
                        v42 = *(uint32_u *)v39;
                        memcpy(v41, ((void *)(*(uint64_u *)(((char *)(v28)) - 32))), (v42 << 2) + (v42 << 4));
                        v43 = *(uint64_u *)v37;
                        *(uint32_u *)v37 = 0;
                        *(uint64_u *)local_98 = v43;
                        *(uint32_u *)v39 = 0;
                        sub_144d9c130(((uint64_t)(v41)));
                    }
                    v44 = ((char *)(v28)) - 32;
                    *(uint64_u *)&local_98[8] = *(uint64_u *)v44;
                    *(uint64_u *)v44 = 0;
                    *(uint32_u *)v37 = 0;
                    v45 = ((char *)(v28)) - 11;
                    *(uint64_u *)&local_98[29] = *(uint64_u *)v45;
                    v46 = ((char *)(v28)) - 24;
                    *(uint128_u *)&local_98[16] = *(uint128_u *)v46;
                    *(uint32_u *)v29 = a1->f0x0_32;
                    if ((uint64_t)v30 != *(uint64_u *)&local_98[40]) {
                        *(uint32_u *)v32 = 0;
                        v47 = *(uint64_u *)v36;
                        if (v47 != 0) {
                            sub_144d9c130(v47);
                        }
                        v48 = ((struct s_1409cd730_32 *)(*(ptr_u *)&local_98[40]));
                        *(uint64_u *)v36 = 0;
                        *(uint32_u *)v30 = 0;
                        sub_140c4eb90(((struct s_1409cd730_32 *)(v30)), v48);
                    }
                    sub_142b20f50(((struct s_141bc5a80_0 *)(v37)), ((struct s_140058f30_0 *)(*(uint64_u *)&local_98[48])));
                    *(uint128_u *)v46 = *(uint128_u *)(((char *)((void *)a1)) + 40);
                    *(uint64_u *)v45 = a1->f0x35_64;
                    sub_142b21090(a1, 0, (v27 - 64) >> 6, ((struct s_142b21090_3 *)(local_b0)));
                    *(uint32_u *)&local_98[4] = 0;
                    v49 = *(uint64_u *)&local_98[8];
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                    *(uint32_u *)local_98 = 0;
                    *(uint64_u *)&local_98[8] = 0;
                    *(uint32_u *)&local_b0[12] = 0;
                    v50 = *(uint64_u *)&local_b0[16];
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                continue_b189:
                    v26 = v26 - 64;
                } while (v27 - 64 > 64);
                return;
            }
            *(uint64_u *)&local_98[48] = a3;
            v51 = ((char *)((void *)a2)) - 64;
            v52 = ((struct s_142b1eee0_0 *)(((char *)((void *)a1)) + (v2 >> 7 << 6)));
            v53 = (int64_t)((uint64_t)v51 - (uint64_t)a1) >> 6;
            if (v53 < 41) {
                v54 = v52->f0x0_32;
                if (v54 >= a1->f0x0_32) {
                    v55 = v54;
                } else {
                    sub_142b20be0(v52, a1);
                    v55 = v52->f0x0_32;
                }
                if (*(uint32_u *)v51 >= v55) {
                    v1 = v52;
                } else {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v51)), v52);
                    if (v52->f0x0_32 >= a1->f0x0_32) {
                        v1 = v52;
                    } else {
                        v56 = a1;
                        sub_142b20be0(v52, v56);
                        v1 = v52;
                    }
                }
            } else {
                v57 = (uint64_t)(v53 + 1) >> 3;
                v58 = v57 << 6;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = *(uint32_u *)v59;
                if (v60 >= a1->f0x0_32) {
                    v61 = v60;
                } else {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v59)), a1);
                    v61 = *(uint32_u *)v59;
                }
                v62 = v57 << 7;
                v63 = ((char *)((void *)a1)) + v62;
                if (*(uint32_u *)v63 < v61) {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v63)), ((struct s_142b1eee0_0 *)(v59)));
                    if (*(uint32_u *)v59 < a1->f0x0_32) {
                        sub_142b20be0(((struct s_142b1eee0_0 *)(v59)), a1);
                    }
                }
                v64 = v52->f0x0_32;
                *(ptr_u *)&local_98[56] = v59;
                v65 = ((char *)((void *)v52)) - v58;
                if (v64 >= *(uint32_u *)v65) {
                    v66 = v64;
                } else {
                    sub_142b20be0(v52, ((struct s_142b1eee0_0 *)(v65)));
                    v66 = v52->f0x0_32;
                }
                v67 = ((char *)((void *)v52)) + v58;
                if (*(uint32_u *)v67 < v66) {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v67)), v52);
                    if (v52->f0x0_32 < *(uint32_u *)v65) {
                        sub_142b20be0(v52, ((struct s_142b1eee0_0 *)(v65)));
                    }
                }
                v68 = ((char *)(v51)) + (-v57 << 6);
                v69 = *(uint32_u *)v68;
                v70 = ((char *)(v51)) - v62;
                if (v69 >= *(uint32_u *)v70) {
                    v71 = v69;
                } else {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v68)), ((struct s_142b1eee0_0 *)(v70)));
                    v71 = *(uint32_u *)v68;
                }
                if (*(uint32_u *)v51 < v71) {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v51)), ((struct s_142b1eee0_0 *)(v68)));
                    if (*(uint32_u *)v68 < *(uint32_u *)v70) {
                        sub_142b20be0(((struct s_142b1eee0_0 *)(v68)), ((struct s_142b1eee0_0 *)(v70)));
                    }
                }
                v72 = v52->f0x0_32;
                v73 = ((struct s_142b1eee0_0 *)(*(ptr_u *)&local_98[56]));
                if (v72 >= v73->f0x0_32) {
                    v74 = v72;
                } else {
                    sub_142b20be0(v52, v73);
                    v74 = v52->f0x0_32;
                }
                if (*(uint32_u *)v68 >= v74) {
                    v1 = v52;
                } else {
                    sub_142b20be0(((struct s_142b1eee0_0 *)(v68)), v52);
                    if (v52->f0x0_32 >= v73->f0x0_32) {
                        v1 = v52;
                    } else {
                        sub_142b20be0(v52, v73);
                        v1 = v52;
                    }
                }
            }
            while ((uint64_t)v1 > (uint64_t)a1) {
                v75 = ((struct s_142b1eee0_0 *)(((char *)((void *)v1)) - 64));
                if (v1->f0x0_32 != v75->f0x0_32) break;
                v1 = v75;
            }
            v76 = ((struct s_142b1eee0_0 *)(((char *)((void *)v52)) + 64));
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (v1->f0x0_32 != v76->f0x0_32) break;
                v76 = ((struct s_142b1eee0_0 *)(((char *)((void *)v76)) + 64));
            }
            v77 = *(uint64_u *)&local_98[40];
            v78 = v76;
            v79 = v1;
            for (;;) {
                if ((uint64_t)v76 < (uint64_t)a2) {
                    v80 = v1->f0x0_32;
                    v81 = v76->f0x0_32;
                    if (v80 >= v81) {
                        if (v80 > v81) goto L_142b1f11d;
                        if (v76 != v78) {
                            sub_142b20be0(v78, v76);
                        }
                        v78 = ((struct s_142b1eee0_0 *)(((char *)((void *)v78)) + 64));
                    }
                    v76 = ((struct s_142b1eee0_0 *)(((char *)((void *)v76)) + 64));
                    continue;
                }
            L_142b1f11d:
                if ((uint64_t)v79 <= (uint64_t)a1) {
                    v82 = v79;
                } else {
                    v82 = ((struct s_142b1eee0_0 *)(((char *)((void *)v79)) - 64));
                    for (;;) {
                        v83 = v82->f0x0_32;
                        v84 = v1->f0x0_32;
                        if (v83 < v84) goto continue_b49;
                        if (v84 < v83) {
                            v82 = ((struct s_142b1eee0_0 *)(((char *)((void *)v82)) + 64));
                            goto L_b52;
                        }
                        v85 = ((struct s_142b1eee0_0 *)(((char *)((void *)v1)) - 64));
                        if ((void *)&v82->f0x40_32 != v1) {
                            sub_142b20be0(v85, v82);
                        }
                        v1 = v85;
                    continue_b49:
                        if ((uint64_t)v82 > (uint64_t)a1) {
                            v82 = ((struct s_142b1eee0_0 *)(((char *)((void *)v82)) - 64));
                        } else {
                            break;
                        }
                    }
                }
            L_b52:
                if (v76 == a2 && v82 == a1) break;
                if (v82 == a1) {
                    if (v78 != v76) {
                        sub_142b20be0(v1, v78);
                    }
                    sub_142b20be0(v1, v76);
                    v76 = ((struct s_142b1eee0_0 *)(((char *)((void *)v76)) + 64));
                    v1 = ((struct s_142b1eee0_0 *)(((char *)((void *)v1)) + 64));
                    v78 = ((struct s_142b1eee0_0 *)(((char *)((void *)v78)) + 64));
                    v79 = a1;
                } else {
                    v79 = ((struct s_142b1eee0_0 *)(((char *)((void *)v82)) - 64));
                    if (v76 == a2) {
                        v86 = ((struct s_142b1eee0_0 *)(((char *)((void *)v1)) - 64));
                        if (v82 != v1) {
                            sub_142b20be0(v79, v86);
                        }
                        v78 = ((struct s_142b1eee0_0 *)(((char *)((void *)v78)) - 64));
                        sub_142b20be0(v86, v78);
                        v1 = v86;
                    } else {
                        sub_142b20be0(v76, v79);
                        v76 = ((struct s_142b1eee0_0 *)(((char *)((void *)v76)) + 64));
                    }
                }
            }
            v87 = *(uint64_u *)&local_98[48];
            a3 = (v87 >> 2) + (v87 >> 1);
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) >= (int64_t)(v77 - (uint64_t)v78)) {
                sub_142b1eee0(v78, a2, a3);
                a2 = v1;
                v78 = a1;
            } else {
                sub_142b1eee0(a1, v1, a3);
                v1 = a2;
                a1 = v78;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 2048);
        a1 = v78;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x40_32 == a2) {
        return;
    }
    *(ptr_u *)&local_98[40] = ((char *)((void *)a1)) + 24;
    v88 = ((struct s_142b1eee0_0 *)(((char *)((void *)a1)) + 64));
    v89 = a1;
    v90 = 64;
    for (;;) {
        *(uint32_u *)local_b0 = v89->f0x40_32;
        *(uint128_u *)&local_b0[8] = 0;
        v91 = v89->f0x4c_32;
        v92 = v89->f0x48_32;
        if (((v92 != 0) | (v91 == 0)) != 1) {
            v93 = (void *)sub_144d9c140(4, (uint64_t)v91 << 2);
            *(ptr_u *)&local_b0[16] = v93;
            if (v93 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_b0[8] = v91;
            memcpy(v93, ((void *)(v89->f0x50_64)), (uint64_t)v89->f0x4c_32 << 2);
            v94 = *(uint64_u *)&local_b0[16];
            v95 = v89->f0x48_64;
            v89->f0x48_32 = 0;
            *(uint64_u *)&local_b0[8] = v95;
            v89->f0x4c_32 = 0;
            if (v94 != 0) {
                sub_144d9c130(v94);
            }
        } else {
            *(uint32_u *)&local_b0[8] = v92;
            *(uint32_u *)&local_b0[12] = v91;
            v89->f0x4c_32 = 0;
        }
        *(uint64_u *)&local_b0[16] = v89->f0x50_64;
        v89->f0x50_64 = 0;
        v89->f0x48_32 = 0;
        *(uint128_u *)local_98 = 0;
        v96 = v89->f0x5c_32;
        v97 = v89->f0x58_32;
        if (((v97 != 0) | (v96 == 0)) != 1) {
            v98 = (void *)sub_144d9c140(4, ((uint64_t)v96 << 2) + ((uint64_t)v96 << 4));
            *(ptr_u *)&local_98[8] = v98;
            if (v98 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_98 = v96;
            v99 = v89->f0x5c_32;
            memcpy(v98, ((void *)(v89->f0x60_64)), (v99 << 2) + (v99 << 4));
            v100 = *(uint64_u *)&local_98[8];
            v101 = v89->f0x58_64;
            v89->f0x58_32 = 0;
            *(uint64_u *)local_98 = v101;
            v89->f0x5c_32 = 0;
            if (v100 != 0) {
                sub_144d9c130(v100);
            }
        } else {
            *(uint32_u *)local_98 = v97;
            *(uint32_u *)&local_98[4] = v96;
            v89->f0x5c_32 = 0;
        }
        *(uint64_u *)&local_98[8] = v89->f0x60_64;
        v89->f0x60_64 = 0;
        v89->f0x58_32 = 0;
        *(uint64_u *)&local_98[29] = v89->f0x75_64;
        *(uint128_u *)&local_98[16] = *(uint128_u *)(((char *)((void *)v89)) + 104);
        v102 = *(uint32_u *)local_b0;
        if (v102 >= a1->f0x0_32) {
            v103 = v102;
            v104 = *(uint32_u *)(((char *)((void *)v88)) - 64);
            v105 = v88;
            for (;;) {
                if (v103 >= v104) break;
                v105->f0x0_32 = v104;
                v105->f0xc_32 = 0;
                v106 = v105->f0x10_64;
                if (v106 != 0) {
                    sub_144d9c130(v106);
                }
                v107 = ((char *)((void *)v105)) - 52;
                v108 = *(uint32_u *)v107;
                v109 = ((char *)((void *)v105)) - 56;
                v110 = *(uint32_u *)v109;
                if (((v110 != 0) | (v108 == 0)) != 1) {
                    v105->f0x10_64 = 0;
                    v105->f0x8_32 = 0;
                    v111 = (void *)sub_144d9c140(4, (uint64_t)v108 << 2);
                    v105->f0x10_64 = (uint64_t)v111;
                    if (v111 == NULL) {
                        __trap("bp");
                    }
                    v105->f0x8_32 = v108;
                    memcpy(v111, ((void *)(*(uint64_u *)(((char *)((void *)v105)) - 48))), (uint64_t)*(uint32_u *)v107 << 2);
                    v112 = *(uint64_u *)v109;
                    v113 = v105->f0x10_64;
                    *(uint64_u *)v109 = 0;
                    v105->f0x8_64 = v112;
                    if (v113 != 0) {
                        sub_144d9c130(v113);
                    }
                } else {
                    v105->f0x8_32 = v110;
                    v105->f0xc_32 = v108;
                    *(uint32_u *)v107 = 0;
                }
                v114 = ((char *)((void *)v105)) - 48;
                v115 = v105->f0x20_64;
                v105->f0x10_64 = *(uint64_u *)v114;
                *(uint64_u *)v114 = 0;
                *(uint32_u *)v109 = 0;
                v105->f0x1c_32 = 0;
                if (v115 != 0) {
                    sub_144d9c130(v115);
                }
                v116 = ((char *)((void *)v105)) - 36;
                v117 = *(uint32_u *)v116;
                v118 = ((char *)((void *)v105)) - 40;
                v119 = *(uint32_u *)v118;
                if (((v119 != 0) | (v117 == 0)) != 1) {
                    v105->f0x20_64 = 0;
                    v105->f0x18_32 = 0;
                    v120 = (void *)sub_144d9c140(4, ((uint64_t)v117 << 2) + ((uint64_t)v117 << 4));
                    v105->f0x20_64 = (uint64_t)v120;
                    if (v120 == NULL) {
                        __trap("bp");
                    }
                    v105->f0x18_32 = v117;
                    v121 = *(uint32_u *)v116;
                    memcpy(v120, ((void *)(*(uint64_u *)(((char *)((void *)v105)) - 32))), (v121 << 2) + (v121 << 4));
                    v122 = *(uint64_u *)v118;
                    v123 = v105->f0x20_64;
                    *(uint64_u *)v118 = 0;
                    v105->f0x18_64 = v122;
                    if (v123 != 0) {
                        sub_144d9c130(v123);
                    }
                } else {
                    v105->f0x18_32 = v119;
                    v105->f0x1c_32 = v117;
                    *(uint32_u *)v116 = 0;
                }
                v124 = ((char *)((void *)v105)) - 32;
                v105->f0x20_64 = *(uint64_u *)v124;
                *(uint64_u *)v124 = 0;
                *(uint32_u *)v118 = 0;
                v105->f0x35_64 = *(uint64_u *)(((char *)((void *)v105)) - 11);
                *(uint128_u *)(((char *)((void *)v105)) + 40) = *(uint128_u *)(((char *)((void *)v105)) - 24);
                v103 = *(uint32_u *)local_b0;
                v104 = *(uint32_u *)(((char *)((void *)v105)) - 128);
                v105 = ((struct s_142b1eee0_0 *)(((char *)((void *)v105)) - 64));
            }
            v105->f0x0_32 = v103;
            if ((void *)local_b0 != v105) {
                v105->f0xc_32 = 0;
                v125 = v105->f0x10_64;
                if (v125 != 0) {
                    sub_144d9c130(v125);
                }
                v105->f0x8_32 = 0;
                v126 = *(uint32_u *)&local_b0[12];
                v127 = *(uint32_u *)&local_b0[8];
                if (((v127 != 0) | (v126 == 0)) != 1) {
                    v105->f0x10_64 = 0;
                    v105->f0x8_32 = 0;
                    v128 = (void *)sub_144d9c140(4, (uint64_t)v126 << 2);
                    v105->f0x10_64 = (uint64_t)v128;
                    if (v128 == NULL) {
                        __trap("bp");
                    }
                    v105->f0x8_32 = v126;
                    memcpy(v128, ((void *)(*(uint64_u *)&local_b0[16])), (uint64_t)*(uint32_u *)&local_b0[12] << 2);
                    v129 = v105->f0x10_64;
                    v105->f0x8_64 = *(uint64_u *)&local_b0[8];
                    *(uint64_u *)&local_b0[8] = 0;
                    if (v129 != 0) {
                        sub_144d9c130(v129);
                    }
                } else {
                    v105->f0x8_32 = v127;
                    v105->f0xc_32 = v126;
                    *(uint32_u *)&local_b0[12] = 0;
                }
                v105->f0x10_64 = 0;
                v105->f0x10_64 = *(uint64_u *)&local_b0[16];
                *(uint64_u *)&local_b0[16] = 0;
                *(uint32_u *)&local_b0[8] = 0;
            }
            v130 = ((struct s_141bc5a80_0 *)(((char *)((void *)v105)) + 24));
        } else {
            v131 = v90;
            do {
                v132 = ((char *)((void *)a1)) + v131;
                *(uint32_u *)v132 = *(uint32_u *)(((char *)(v132)) - 64);
                v133 = ((char *)(v132)) + 12;
                *(uint32_u *)v133 = 0;
                v134 = ((char *)(v132)) + 16;
                v135 = *(uint64_u *)v134;
                if (v135 != 0) {
                    sub_144d9c130(v135);
                }
                *(uint64_u *)v134 = 0;
                v136 = ((char *)(v132)) + 8;
                *(uint32_u *)v136 = 0;
                v137 = ((char *)(v132)) - 56;
                v138 = *(uint32_u *)v137;
                v139 = ((char *)(v132)) - 52;
                v140 = *(uint32_u *)v139;
                if (v140 == 0 || v138 != 0) {
                    *(uint32_u *)v136 = v138;
                    *(uint32_u *)v133 = v140;
                    *(uint32_u *)v139 = 0;
                } else {
                    v141 = (void *)sub_144d9c140(4, (uint64_t)v140 << 2);
                    *(ptr_u *)v134 = v141;
                    if (v141 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v136 = v140;
                    memcpy(v141, ((void *)(*(uint64_u *)(((char *)(v132)) - 48))), (uint64_t)*(uint32_u *)v139 << 2);
                    v142 = *(uint64_u *)v134;
                    *(uint64_u *)v136 = *(uint64_u *)v137;
                    *(uint64_u *)v137 = 0;
                    if (v142 != 0) {
                        sub_144d9c130(v142);
                    }
                }
                v143 = ((char *)(v132)) - 48;
                v144 = ((char *)(v132)) + 32;
                v145 = *(uint64_u *)v144;
                *(uint64_u *)v134 = *(uint64_u *)v143;
                *(uint64_u *)v143 = 0;
                *(uint32_u *)v137 = 0;
                v146 = ((char *)(v132)) + 28;
                *(uint32_u *)v146 = 0;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
                *(uint64_u *)v144 = 0;
                v147 = ((char *)(v132)) + 24;
                *(uint32_u *)v147 = 0;
                v148 = ((char *)(v132)) - 40;
                v149 = *(uint32_u *)v148;
                v150 = ((char *)(v132)) - 36;
                v151 = *(uint32_u *)v150;
                if (v151 == 0 || v149 != 0) {
                    *(uint32_u *)v147 = v149;
                    *(uint32_u *)v146 = v151;
                    *(uint32_u *)v150 = 0;
                } else {
                    v152 = (void *)sub_144d9c140(4, ((uint64_t)v151 << 2) + ((uint64_t)v151 << 4));
                    *(ptr_u *)v144 = v152;
                    if (v152 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v147 = v151;
                    v153 = *(uint32_u *)v150;
                    memcpy(v152, ((void *)(*(uint64_u *)(((char *)(v132)) - 32))), (v153 << 2) + (v153 << 4));
                    v154 = *(uint64_u *)v144;
                    *(uint64_u *)v147 = *(uint64_u *)v148;
                    *(uint64_u *)v148 = 0;
                    if (v154 != 0) {
                        sub_144d9c130(v154);
                    }
                }
                v155 = ((char *)(v132)) - 32;
                *(uint64_u *)v144 = *(uint64_u *)v155;
                *(uint64_u *)v155 = 0;
                *(uint32_u *)v148 = 0;
                *(uint128_u *)(((char *)(v132)) + 40) = *(uint128_u *)(((char *)(v132)) - 24);
                *(uint64_u *)(((char *)(v132)) + 53) = *(uint64_u *)(((char *)(v132)) - 11);
                v131 = v131 - 64;
            } while (v131 != 0);
            v130 = ((struct s_141bc5a80_0 *)(*(ptr_u *)&local_98[40]));
            a1->f0x0_32 = *(uint32_u *)local_b0;
            if ((void *)local_b0 == a1) {
                v105 = a1;
            } else {
                a1->f0xc_32 = 0;
                v156 = a1->f0x10_64;
                if (v156 != 0) {
                    sub_144d9c130(v156);
                }
                v157 = *(uint32_u *)&local_b0[12];
                v158 = *(uint32_u *)&local_b0[8];
                if (((v158 != 0) | (v157 == 0)) != 1) {
                    a1->f0x10_64 = 0;
                    a1->f0x8_32 = 0;
                    v159 = (void *)sub_144d9c140(4, (uint64_t)v157 << 2);
                    a1->f0x10_64 = (uint64_t)v159;
                    if (v159 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x8_32 = v157;
                    memcpy(v159, ((void *)(*(uint64_u *)&local_b0[16])), (uint64_t)*(uint32_u *)&local_b0[12] << 2);
                    v160 = a1->f0x10_64;
                    v161 = *(uint64_u *)&local_b0[8];
                    *(uint32_u *)&local_b0[8] = 0;
                    a1->f0x8_64 = v161;
                    *(uint32_u *)&local_b0[12] = 0;
                    if (v160 != 0) {
                        sub_144d9c130(v160);
                    }
                } else {
                    a1->f0x8_32 = v158;
                    a1->f0xc_32 = v157;
                    *(uint32_u *)&local_b0[12] = 0;
                }
                v130 = ((struct s_141bc5a80_0 *)(*(ptr_u *)&local_98[40]));
                a1->f0x10_64 = *(uint64_u *)&local_b0[16];
                *(uint64_u *)&local_b0[16] = 0;
                *(uint32_u *)&local_b0[8] = 0;
                v105 = a1;
            }
        }
        sub_142b20f50(v130, ((struct s_140058f30_0 *)(local_98)));
        v105->f0x35_64 = *(uint64_u *)&local_98[29];
        *(uint128_u *)(((char *)((void *)v105)) + 40) = *(uint128_u *)&local_98[16];
        *(uint32_u *)&local_98[4] = 0;
        v162 = *(uint64_u *)&local_98[8];
        if (v162 != 0) {
            sub_144d9c130(v162);
        }
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0;
        *(uint32_u *)&local_b0[12] = 0;
        v163 = *(uint64_u *)&local_b0[16];
        if (v163 != 0) {
            sub_144d9c130(v163);
        }
        if ((void *)&v88->f0x40_32 != a2) {
            v89 = v88;
            v90 = v90 + 64;
            v88 = ((struct s_142b1eee0_0 *)(((char *)((void *)v88)) + 64));
        } else {
            break;
        }
    }
    return;
}

struct class_146325c30 *class_146325c30::ctor(struct class_146393b60 *a2, uint32_t a3)
{
    struct class_146325c30 *self = this;
    ((struct class_1463948f0 *)((struct class_1463948f0 *)self))->ctor();
    self->vt = ((struct class_146325c30_vtbl *)((void *)&g_14671a150));
    self->f0x8_64 = 0;
    self->f0x18_64 = 127;
    self->f0x10_64 = 0xffffffff00000000;
    self->f0x20_32 = 0;
    self->f0x2c_32 = 1000;
    self->vt = ((struct class_146325c30_vtbl *)((void *)&g_146325c30));
    self->f0x30_32 = a3;
    *(v256_u *)(((char *)((void *)self)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x38_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 100) = v256(0, 0, 0, 0);
    self->f0x88_64 = 127;
    self->f0x90_64 = 127;
    sub_141d574e0(((struct class_1461f7b20 *)(self)), a2);
    self->f0x40_64 = 0;
    sub_142b20bd0(self, ((char *)((void *)self)) + 64);
    self->f0x38_64 = (uint64_t)self;
    sub_141a42d30(((struct s_141a42d30_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_141a42d30_1 *)(((char *)((void *)self)) + 56)));
    return self;
}

void sub_142b1ffb0(void *a1, void *a2, int64_t a3)
{
    void *v1, *v5, *v7, *v9, *v15, *v16, *v17, *v18, *v20, *v21, *v23, *v25, *v27, *v30, *v32, *v33, *v35,
        *v36, *v45, *v46, *v47, *v48, *v51, *v53, *v54, *v56, *v57, *v59, *v60, *v67, *v68, *v69, *v70,
        *v71, *v75, *v76, *v78, *v81, *v82, *v83, *v86, *v87, *v88, *v90, *v91, *v92, *v94, *v95, *v96,
        *v100, *v101, *v103, *v104, *v107, *v108, *v115, *v125;
    int64_t v2, v3, v6, v8, v10, v11, v13, v14, v29, v37, v39, v40, v41, v42, v44, v50;
    uint64_t v4, v12, v19, v26, v34, v38, v43, v49, v55, v58, v61, v62, v63, v64, v65, v66, v77, v84,
        v89, v93, v97, v102, v105, v106, v109, v118, v122, v124;
    uint32_t v22, v24, v31, v52, v72, v73, v74, v79, v80, v98, v99, v112, v113, v114, v116, v119, v120;
    struct s_1458f2590_1 *v28;
    bool v85;
    struct s_1458f2590_1 *v110, *v121, *v123;
    struct s_142b1ffb0_32 *v111, *v117;
    uint32_t local_b0;
    uint8_t local_a8[80];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        do {
            *(ptr_u *)&local_a8[40] = a2;
            v2 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
            v3 = v2 >> 1;
            if (a3 < 1) {
                if (v3 >= 1) {
                    v4 = v2 - 1;
                    *(uint64_u *)&local_a8[32] = v4;
                    v5 = ((char *)(a1)) + v4 * 24;
                    v6 = v4 >> 1;
                    *(ptr_u *)&local_a8[64] = ((char *)(v5)) + 8;
                    *(ptr_u *)&local_a8[72] = v5;
                    v7 = ((char *)(a1)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
                    *(ptr_u *)&local_a8[56] = v7;
                    *(ptr_u *)&local_a8[48] = ((char *)(v7)) + 8;
                    do {
                        v8 = v3 - 1;
                        *(uint64_u *)&local_a8[16] = v3;
                        v9 = ((char *)(a1)) + v8 * 24;
                        local_b0 = *(uint32_u *)v9;
                        *(uint128_u *)local_a8 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(((char *)(v9)) + 8)));
                        v10 = *(uint64_u *)&local_a8[16];
                        *(uint64_u *)&local_a8[24] = v8;
                        if (v10 <= v6) {
                            v11 = *(uint64_u *)&local_a8[24];
                            do {
                                v12 = v11 << 1;
                                v13 = v12 + 2;
                                v14 = v12 + 1;
                                v8 = *(uint32_u *)(((char *)(a1)) + v13 * 24) < *(uint32_u *)(((char *)(a1)) + v14 * 24) ? v14 : v13;
                                v15 = ((char *)(a1)) + v8 * 24;
                                v16 = ((char *)(a1)) + v11 * 24;
                                *(uint32_u *)v16 = *(uint32_u *)v15;
                                if (v8 == v11) goto continue_b94;
                                v17 = ((char *)(v16)) + 12;
                                *(uint32_u *)v17 = 0;
                                v18 = ((char *)(v16)) + 16;
                                v19 = *(uint64_u *)v18;
                                if (v19 != 0) {
                                    sub_144d9c130(v19);
                                    v10 = *(uint64_u *)&local_a8[16];
                                }
                                v20 = ((char *)(v16)) + 8;
                                *(uint32_u *)v20 = 0;
                                v21 = ((char *)(v15)) + 12;
                                v22 = *(uint32_u *)v21;
                                v23 = ((char *)(v15)) + 8;
                                v24 = *(uint32_u *)v23;
                                if (((v24 != 0) | (v22 == 0)) != 1) {
                                    *(uint64_u *)v18 = 0;
                                    *(uint32_u *)v20 = 0;
                                    v25 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                                    *(ptr_u *)v18 = v25;
                                    if (v25 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v20 = v22;
                                    memcpy(v25, ((void *)(*(uint64_u *)(((char *)(v15)) + 16))), (uint64_t)*(uint32_u *)v21 << 3);
                                    v26 = *(uint64_u *)v18;
                                    v10 = *(uint64_u *)&local_a8[16];
                                    *(uint64_u *)v20 = *(uint64_u *)v23;
                                    *(uint64_u *)v23 = 0;
                                    if (v26 != 0) {
                                        sub_144d9c130(v26);
                                        v10 = *(uint64_u *)&local_a8[16];
                                    }
                                } else {
                                    *(uint32_u *)v20 = v24;
                                    *(uint32_u *)v17 = v22;
                                    *(uint32_u *)v21 = 0;
                                }
                                *(uint64_u *)v18 = 0;
                                v27 = ((char *)(v15)) + 16;
                                *(uint64_u *)v18 = *(uint64_u *)v27;
                                *(uint64_u *)v27 = 0;
                                *(uint32_u *)v23 = 0;
                            continue_b94:
                                v11 = v8;
                            } while (v11 < v6);
                        }
                        if (((uint8_t)v2 & 1) == 0 && v8 == v6) {
                            v28 = ((struct s_14082a380_0 *)(*(ptr_u *)&local_a8[64]));
                            *(uint32_u *)*(uint64_u *)&local_a8[56] = *(uint32_u *)*(uint64_u *)&local_a8[72];
                            sub_145ced400(((struct s_14082a380_0 *)(*(uint64_u *)&local_a8[48])), v28);
                            v8 = *(uint64_u *)&local_a8[32];
                            v10 = *(uint64_u *)&local_a8[16];
                        }
                        if (v8 >= v10) {
                            for (;;) {
                                v29 = (v8 - 1) >> 1;
                                v30 = ((char *)(a1)) + v29 * 24;
                                v31 = *(uint32_u *)v30;
                                if (v31 >= local_b0) break;
                                v32 = ((char *)(a1)) + v8 * 24;
                                *(uint32_u *)v32 = v31;
                                sub_145ced400(((struct s_14082a380_0 *)(((char *)(v32)) + 8)), ((struct s_14082a380_0 *)(((char *)(v30)) + 8)));
                                if (v29 < *(int64_u *)&local_a8[16]) {
                                    v8 = v29;
                                    break;
                                }
                                v8 = v29;
                            }
                        }
                        v33 = ((char *)(a1)) + v8 * 24;
                        *(uint32_u *)v33 = local_b0;
                        sub_145ced400(((struct s_14082a380_0 *)(((char *)(v33)) + 8)), ((struct s_14082a380_0 *)(local_a8)));
                        *(uint32_u *)&local_a8[4] = 0;
                        v34 = *(uint64_u *)&local_a8[8];
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                        a2 = *(ptr_u *)&local_a8[40];
                        v3 = *(uint64_u *)&local_a8[24];
                    } while (*(int64_u *)&local_a8[16] > 1);
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v35 = ((char *)(a2)) - 24;
                    v36 = ((char *)(a2)) - 16;
                    local_b0 = *(uint32_u *)v35;
                    *(uint128_u *)local_a8 = 0;
                    sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v36)));
                    *(uint32_u *)v35 = *(uint32_u *)a1;
                    sub_145ced400(((struct s_14082a380_0 *)(v36)), ((struct s_14082a380_0 *)(((char *)(a1)) + 8)));
                    v37 = (uint64_t)v35 - (uint64_t)a1;
                    v38 = (v37 >> 3) * -6148914691236517205;
                    v39 = v38 - 1;
                    v40 = v39 >> 1;
                    if (v40 < 1) {
                        v41 = 0;
                    } else {
                        v42 = 0;
                        do {
                            v43 = v42 << 1;
                            v44 = v43 + 2;
                            v41 = v43 + 1;
                            if (*(uint32_u *)(((char *)(a1)) + v44 * 24) >= *(uint32_u *)(((char *)(a1)) + v41 * 24)) {
                                v41 = v44;
                            }
                            v45 = ((char *)(a1)) + v41 * 24;
                            v46 = ((char *)(a1)) + v42 * 24;
                            *(uint32_u *)v46 = *(uint32_u *)v45;
                            sub_145ced400(((struct s_14082a380_0 *)(((char *)(v46)) + 8)), ((struct s_14082a380_0 *)(((char *)(v45)) + 8)));
                            v42 = v41;
                        } while (v42 < v40);
                    }
                    if (((uint8_t)v38 & 1) == 0 && v41 == v40) {
                        v47 = ((char *)(a1)) + v39 * 24;
                        v48 = ((char *)(a1)) + v40 * 24;
                        *(uint32_u *)v48 = *(uint32_u *)v47;
                        sub_145ced400(((struct s_14082a380_0 *)(((char *)(v48)) + 8)), ((struct s_14082a380_0 *)(((char *)(v47)) + 8)));
                        v41 = v39;
                    }
                    if (v41 >= 1) {
                        for (;;) {
                            v49 = v41 - 1;
                            v50 = v49 >> 1;
                            v51 = ((char *)(a1)) + ((v50 + (v49 & 0xfffffffffffffffe)) << 3);
                            v52 = *(uint32_u *)v51;
                            if (v52 >= local_b0) break;
                            v53 = ((char *)(a1)) + v41 * 24;
                            *(uint32_u *)v53 = v52;
                            sub_145ced400(((struct s_14082a380_0 *)(((char *)(v53)) + 8)), ((struct s_14082a380_0 *)(((char *)(v51)) + 8)));
                            if (v49 <= 1) {
                                v41 = 0;
                                break;
                            }
                            v41 = v50;
                        }
                    }
                    v54 = ((char *)(a1)) + v41 * 24;
                    *(uint32_u *)v54 = local_b0;
                    sub_145ced400(((struct s_14082a380_0 *)(((char *)(v54)) + 8)), ((struct s_14082a380_0 *)(local_a8)));
                    *(uint32_u *)&local_a8[4] = 0;
                    v55 = *(uint64_u *)&local_a8[8];
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    if (v37 <= 24) {
                        return;
                    }
                    a2 = v35;
                }
            }
            v56 = ((char *)(a2)) - 24;
            *(uint64_u *)&local_a8[24] = a3;
            *(ptr_u *)&local_a8[32] = v1;
            v57 = ((char *)(a1)) + v3 * 24;
            v58 = (uint64_t)v56 - (uint64_t)a1;
            if ((int64_t)v58 < 961) {
                v59 = a1;
                v60 = v56;
            } else {
                v61 = (v58 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v62 = v61 >> 3;
                v63 = (v61 & 0xfffffffffffffff8) * 3;
                v59 = ((char *)(a1)) + v63;
                v64 = v62 << 1;
                sub_142b20a40(a1, v59, ((char *)(a1)) + v62 * 48);
                v65 = -v62;
                v66 = (v65 << 3) + (v65 << 4);
                sub_142b20a40(((char *)(v57)) + v66, v57, ((char *)(v57)) + v63);
                v60 = ((char *)(v56)) + v66;
                a2 = *(ptr_u *)&local_a8[40];
                sub_142b20a40(((char *)(v56)) + (((-v64 << 1) - v64) << 3), v60, v56);
            }
            sub_142b20a40(v59, v57, v60);
            v67 = v57;
            while ((uint64_t)v67 > (uint64_t)a1) {
                v68 = ((char *)(v67)) - 24;
                if (*(uint32_u *)v67 != *(uint32_u *)v68) break;
                v67 = v68;
            }
            v69 = ((char *)(v57)) + 24;
            while ((uint64_t)v69 < (uint64_t)a2) {
                if (*(uint32_u *)v67 != *(uint32_u *)v69) break;
                v69 = ((char *)(v69)) + 24;
            }
            v70 = v69;
            v71 = v67;
            for (;;) {
                if ((uint64_t)v69 < (uint64_t)a2) {
                    v72 = *(uint32_u *)v67;
                    v73 = *(uint32_u *)v69;
                    if (v72 >= v73) {
                        if (v72 > v73) goto L_142b2013b;
                        if (v69 != v70) {
                            v74 = *(uint32_u *)v70;
                            *(ptr_u *)&local_a8[16] = v71;
                            v75 = ((char *)(v70)) + 8;
                            local_b0 = v74;
                            *(uint128_u *)local_a8 = 0;
                            sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v75)));
                            v76 = ((char *)(v69)) + 8;
                            *(uint32_u *)v70 = *(uint32_u *)v69;
                            sub_145ced400(((struct s_14082a380_0 *)(v75)), ((struct s_14082a380_0 *)(v76)));
                            *(uint32_u *)v69 = local_b0;
                            sub_145ced400(((struct s_14082a380_0 *)(v76)), ((struct s_14082a380_0 *)(local_a8)));
                            *(uint32_u *)&local_a8[4] = 0;
                            v77 = *(uint64_u *)&local_a8[8];
                            if (v77 != 0) {
                                sub_144d9c130(v77);
                            }
                            v71 = *(ptr_u *)&local_a8[16];
                        }
                        v70 = ((char *)(v70)) + 24;
                    }
                    v69 = ((char *)(v69)) + 24;
                    continue;
                }
            L_142b2013b:
                if ((uint64_t)v71 <= (uint64_t)a1) {
                    v1 = v67;
                } else {
                    do {
                        v78 = ((char *)(v71)) - 24;
                        v79 = *(uint32_u *)v78;
                        v80 = *(uint32_u *)v67;
                        if (v79 >= v80) {
                            if (v79 > v80) {
                                v1 = v67;
                                goto L_b33;
                            }
                            v81 = ((char *)(v67)) - 24;
                            if (v71 == v67) {
                                v67 = v81;
                                goto continue_b25;
                            }
                            v82 = ((char *)(v67)) - 16;
                            local_b0 = *(uint32_u *)v81;
                            *(uint128_u *)local_a8 = 0;
                            sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v82)));
                            v83 = ((char *)(v71)) - 16;
                            *(uint32_u *)v81 = *(uint32_u *)v78;
                            sub_145ced400(((struct s_14082a380_0 *)(v82)), ((struct s_14082a380_0 *)(v83)));
                            *(uint32_u *)v78 = local_b0;
                            sub_145ced400(((struct s_14082a380_0 *)(v83)), ((struct s_14082a380_0 *)(local_a8)));
                            *(uint32_u *)&local_a8[4] = 0;
                            v84 = *(uint64_u *)&local_a8[8];
                            if (v84 == 0) {
                                v67 = v81;
                            } else {
                                sub_144d9c130(v84);
                                v67 = v81;
                            }
                        }
                    continue_b25:
                        v71 = v78;
                    } while ((uint64_t)v71 > (uint64_t)a1);
                    v71 = v78;
                    v1 = v67;
                }
            L_b33:
                a2 = *(ptr_u *)&local_a8[40];
                v85 = v69 != a2;
                if (!v85 && v71 == a1) break;
                if (v71 != a1) {
                    v86 = ((char *)(v71)) - 24;
                    *(ptr_u *)&local_a8[16] = v86;
                    if (v85) {
                        v87 = ((char *)(v69)) + 8;
                        local_b0 = *(uint32_u *)v69;
                        *(uint128_u *)local_a8 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v87)));
                        v88 = ((char *)(v71)) - 16;
                        *(uint32_u *)v69 = *(uint32_u *)v86;
                        sub_145ced400(((struct s_14082a380_0 *)(v87)), ((struct s_14082a380_0 *)(v88)));
                        *(uint32_u *)v86 = local_b0;
                        sub_145ced400(((struct s_14082a380_0 *)(v88)), ((struct s_14082a380_0 *)(local_a8)));
                        *(uint32_u *)&local_a8[4] = 0;
                        v89 = *(uint64_u *)&local_a8[8];
                        if (v89 != 0) {
                            sub_144d9c130(v89);
                        }
                        v69 = ((char *)(v69)) + 24;
                        v67 = v1;
                        v71 = *(ptr_u *)&local_a8[16];
                    } else {
                        if (v71 != v1) {
                            v90 = ((char *)(v71)) - 16;
                            local_b0 = *(uint32_u *)v86;
                            *(uint128_u *)local_a8 = 0;
                            sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v90)));
                            v91 = ((char *)(v1)) - 24;
                            v92 = ((char *)(v1)) - 16;
                            *(uint32_u *)v86 = *(uint32_u *)v91;
                            sub_145ced400(((struct s_14082a380_0 *)(v90)), ((struct s_14082a380_0 *)(v92)));
                            *(uint32_u *)v91 = local_b0;
                            sub_145ced400(((struct s_14082a380_0 *)(v92)), ((struct s_14082a380_0 *)(local_a8)));
                            *(uint32_u *)&local_a8[4] = 0;
                            v93 = *(uint64_u *)&local_a8[8];
                            if (v93 != 0) {
                                sub_144d9c130(v93);
                            }
                        }
                        v67 = ((char *)(v1)) - 24;
                        v94 = ((char *)(v1)) - 16;
                        local_b0 = *(uint32_u *)v67;
                        *(uint128_u *)local_a8 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v94)));
                        v95 = ((char *)(v70)) - 24;
                        v96 = ((char *)(v70)) - 16;
                        *(uint32_u *)v67 = *(uint32_u *)v95;
                        sub_145ced400(((struct s_14082a380_0 *)(v94)), ((struct s_14082a380_0 *)(v96)));
                        *(uint32_u *)v95 = local_b0;
                        sub_145ced400(((struct s_14082a380_0 *)(v96)), ((struct s_14082a380_0 *)(local_a8)));
                        *(uint32_u *)&local_a8[4] = 0;
                        v97 = *(uint64_u *)&local_a8[8];
                        if (v97 != 0) {
                            sub_144d9c130(v97);
                        }
                        v70 = v95;
                        v71 = *(ptr_u *)&local_a8[16];
                    }
                } else {
                    v98 = *(uint32_u *)v1;
                    if (v70 == v69) {
                        v99 = v98;
                    } else {
                        v100 = ((char *)(v1)) + 8;
                        local_b0 = v98;
                        *(uint128_u *)local_a8 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v100)));
                        v101 = ((char *)(v70)) + 8;
                        *(uint32_u *)v1 = *(uint32_u *)v70;
                        sub_145ced400(((struct s_14082a380_0 *)(v100)), ((struct s_14082a380_0 *)(v101)));
                        *(uint32_u *)v70 = local_b0;
                        sub_145ced400(((struct s_14082a380_0 *)(v101)), ((struct s_14082a380_0 *)(local_a8)));
                        *(uint32_u *)&local_a8[4] = 0;
                        v102 = *(uint64_u *)&local_a8[8];
                        if (v102 != 0) {
                            sub_144d9c130(v102);
                        }
                        v99 = *(uint32_u *)v1;
                    }
                    v103 = ((char *)(v1)) + 8;
                    local_b0 = v99;
                    *(uint128_u *)local_a8 = 0;
                    sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(v103)));
                    v104 = ((char *)(v69)) + 8;
                    *(uint32_u *)v1 = *(uint32_u *)v69;
                    sub_145ced400(((struct s_14082a380_0 *)(v103)), ((struct s_14082a380_0 *)(v104)));
                    *(uint32_u *)v69 = local_b0;
                    sub_145ced400(((struct s_14082a380_0 *)(v104)), ((struct s_14082a380_0 *)(local_a8)));
                    *(uint32_u *)&local_a8[4] = 0;
                    v105 = *(uint64_u *)&local_a8[8];
                    if (v105 != 0) {
                        sub_144d9c130(v105);
                    }
                    v69 = ((char *)(v69)) + 24;
                    v67 = ((char *)(v1)) + 24;
                    v70 = ((char *)(v70)) + 24;
                    v71 = a1;
                }
            }
            v106 = *(uint64_u *)&local_a8[24];
            a3 = (v106 >> 2) + (v106 >> 1);
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_a8[32] - (uint64_t)v70)) {
                sub_142b1ffb0(v70, a2, a3);
                a2 = v1;
                v70 = a1;
            } else {
                sub_142b1ffb0(a1, v1, a3);
                v1 = a2;
                a1 = v70;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 791);
        a1 = v70;
    }
    if (a1 == a2) {
        return;
    }
    v107 = ((char *)(a1)) + 24;
    if (v107 == a2) {
        return;
    }
    v108 = a1;
    v109 = 0xffffffffffffffe8;
    v110 = ((struct s_14082a380_0 *)(((char *)(a1)) + 32));
    v111 = ((struct s_141072fb0_16 *)(((char *)(a1)) + 8));
    do {
        local_b0 = *(uint32_u *)(((char *)(v108)) + 24);
        *(uint128_u *)local_a8 = 0;
        sub_1458f2590(((struct s_14082a380_0 *)(local_a8)), ((struct s_14082a380_0 *)(((char *)(v108)) + 32)));
        v112 = local_b0;
        if (v112 >= *(uint32_u *)a1) {
            v113 = *(uint32_u *)(((char *)(v107)) - 24);
            if (v112 >= v113) {
                v114 = v112;
                v115 = v107;
            } else {
                v116 = v113;
                v117 = v111;
                for (;;) {
                    v117->f0x10_32 = v116;
                    v117->f0x1c_32 = 0;
                    v118 = v117->f0x20_64;
                    if (v118 != 0) {
                        sub_144d9c130(v118);
                    }
                    v117->f0x20_64 = 0;
                    v117->f0x18_32 = 0;
                    sub_1458f2590(((struct s_14082a380_0 *)(((char *)((void *)v117)) + 24)), ((struct s_14082a380_0 *)(v117)));
                    v119 = *(uint32_u *)(((char *)((void *)v117)) - 32);
                    v120 = local_b0;
                    if (v120 < v119) {
                        v116 = v119;
                        v117 = ((struct s_141072fb0_16 *)(((char *)((void *)v117)) - 24));
                    } else {
                        break;
                    }
                }
                v114 = v120;
                v115 = ((char *)((void *)v117)) - 8;
            }
            *(uint32_u *)v115 = v114;
        } else {
            v121 = v110;
            v122 = v109;
            do {
                v123 = ((struct s_14082a380_0 *)(((char *)((void *)v121)) - 24));
                *(uint32_u *)(((char *)((void *)v121)) - 8) = *(uint32_u *)(((char *)((void *)v121)) - 32);
                sub_145ced400(v121, v123);
                v121 = v123;
                v122 = v122 + 24;
            } while (v122 != 0);
            *(uint32_u *)a1 = local_b0;
            v115 = a1;
        }
        sub_145ced400(((struct s_14082a380_0 *)(((char *)(v115)) + 8)), ((struct s_14082a380_0 *)(local_a8)));
        *(uint32_u *)&local_a8[4] = 0;
        v124 = *(uint64_u *)&local_a8[8];
        if (v124 != 0) {
            sub_144d9c130(v124);
        }
        v125 = ((char *)(v107)) + 24;
        v108 = v107;
        v107 = v125;
        v109 = v109 - 24;
        v110 = ((struct s_14082a380_0 *)(((char *)((void *)v110)) + 24));
        v111 = ((struct s_141072fb0_16 *)(((char *)((void *)v111)) + 24));
    } while (v107 != a2);
    return;
}

void sub_142b20a40(void *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v6, v10;
    void *v2, *v3, *v7, *v8, *v11;
    uint64_t v4, v9, v12;
    uint32_t local_48;
    uint8_t local_40[16];

    v1 = *(uint32_u *)a2;
    if (v1 < *(uint32_u *)a1) {
        v2 = ((char *)(a2)) + 8;
        local_48 = v1;
        *(uint128_u *)local_40 = 0;
        sub_1458f2590(((struct s_14082a380_0 *)(local_40)), ((struct s_14082a380_0 *)(v2)));
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v3 = ((char *)(a1)) + 8;
        sub_145ced400(((struct s_14082a380_0 *)(v2)), ((struct s_14082a380_0 *)(v3)));
        *(uint32_u *)a1 = local_48;
        sub_145ced400(((struct s_14082a380_0 *)(v3)), ((struct s_14082a380_0 *)(local_40)));
        *(uint32_u *)&local_40[4] = 0;
        v4 = *(uint64_u *)&local_40[8];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v5 = *(uint32_u *)a2;
    } else {
        v5 = v1;
    }
    v6 = *(uint32_u *)a3;
    if (v6 >= v5) {
        return;
    }
    v7 = ((char *)(a3)) + 8;
    local_48 = v6;
    *(uint128_u *)local_40 = 0;
    sub_1458f2590(((struct s_14082a380_0 *)(local_40)), ((struct s_14082a380_0 *)(v7)));
    *(uint32_u *)a3 = *(uint32_u *)a2;
    v8 = ((char *)(a2)) + 8;
    sub_145ced400(((struct s_14082a380_0 *)(v7)), ((struct s_14082a380_0 *)(v8)));
    *(uint32_u *)a2 = local_48;
    sub_145ced400(((struct s_14082a380_0 *)(v8)), ((struct s_14082a380_0 *)(local_40)));
    *(uint32_u *)&local_40[4] = 0;
    v9 = *(uint64_u *)&local_40[8];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = *(uint32_u *)a2;
    if (v10 < *(uint32_u *)a1) {
        local_48 = v10;
        *(uint128_u *)local_40 = 0;
        sub_1458f2590(((struct s_14082a380_0 *)(local_40)), ((struct s_14082a380_0 *)(v8)));
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v11 = ((char *)(a1)) + 8;
        sub_145ced400(((struct s_14082a380_0 *)(v8)), ((struct s_14082a380_0 *)(v11)));
        *(uint32_u *)a1 = local_48;
        sub_145ced400(((struct s_14082a380_0 *)(v11)), ((struct s_14082a380_0 *)(local_40)));
        *(uint32_u *)&local_40[4] = 0;
        v12 = *(uint64_u *)&local_40[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_142b20bc0(struct s_141d2c5a0_0 *a1, uint64_t a2, struct s_142b20bc0_2 *a3)
{
    if (a3->f0x2_8 == 1) {
        sub_141d2c5a0(a1); return;
    }
    return;
}

struct class_146325c30 *sub_142b20bd0(struct class_146325c30 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142b20bc0;
    return a1;
}

void sub_142b20be0(struct s_142b20be0_0 *a1, struct s_142b20be0_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v9, v10, v11;
    void *v4, *v12, *v15, *v17, *v18, *v20;
    bool v5;
    uint64_t v8, v13, v14, v16, v19, v21, v22, v23, v24;
    uint8_t local_88[24];
    uint8_t local_70[48];

    v1 = a1->f0x0_32;
    *(uint32_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = 0;
    v2 = a1->f0xc_32;
    v3 = a1->f0x8_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        *(ptr_u *)&local_88[16] = v4;
        v5 = v4 == NULL;
        if (v5) {
            __trap("bp");
        }
        memcpy(v4, ((void *)(a1->f0x10_64)), (uint64_t)a1->f0xc_32 << 2);
        v6 = a1->f0x8_32;
        v7 = a1->f0xc_32;
        *(uint32_u *)&local_88[8] = v6;
        a1->f0x8_32 = 0;
        *(uint32_u *)&local_88[12] = v7;
        a1->f0xc_32 = 0;
        if (v5) {
            v8 = v7;
            v9 = v6;
        } else {
            sub_144d9c130(((uint64_t)(v4)));
            v8 = v7;
            v9 = v6;
        }
    } else {
        *(uint32_u *)&local_88[8] = v3;
        *(uint32_u *)&local_88[12] = v2;
        a1->f0xc_32 = 0;
        v8 = v2;
        v9 = v3;
    }
    *(uint64_u *)&local_88[16] = a1->f0x10_64;
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    v10 = a1->f0x1c_32;
    v11 = a1->f0x18_32;
    if (((v11 != 0) | (v10 == 0)) != 1) {
        v12 = (void *)sub_144d9c140(4, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 4));
        *(ptr_u *)&local_70[8] = v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = a1->f0x1c_32;
        memcpy(v12, ((void *)(a1->f0x20_64)), (v13 << 2) + (v13 << 4));
        v14 = a1->f0x18_64;
        a1->f0x18_32 = 0;
        *(uint64_u *)local_70 = v14;
        a1->f0x1c_32 = 0;
        sub_144d9c130(((uint64_t)(v12)));
    } else {
        *(uint32_u *)local_70 = v11;
        *(uint32_u *)&local_70[4] = v10;
        a1->f0x1c_32 = 0;
    }
    v15 = ((char *)((void *)a1)) + 40;
    *(uint64_u *)&local_70[8] = a1->f0x20_64;
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)&local_70[29] = a1->f0x35_64;
    *(uint128_u *)&local_70[16] = *(uint128_u *)v15;
    a1->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 != a1) {
        a1->f0xc_32 = 0;
        *(uint64_u *)&local_70[40] = v8;
        v16 = a1->f0x10_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        sub_140c4eb90(((struct s_1409cd730_32 *)(((char *)((void *)a1)) + 8)), ((struct s_1409cd730_32 *)(((char *)((void *)a2)) + 8)));
        v8 = *(uint64_u *)&local_70[40];
        v9 = v9;
    }
    v17 = ((char *)((void *)a2)) + 24;
    sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)((void *)a1)) + 24)), ((struct s_140058f30_0 *)(v17)));
    v18 = ((char *)((void *)a2)) + 40;
    *(uint128_u *)v15 = *(uint128_u *)v18;
    a1->f0x35_64 = a2->f0x35_64;
    a2->f0x0_32 = v1;
    if ((void *)local_88 != a2) {
        a2->f0xc_32 = 0;
        v19 = a2->f0x10_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
            v8 = *(uint32_u *)&local_88[12];
            v9 = *(uint32_u *)&local_88[8];
        }
        if ((uint32_t)v8 == 0 || v9 != 0) {
            a2->f0x8_32 = v9;
            a2->f0xc_32 = v8;
            *(uint32_u *)&local_88[12] = 0;
        } else {
            a2->f0x10_64 = 0;
            a2->f0x8_32 = 0;
            v20 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v8 << 2);
            a2->f0x10_64 = (uint64_t)v20;
            if (v20 == NULL) {
                __trap("bp");
            }
            a2->f0x8_32 = v8;
            memcpy(v20, ((void *)(*(uint64_u *)&local_88[16])), (uint64_t)*(uint32_u *)&local_88[12] << 2);
            v21 = a2->f0x10_64;
            v22 = *(uint64_u *)&local_88[8];
            *(uint32_u *)&local_88[8] = 0;
            a2->f0x8_64 = v22;
            *(uint32_u *)&local_88[12] = 0;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
        a2->f0x10_64 = *(uint64_u *)&local_88[16];
        *(uint64_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[8] = 0;
    }
    sub_142b20f50(((struct s_141bc5a80_0 *)(v17)), ((struct s_140058f30_0 *)(local_70)));
    a2->f0x35_64 = *(uint64_u *)&local_70[29];
    *(uint128_u *)v18 = *(uint128_u *)&local_70[16];
    *(uint32_u *)&local_70[4] = 0;
    v23 = *(uint64_u *)&local_70[8];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    *(uint32_u *)&local_88[12] = 0;
    v24 = *(uint64_u *)&local_88[16];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    return;
}

struct s_142b20f50_0 *sub_142b20f50(struct s_142b20f50_0 *a1, struct s_142b20f50_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_142b21030(a1, v2);
        v4 = a2->f0x4_32;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v4 << 2) + (v4 << 4));
        v5 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_142b21030(struct s_142b21030_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(4, (v2 << 2) + (v2 << 4));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_142b21090(void *a1, int64_t a2, uint64_t a3, struct s_142b21090_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v17;
    uint64_t v5, v10, v16, v22, v27;
    void *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v18, *v20, *v21, *v23, *v24, *v25, *v26;
    uint32_t v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(((char *)(a1)) + (v6 << 6)) >= *(uint32_u *)(((char *)(a1)) + (v3 << 6))) {
                v3 = v6;
            }
            v7 = ((char *)(a1)) + (v3 << 6);
            v8 = ((char *)(a1)) + (v4 << 6);
            *(uint32_u *)v8 = *(uint32_u *)v7;
            if (v3 == v4) goto continue_b8;
            *(uint32_u *)(((char *)(v8)) + 12) = 0;
            v9 = ((char *)(v8)) + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = ((char *)(v8)) + 8;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v11 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v11)), ((struct s_1409cd730_32 *)(((char *)(v7)) + 8)));
        continue_b8:
            sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)(v8)) + 24)), ((struct s_140058f30_0 *)(((char *)(v7)) + 24)));
            *(uint128_u *)(((char *)(v8)) + 40) = *(uint128_u *)(((char *)(v7)) + 40);
            *(uint64_u *)(((char *)(v8)) + 53) = *(uint64_u *)(((char *)(v7)) + 53);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v12 = ((char *)(a1)) + (v2 << 6);
        v13 = ((char *)(a1)) + (v1 << 6);
        *(uint32_u *)v12 = *(uint32_u *)v13;
        if (v1 != v2) {
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            v14 = ((char *)(v12)) + 8;
            v15 = ((char *)(v12)) + 16;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
            *(uint32_u *)v14 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v14)), ((struct s_1409cd730_32 *)(((char *)(v13)) + 8)));
        }
        sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)(v12)) + 24)), ((struct s_140058f30_0 *)(((char *)(v13)) + 24)));
        *(uint128_u *)(((char *)(v12)) + 40) = *(uint128_u *)(((char *)(v13)) + 40);
        *(uint64_u *)(((char *)(v12)) + 53) = *(uint64_u *)(((char *)(v13)) + 53);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v17 = (v3 - 1) >> 1;
            v18 = ((char *)(a1)) + (v17 << 6);
            v19 = *(uint32_u *)v18;
            if (v19 >= a4->f0x0_32) break;
            v20 = ((char *)(a1)) + (v3 << 6);
            *(uint32_u *)v20 = v19;
            if (v17 == v3) goto continue_b22;
            *(uint32_u *)(((char *)(v20)) + 12) = 0;
            v21 = ((char *)(v20)) + 16;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v23 = ((char *)(v20)) + 8;
            *(uint64_u *)v21 = 0;
            *(uint32_u *)v23 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v23)), ((struct s_1409cd730_32 *)(((char *)(v18)) + 8)));
        continue_b22:
            sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)(v20)) + 24)), ((struct s_140058f30_0 *)(((char *)(v18)) + 24)));
            *(uint128_u *)(((char *)(v20)) + 40) = *(uint128_u *)(((char *)(v18)) + 40);
            *(uint64_u *)(((char *)(v20)) + 53) = *(uint64_u *)(((char *)(v18)) + 53);
            if (v17 <= a2) goto L_b25;
            v3 = v17;
        }
    }
    v17 = v3;
L_b25:
    v24 = ((char *)(a1)) + (v17 << 6);
    *(uint32_u *)v24 = a4->f0x0_32;
    if (v24 != a4) {
        *(uint32_u *)(((char *)(v24)) + 12) = 0;
        v25 = ((char *)(v24)) + 8;
        v26 = ((char *)(v24)) + 16;
        v27 = *(uint64_u *)v26;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        *(uint64_u *)v26 = 0;
        *(uint32_u *)v25 = 0;
        sub_140c4eb90(((struct s_1409cd730_32 *)(v25)), ((struct s_1409cd730_32 *)(((char *)((void *)a4)) + 8)));
    }
    sub_142b20f50(((struct s_141bc5a80_0 *)(((char *)(v24)) + 24)), ((struct s_140058f30_0 *)(((char *)((void *)a4)) + 24)));
    *(uint128_u *)(((char *)(v24)) + 40) = *(uint128_u *)(((char *)((void *)a4)) + 40);
    *(uint64_u *)(((char *)(v24)) + 53) = a4->f0x35_64;
    return;
}
