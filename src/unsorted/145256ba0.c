#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145256ba0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14040ccf0.h"
#include "unsorted/14040cd10.h"
#include "unsorted/14040cd60.h"
#include "unsorted/14040ce50.h"
#include "unsorted/14040d010.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/140577b80.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1407a0c80.h"
#include "unsorted/142379350.h"
#include "unsorted/142e1c400.h"
#include "unsorted/142e201d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f16110.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"
#include "unsorted/144f16b00.h"
#include "unsorted/144f16b90.h"
#include "unsorted/144f16c20.h"
#include "unsorted/145024380.h"
#include "unsorted/145024890.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/145647140.h"

void sub_145256ba0(struct s_145256ba0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v32, v34, v35, v36, v40, v42, v43, v44, v46, v47, v48, v49, v53, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v68, v70, v71, v72, v73, v74, v75, v79, v80, v81, v84, v85, v86, v87, v88,
        v89, v90, v91, v96, v97, v98, v99, v100, v101, v103;
    void *v3, *v14, *v18, *v26, *v39, *v52, *v55, *v69, *v78, *v83, *v105, *v106, *v107, *v108, *v109,
        *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121;
    uint64_t v7, v8, v9, v10, v30, v31, v33, v37, v38, v41, v45, v50, v51, v54, v66, v67, v76, v77, v82,
        v92, v93, v94, v95, v102, v104, v122;
    uint128_t v15, v19;
    uint8_t local_1338[8];
    uint64_t local_1330;
    uint64_t local_1328;
    uint8_t local_1320[16];
    uint8_t local_1310[2400];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    __chkstk();
    v1 = a1->f0x934_32;
    v2 = v1 & 0x3fffff;
    if (v2 != 0x3fffff) {
        v3 = (void *)a1 + 16;
        v4 = a1->f0x0_32 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)v4 * 9;
        v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
        if (v8 != v7) {
            v9 = v7 + 16;
            v10 = v8 + 16;
            do {
                v11 = *(uint32_u *)(v3 + v10) & 0x3fffff;
                if (((v11 != 0x3fffff) & (v2 == v11)) != 0) {
                    if (v10 == v9) break;
                    if ((uint8_t)sub_144f16110(v1) == 0) goto L_b1;
                    goto L_b30;
                }
                if (v5 == v4) {
                    v12 = v4;
                    goto continue_b19;
                }
                v12 = v5 + 1;
                for (;;) {
                    if (v12 >= v4) {
                        if (v12 == v4) {
                            v12 = v4;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
                    v12 = v12 + 1;
                }
            continue_b19:
                v10 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
                v5 = v12;
            } while (v10 != v9);
        }
        v13 = a1->f0x490_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x4a0_64;
            v15 = (uint8_t)v1 & 0x7f;
            v16 = v2 >> 7;
            for (;;) {
                v17 = v16 & (v13 - 1);
                v18 = v14 + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        v23 = *(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) & 0x3fffff;
                        if (v23 == 0x3fffff || v2 != v23) goto continue_145257754;
                        v24 = v22 | (v17 << 4);
                        if (v24 == -1) goto L_b30;
                        sub_14040ce50((void *)a1 + 1168, v24);
                        goto L_b30;
                    continue_145257754:
                        v25 = (v21 - 1) & v21;
                        v21 = v25;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    L_b30:
        a1->f0x934_32 = 0x3fffff;
        *(uint8_t *)&g_147c73ae8 = 0;
    }
L_b1:
    v26 = (void *)a1 + 16;
    *(ptr_u *)&local_9b0[8] = local_9a0;
    *(uint64_u *)local_9b0 = 300;
    v27 = a1->f0x0_32 << 4;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3);
    if (v30 != (uint64_t)v27 * 9) {
        v31 = v30 + 16;
        do {
            sub_140058f30(local_9b0, *(uint32_u *)(v26 + v31));
            if (v28 == v27) {
                v32 = v27;
                goto continue_b39;
            }
            v32 = v28 + 1;
            for (;;) {
                if (v32 >= v27) {
                    if (v32 == v27) {
                        v32 = v27;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v32 >> 4) * 144 + (v32 & 0xf)))) break;
                v32 = v32 + 1;
            }
        continue_b39:
            v33 = (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3);
            v31 = v33 + 16;
            v28 = v32;
        } while (v33 != (uint64_t)(a1->f0x0_32 << 4) * 9);
    }
    sub_14040ccf0(a1->f0x938_32, local_9b0);
    v34 = a1->f0x0_32 << 4;
    if (v34 == 0) {
        v35 = 0;
    } else {
        v35 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v35 >> 4) * 144 + (v35 & 0xf)))) break;
            v36 = v35 + 1;
            if (v34 == v36) {
                v35 = v34;
                break;
            }
            v35 = v36;
        }
    }
    v37 = (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3);
    if (v37 != (uint64_t)v34 * 9) {
        v38 = v37 + 16;
        do {
            v39 = v26 + v38;
            if ((uint8_t)sub_144f16110(*(uint32_u *)v39) != 0) {
                sub_145257990(a1, v39);
            }
            if (v35 == v34) {
                v40 = v34;
                goto continue_b57;
            }
            v40 = v35 + 1;
            for (;;) {
                if (v40 >= v34) {
                    if (v40 == v34) {
                        v40 = v34;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) break;
                v40 = v40 + 1;
            }
        continue_b57:
            v41 = (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3);
            v38 = v41 + 16;
            v35 = v40;
        } while (v41 != (uint64_t)(a1->f0x0_32 << 4) * 9);
    }
    if (*(uint8_t *)&g_147c73ae8 == 0 && (~a1->f0x934_32 & 0x3fffff) == 0) {
        v42 = a1->f0x938_32;
        *(uint8_t *)local_1338 = (uint8_t)sub_14040cd10(v42);
        *(ptr_u *)&local_1320[8] = local_1310;
        *(uint64_u *)local_1320 = 300;
        sub_145257d80(v42, local_1320);
        v43 = *(uint32_u *)&local_1320[4];
        v44 = a1->f0x0_32;
        if (v43 != 0) {
            v45 = 0;
            v46 = v43;
            for (;;) {
                v47 = v44 << 4;
                if (v47 == 0) {
                    v48 = 0;
                } else {
                    v48 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v48 >> 4) * 144 + (v48 & 0xf)))) break;
                        v49 = v48 + 1;
                        if (v47 == v49) {
                            v48 = v47;
                            break;
                        }
                        v48 = v49;
                    }
                }
                v50 = (uint64_t)v47 * 9;
                local_1328 = v45;
                v51 = (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3);
                if (v51 != v50) {
                    v52 = *(ptr_u *)&local_1320[8];
                    local_1330 = v50 + 16;
                    v53 = *(uint32_u *)(v52 + (v45 << 3)) & 0x3fffff;
                    v54 = v51 + 16;
                    for (;;) {
                        v55 = v26 + v54;
                        v56 = *(uint32_u *)v55;
                        v57 = v56 & 0x3fffff;
                        if ((uint8_t)(v57 == 0x3fffff ? (uint32_t)(v53 == 0x3fffff) : (uint32_t)((v53 == v57) & (v53 != 0x3fffff))) != 0) break;
                        if (v48 == v47) {
                            v58 = v47;
                            goto continue_b181;
                        }
                        v58 = v48 + 1;
                        for (;;) {
                            if (v58 >= v47) {
                                if (v58 == v47) {
                                    v58 = v47;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v58 >> 4) * 144 + (v58 & 0xf)))) break;
                            v58 = v58 + 1;
                        }
                    continue_b181:
                        v54 = (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3) + 16;
                        if (v54 == local_1330) goto L_b186;
                        v48 = v58;
                    }
                    if (v54 != local_1330 && (*(uint8_t *)local_1338 != 0 || *(uint8_t *)(v55 + 4) == 1)) {
                        if ((uint8_t)sub_145257cb0(a1->f0x490_32, a1->f0x4a0_64, v56) == 0) {
                            if ((uint8_t)sub_145257990(a1, v55) != 0) {
                                *(uint8_t *)&g_147c73ae8 = 1;
                                a1->f0x934_32 = *(uint32_u *)v55;
                                v44 = a1->f0x0_32;
                                break;
                            }
                            a1->f0x934_32 = 0x3fffff;
                            if (v48 == v47) {
                                v59 = v47;
                                sub_14040d010(a1, v59);
                                v46 = *(uint32_u *)&local_1320[4];
                                v44 = a1->f0x0_32;
                            } else {
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v48 >> 4) * 144 + (v48 & 0xf)))) goto continue_1452578a0;
                                    v60 = v48;
                                    sub_14040d010(a1, v60);
                                    v46 = *(uint32_u *)&local_1320[4];
                                    v44 = a1->f0x0_32;
                                    goto L_b186;
                                continue_1452578a0:
                                    v61 = v48 + 1;
                                    v48 = v61;
                                } while (v47 != v48);
                                v62 = v47;
                                sub_14040d010(a1, v62);
                                v46 = *(uint32_u *)&local_1320[4];
                                v44 = a1->f0x0_32;
                            }
                        }
                    }
                }
            L_b186:
                v45 = local_1328 + 1;
                if (v45 >= v46) break;
            }
        }
        v63 = v44 << 4;
        if (v63 == 0) {
            v64 = 0;
        } else {
            v64 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) break;
                v65 = v64 + 1;
                if (v63 == v65) {
                    v64 = v63;
                    break;
                }
                v64 = v65;
            }
        }
        v66 = (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3);
        if (v66 != (uint64_t)v63 * 9) {
            v67 = v66 + 16;
            v68 = v63;
            do {
                v69 = v26 + v67;
                v70 = *(uint32_u *)v69;
                if ((uint32_t)sub_145024890(*(uint32_u *)&local_1320[4], *(uint64_u *)&local_1320[8], v70) == -1 && (*(uint8_t *)local_1338 != 0 || *(uint8_t *)(v69 + 4) == 1)) {
                    if ((uint8_t)sub_145257cb0(a1->f0x490_32, a1->f0x4a0_64, v70) == 0) {
                        if ((uint8_t)sub_145257990(a1, v69) != 0) {
                            *(uint8_t *)&g_147c73ae8 = 1;
                            a1->f0x934_32 = *(uint32_u *)v69;
                            goto L_b92;
                        }
                        a1->f0x934_32 = 0x3fffff;
                        if (v64 != v68) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) break;
                                v71 = v64 + 1;
                                if (v68 == v71) {
                                    v64 = v68;
                                    break;
                                }
                                v64 = v71;
                            }
                        }
                        sub_14040d010(a1, v64);
                        v72 = a1->f0x0_32;
                        v73 = v72 << 4;
                        if (v64 == v73) {
                            v44 = v72;
                            v68 = v64;
                            goto continue_b78;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) {
                                v44 = v72;
                                v68 = v73;
                                goto continue_b78;
                            }
                            v74 = v64 + 1;
                            if (v73 == v74) {
                                v68 = v73;
                                v44 = v72;
                                v64 = v68;
                                goto continue_b78;
                            }
                            v64 = v74;
                        }
                    }
                }
                if (v64 == v68) {
                    v68 = v64;
                } else {
                    for (;;) {
                        v75 = v64 + 1;
                        if (v75 >= v68) {
                            if (v75 != v68) {
                                v64 = v75;
                                continue;
                            }
                            v64 = v68;
                            break;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v75 >> 4) * 144 + (v75 & 0xf)))) {
                            v64 = v75;
                            break;
                        }
                        v64 = v75;
                    }
                }
            continue_b78:
                v76 = (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3);
                v67 = v76 + 16;
            } while (v76 != (uint64_t)(v44 << 4) * 9);
        }
    L_b92:
        *(uint32_u *)&local_1320[4] = 0;
        v77 = *(uint64_u *)&local_1320[8];
        if ((uint64_t)local_1310 != v77 && v77 != 0) {
            sub_144d9c130(v77);
        }
    }
    v78 = (void *)a1->f0x4a0_64;
    v79 = a1->f0x490_32 << 4;
    if (v79 == 0) {
        v80 = 0;
    } else {
        v80 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) break;
            v81 = v80 + 1;
            if (v79 == v81) {
                v80 = v79;
                break;
            }
            v80 = v81;
        }
    }
    v82 = (uint64_t)(v80 >> 4) * 144 + ((uint64_t)(v80 & 0xf) << 3);
    if (v82 != (uint64_t)v79 * 9) {
        *(ptr_u *)local_1338 = (void *)a1 + 1168;
        v83 = v78 + (v82 + 16);
        v84 = v79;
        do {
            sub_1452578d0(v83 + 4, local_1320);
            v85 = *(uint32_u *)local_1320 & 0x3fffff;
            if (v85 == 0x3fffff) {
                if (v80 != v84) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) break;
                        v86 = v80 + 1;
                        if (v84 == v86) {
                            v80 = v84;
                            break;
                        }
                        v80 = v86;
                    }
                }
                sub_14040ce50(*(uint64_u *)local_1338, v80);
                v78 = (void *)a1->f0x4a0_64;
                v87 = a1->f0x490_32 << 4;
                if (v80 == v87) {
                    v84 = v80;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) {
                            v84 = v87;
                            break;
                        }
                        v88 = v80 + 1;
                        if (v87 == v88) {
                            v84 = v87;
                            v80 = v84;
                            break;
                        }
                        v80 = v88;
                    }
                }
            } else {
                v89 = a1->f0x0_32 << 4;
                if (v89 == 0) {
                    v90 = 0;
                } else {
                    v90 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v90 >> 4) * 144 + (v90 & 0xf)))) break;
                        v91 = v90 + 1;
                        if (v89 == v91) {
                            v90 = v89;
                            break;
                        }
                        v90 = v91;
                    }
                }
                v92 = (uint64_t)v89 * 9;
                v93 = (uint64_t)(v90 >> 4) * 144 + ((uint64_t)(v90 & 0xf) << 3);
                if (v93 != v92) {
                    v94 = v92 + 16;
                    v95 = v93 + 16;
                    do {
                        v96 = *(uint32_u *)(v26 + v95) & 0x3fffff;
                        if (((v96 != 0x3fffff) & (v85 == v96)) != 0) {
                            if (v95 == v94) break;
                            if (v80 == v84) {
                                v84 = v80;
                                goto continue_b120;
                            }
                            for (;;) {
                                v97 = v80 + 1;
                                if (v97 >= v84) {
                                    if (v97 == v84) {
                                        v80 = v84;
                                        goto continue_b120;
                                    }
                                    v80 = v97;
                                } else {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v97 >> 4) * 144 + (v97 & 0xf)))) {
                                        v80 = v97;
                                        goto continue_b120;
                                    }
                                    v80 = v97;
                                }
                            }
                        }
                        if (v90 == v89) {
                            v98 = v89;
                            goto continue_b108;
                        }
                        v98 = v90 + 1;
                        for (;;) {
                            if (v98 >= v89) {
                                if (v98 == v89) {
                                    v98 = v89;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v98 >> 4) * 144 + (v98 & 0xf)))) break;
                            v98 = v98 + 1;
                        }
                    continue_b108:
                        v95 = (uint64_t)(v98 >> 4) * 144 + ((uint64_t)(v98 & 0xf) << 3) + 16;
                        v90 = v98;
                    } while (v95 != v94);
                }
                if (v80 != v84) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) break;
                        v99 = v80 + 1;
                        if (v84 == v99) {
                            v80 = v84;
                            break;
                        }
                        v80 = v99;
                    }
                }
                sub_14040ce50(*(uint64_u *)local_1338, v80);
                v78 = (void *)a1->f0x4a0_64;
                v100 = a1->f0x490_32 << 4;
                if (v80 != v100) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) {
                            v84 = v100;
                            break;
                        }
                        v101 = v80 + 1;
                        if (v100 == v101) {
                            v84 = v100;
                            v80 = v84;
                            break;
                        }
                        v80 = v101;
                    }
                } else {
                    v84 = v80;
                }
            }
        continue_b120:
            v102 = (uint64_t)(v80 >> 4) * 144 + (uint64_t)v78 + ((uint64_t)(v80 & 0xf) << 3);
            v83 = (void *)(v102 + 16);
        } while (v102 != (uint64_t)(a1->f0x490_32 & 0xfffffff) * 144 + a1->f0x4a0_64);
    }
    v103 = a1->f0x0_32;
    if (v103 != 0) {
        v104 = 0;
        do {
            v105 = (void *)a1 + v104;
            v106 = v105 + 16;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v105 + 17;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v105 + 18;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v105 + 19;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v105 + 20;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v105 + 21;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v105 + 22;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v105 + 23;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v105 + 24;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v105 + 25;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v105 + 26;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v105 + 27;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v105 + 28;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v105 + 29;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v105 + 30;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v105 + 31;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v104 = v104 + 144;
        } while (((uint64_t)v103 << 4) + ((uint64_t)v103 << 7) != v104);
    }
    a1->f0x4_32 = 0;
    *(uint32_u *)&local_9b0[4] = 0;
    v122 = *(uint64_u *)&local_9b0[8];
    if ((uint64_t)local_9a0 != v122 && v122 != 0) {
        sub_144d9c130(v122);
    }
    return;
}

void *sub_1452578d0(void *a1, void *a2)
{
    if (((uint32_t)*(uint16_u *)a1 & 0x3fff) == 0) {
        *(uint32_u *)a2 = 0x3fffff;
        return a1;
    }
    return sub_145257e00(a2, a1);
}

void sub_1452578f0(struct s_1452578f0_0 *a1, struct s_1452578f0_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v5;
    uint64_t v4, v6;

    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x0_32 < v1) {
        sub_142379350(a1, v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = 0;
    }
    v3 = (void *)a1->f0x8_64;
    if (v2 == v1) {
        a1->f0x4_32 = v1;
        memcpy(v3, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3); return;
    }
    v4 = (uint64_t)v2 << 3;
    v5 = v3 + v4;
    v6 = ((uint64_t)v1 << 3) - v4;
    do {
        if (v5 != NULL) {
            *(uint64_u *)v5 = 0x3fffff;
        }
        v5 = v5 + 8;
        v6 = v6 - 8;
    } while (v6 != 0);
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1;
    memcpy(v3, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3); return;
}

int32_t sub_145257990(struct s_145257990_0 *a1, struct s_145257990_1 *a2)
{
    uint64_t v1, v3, v4, v23, v35;
    uint8_t v2, v13;
    int16_t v5;
    uint32_t v6, v7, v9, v10, v12, v14, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v32, v33, v34;
    void *v8, *v15, *v31;
    bool v11;
    uint128_t v16;
    uint8_t local_88;
    uint8_t local_80;
    uint8_t local_78;
    uint64_t local_70;
    uint8_t local_68[12];
    uint32_t local_5c;
    uint128_t local_58;

    v1 = sub_145257cb0(a1->f0x490_32, a1->f0x4a0_64, a2->f0x0_32);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    *(uint16_u *)local_68 = 0;
    v2 = a1->f0x930_8;
    if (a2->f0x4_8 == 1) {
        local_88 = v2;
        local_78 = 0;
        local_80 = 1;
        local_58 = 0;
        local_5c = 0;
        local_70 = (uint64_t)&local_58;
        v3 = (uint64_t)&local_5c;
    } else {
        local_88 = v2;
        local_58 = 0;
        local_70 = (uint64_t)&local_58;
        local_5c = 0;
        local_78 = 0;
        local_80 = 0;
        v3 = (uint64_t)&local_5c;
    }
    v4 = sub_1407a0f90(local_68, a2, &g_14aaeb6ec, v3, local_88, local_80, local_78, local_70);
    v5 = *(uint16_u *)local_68;
    v6 = (v4 & 0xffffffffffffff00) | (uint8_t)(v5 > -1);
    if (v5 < 0) {
        sub_1452d56f0(local_68);
        return v6;
    }
    for (;;) {
        v7 = a1->f0x490_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x4a0_64;
            v9 = v7 - 1;
            v10 = a2->f0x0_32 & 0x3fffff;
            v11 = v10 == 0x3fffff;
            v12 = v11 ? 0xffffffff : v10;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = (v12 >> 7) & v9;
            for (;;) {
                v15 = v8 + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    *(uint8_t *)&local_68[2] = v6;
                    *(uint8_t *)&local_68[3] = v10 != 0x3fffff;
                    v18 = (uint16_t)v17;
                    for (;;) {
                        *(uint32_u *)&local_68[8] = v18;
                        v19 = ctz32(v18);
                        *(uint32_u *)&local_68[4] = v11;
                        v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) & 0x3fffff;
                        *(uint32_u *)&local_68[4] = v20 != 0x3fffff ? (uint32_t)((v10 == v20) & *(uint8_t *)&local_68[3]) : *(uint32_u *)&local_68[4];
                        if (*(uint8_t *)&local_68[4] == 1) {
                            v6 = *(uint8_t *)&local_68[2];
                            v21 = v7 << 4;
                            v22 = v19 | (v14 << 4);
                            if (v22 == v21) {
                                sub_1452d56f0(local_68);
                                return v6;
                            }
                            v23 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)((uint32_t)v23 >> 4) * 144 + ((uint32_t)v23 & 0xf)))) {
                                    sub_1452d56f0(local_68);
                                    return v6;
                                }
                                if (v21 - 1 != (uint32_t)v23) {
                                    v23 = (uint32_t)(v23 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_1452d56f0(local_68);
                            return v6;
                        }
                        v24 = *(uint32_u *)&local_68[8];
                        v25 = (v24 - 1) & v24;
                        if (v25 == 0) {
                            v6 = *(uint8_t *)&local_68[2];
                            break;
                        }
                        v18 = v25;
                    }
                }
                v26 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v26 != 0) break;
                v14 = (v14 + 1) & v9;
            }
            v27 = a1->f0x494_32;
            if (v27 == v7 * 1392 / 100) {
                v28 = v27;
                goto continue_b23;
            }
            v29 = ctz32(v26);
            *(uint8_t *)(v15 + v29) = v13;
            a1->f0x494_32 = a1->f0x494_32 + 1;
            v30 = (v14 << 4) | v29;
            v31 = (void *)a1->f0x4a0_64;
            v32 = a1->f0x490_32 << 4;
            if (v30 == v32) {
                v33 = v30;
            } else {
                v33 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                    v34 = v33 + 1;
                    if (v32 == v34) {
                        v33 = v32;
                        break;
                    }
                    v33 = v34;
                }
            }
            v35 = (uint64_t)v31 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3);
            *(uint32_u *)(v35 + 16) = a2->f0x0_32;
            *(uint16_u *)(v35 + 20) = v5;
            *(uint16_u *)local_68 = 0;
            break;
        }
        v28 = 0;
    continue_b23:
        sub_142e20c90((void *)a1 + 1168, v28 << 1);
        v6 = v6;
    }
    sub_1452d56f0(local_68);
    return v6;
}

int8_t sub_145257cb0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14;
    bool v2;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3 & 0x3fffff;
    v2 = v1 != 0x3fffff;
    v3 = v2 ? v1 : 0xffffffff;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                v12 = *(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) & 0x3fffff;
                if ((uint8_t)(v12 != 0x3fffff ? (uint32_t)((v1 == v12) & v2) : (uint32_t)(v1 == 0x3fffff)) != 0) {
                    v13 = v6 << 4;
                    return (v11 | v13) != -1;
                }
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_145257d80(uint32_t a1, struct s_140058f30_0 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = (uint64_t)a1 * 2496;
    v2 = v1 + (uint64_t)g_14928e614;
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(*(uint64_u *)(g_14928e618 + v1) + (v3 << 3));
        if ((uint8_t)sub_144f16110(v4) != 0) goto continue_b3;
        if ((uint8_t)sub_14040cd60(a1, v4) != 0) {
            sub_140058f30(a2, v4);
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)v2);
    return;
}

uint64_t sub_145257e00(void *a1, void *a2)
{
    uint64_t v1, v3, v4, v6, v11, v23, v27, v47, v54, v66, v77;
    struct s_145257e00_33 *v2, *v5, *v55;
    void *v7;
    uint32_t v8, v9, v12, v15, v16, v24, v25, v28, v31, v32, v39, v40, v41, v42, v43, v45, v46, v49, v50,
        v51, v52, v53, v57, v58, v59, v61, v62, v67, v74, v75, v78, v82, v83, v85;
    bool v10, v13, v18, v22, v26, v29, v34, v38, v60, v65, v68, v69, v72, v76, v79, v81, v84, v87;
    int64_t v14, v17, v19, v20, v21, v30, v33, v35, v36, v37, v56, v63, v64, v70, v71, v80, v86;
    uint128_t v44, v48;
    uint8_t v73;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        v4 = *(uint64_u *)&g_1474fc298;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v5->f0x1440_8 = 1;
            v6 = sub_1400063f0();
            v5->f0x1438_64 = v6;
            v7 = (void *)v5 + 5176;
        } else {
            v7 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v6 = *(uint64_u *)v7;
        }
        if (v6 == v4) {
            *(uint8_t *)&g_1474fc2a0 = *(uint8_t *)&g_1474fc2a0 + 1;
        } else {
            v8 = *(uint32_u *)&g_1474fc280;
            for (;;) {
            continue_b13:
                if ((v8 & 0x10000ff) == 0) {
                    v9 = *(uint32_u *)&g_1474fc280;
                    v10 = v8 == v9;
                    *(uint32_u *)&g_1474fc280 = v10 ? v8 | 0x1000000 : v9;
                    if (v10) break;
                    v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                } else {
                    v11 = v8;
                    v12 = *(uint32_u *)&g_1474fc280;
                    v13 = v8 == v12;
                    *(uint32_u *)&g_1474fc280 = v13 ? v8 + 0x10000 : v12;
                    if (v8 != v12) {
                        v8 = v13 ? v11 : (uint64_t)v12;
                        continue;
                    }
                    v14 = *(uint64_u *)&g_1474fc290;
                    v15 = ((uint32_t)*(uint64_u *)&g_1474fc290 >> 7) & 0xffffff;
                    v16 = v15;
                    while (v16 != 0) {
                        if (v14 < 4294967296) {
                            pause();
                            v14 = *(uint64_u *)&g_1474fc290;
                        } else {
                            v17 = *(uint64_u *)&g_1474fc290;
                            v18 = v14 == v17;
                            *(uint64_u *)&g_1474fc290 = v18 ? v14 + -4294967296 : v17;
                            v19 = v18 ? v14 : v17;
                            if (v14 == v19) {
                                v8 = v11;
                                goto continue_b13;
                            }
                            v14 = v19;
                        }
                        v16 = v16 - 1;
                    }
                    v20 = *(uint64_u *)&g_1474fc290;
                    do {
                        local_48 = v20;
                        for (; v20 <= 4294967295; v20 = local_48) {
                            if ((uint8_t)sub_140006180(&g_1474fc290, 1, &local_48) != 0) {
                                v8 = v11;
                                goto continue_b13;
                            }
                        }
                        v21 = *(uint64_u *)&g_1474fc290;
                        v22 = v20 == v21;
                        *(uint64_u *)&g_1474fc290 = v22 ? v20 + -4294967296 : v21;
                        v20 = v22 ? v20 : v21;
                    } while (local_48 != (uint64_t)v20);
                    v8 = v11;
                }
            }
            *(uint8_t *)&g_1474fc2a0 = 1;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v23 = sub_1400063f0();
                *(uint64_u *)v7 = v23;
            } else {
                v23 = *(uint64_u *)v7;
            }
            *(uint64_u *)&g_1474fc298 = v23;
        }
    } else {
        if ((uint8_t)sub_144f16960(&g_1474fc280) == 0) {
            v24 = *(uint32_u *)&g_1474fc280;
            for (;;) {
            continue_b34:
                if ((v24 & 0x1ff0000) == 0) {
                    v25 = *(uint32_u *)&g_1474fc280;
                    v26 = v24 == v25;
                    *(uint32_u *)&g_1474fc280 = v26 ? v24 + 1 : v25;
                    if (v26) break;
                    v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                } else {
                    v27 = v24;
                    v28 = *(uint32_u *)&g_1474fc280;
                    v29 = v24 == v28;
                    *(uint32_u *)&g_1474fc280 = v29 ? v24 + 256 : v28;
                    if (v24 != v28) {
                        v24 = v29 ? v27 : (uint64_t)v28;
                        continue;
                    }
                    v30 = *(uint64_u *)&g_1474fc288;
                    v31 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
                    v32 = v31;
                    while (v32 != 0) {
                        if (v30 < 4294967296) {
                            pause();
                            v30 = *(uint64_u *)&g_1474fc288;
                        } else {
                            v33 = *(uint64_u *)&g_1474fc288;
                            v34 = v30 == v33;
                            *(uint64_u *)&g_1474fc288 = v34 ? v30 + -4294967296 : v33;
                            v35 = v34 ? v30 : v33;
                            if (v30 == v35) {
                                v24 = v27;
                                goto continue_b34;
                            }
                            v30 = v35;
                        }
                        v32 = v32 - 1;
                    }
                    v36 = *(uint64_u *)&g_1474fc288;
                    do {
                        local_48 = v36;
                        for (; v36 <= 4294967295; v36 = local_48) {
                            if ((uint8_t)sub_140006180(&g_1474fc288, 1, &local_48) != 0) {
                                v24 = v27;
                                goto continue_b34;
                            }
                        }
                        v37 = *(uint64_u *)&g_1474fc288;
                        v38 = v36 == v37;
                        *(uint64_u *)&g_1474fc288 = v38 ? v36 + -4294967296 : v37;
                        v36 = v38 ? v36 : v37;
                    } while (local_48 != (uint64_t)v36);
                    v24 = v27;
                }
            }
            sub_144f16a90(&g_1474fc280);
        }
        sub_144f16a00(&g_1474fc280);
    }
    v39 = *(uint32_u *)g_14750ced0;
    *(uint32_u *)a1 = 0x3fffff;
    if (v39 != 0) {
        v40 = (uint32_t)*(uint16_u *)a2 & 0x3fff;
        v41 = v40 * 0x85ebca6b;
        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
        v43 = (v42 >> 16) ^ v42;
        v44 = (uint8_t)v43 & 0x7f;
        v45 = v43 >> 7;
        for (;;) {
            v46 = v45 & (v39 - 1);
            v47 = (uint64_t)v46 * 400;
            v48 = *(uint128_t *)(g_14750cee0 + v47);
            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v49 != 0) {
                v50 = (uint16_t)v49;
                do {
                    v51 = ctz32(v50);
                    if (*(uint16_u *)((void *)&g_14750cef0 + v47 + (uint64_t)v51 * 24) != (uint16_t)v40) goto continue_1452584ed;
                    v52 = (v46 << 4) | v51;
                    if (v52 == -1) goto break_b58;
                    *(uint32_u *)a1 = *(uint32_u *)(g_14750ced0 + (uint64_t)(v52 >> 4) * 400 + (uint64_t)(v51 & 0xf) * 24 + 48);
                    goto break_b58;
                continue_1452584ed:
                    v53 = (v50 - 1) & v50;
                    v50 = v53;
                } while (v50 != 0);
            }
            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
            v45 = v46 + 1;
        }
    }
break_b58:
    v54 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v55 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v55->f0x1440_8 = 1;
        v56 = sub_1400063f0();
        v55->f0x1438_64 = v56;
    } else {
        v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v56 != v54) {
        v56 = sub_144f16960(&g_1474fc280);
        if ((uint8_t)v56 == 0) {
            return v56;
        }
        sub_144f16b00(&g_1474fc280);
        v56 = sub_144f16b90(&g_1474fc280);
        if ((uint8_t)v56 != 0) {
            return v56;
        }
        v57 = *(uint32_u *)&g_1474fc280 - 1;
        *(uint32_u *)&g_1474fc280 = v57;
        if ((uint8_t)v57 != 0) {
            return sub_144f16c20(&g_1474fc280);
        }
        if ((v57 & 0xff0000) == 0) {
            if ((v57 & 0xff00) == 0) {
                return sub_144f16c20(&g_1474fc280);
            }
            v58 = *(uint32_u *)&g_1474fc280;
            for (;;) {
                v59 = *(uint32_u *)&g_1474fc280;
                v60 = v58 == v59;
                *(uint32_u *)&g_1474fc280 = v60 ? v58 & 0xffff00ff : v59;
                v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                if (v58 != v59) {
                    v58 = v61;
                } else {
                    break;
                }
            }
            v62 = (v61 >> 8) & 0xff;
            if (v62 == 0) {
                return sub_144f16c20(&g_1474fc280);
            }
            v63 = *(uint64_u *)&g_1474fc288;
            local_48 = v63;
            for (;;) {
                if (v63 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v62, &local_48) != 0) break;
                    v63 = local_48;
                } else {
                    v64 = *(uint64_u *)&g_1474fc288;
                    v65 = v63 == v64;
                    *(uint64_u *)&g_1474fc288 = v65 ? v63 + ((uint64_t)v62 << 32) : (uint64_t)v64;
                    v63 = v65 ? v63 : v64;
                    if (local_48 == (uint64_t)v63) break;
                    local_48 = v63;
                }
            }
        } else {
            v66 = v57;
            do {
                if (((uint32_t)v66 & 0xff0000) == 0) {
                    return sub_144f16c20(&g_1474fc280);
                }
                v67 = *(uint32_u *)&g_1474fc280;
                v68 = (uint32_t)v66 == v67;
                *(uint32_u *)&g_1474fc280 = v68 ? (uint32_t)(v66 - 0x10000) : v67;
                v69 = (uint32_t)v66 != v67;
                if (v69) {
                    v66 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
                } else {
                    v70 = *(uint64_u *)&g_1474fc290;
                    for (;;) {
                        local_48 = v70;
                        for (;;) {
                            if (v70 > -1) {
                                v71 = *(uint64_u *)&g_1474fc290;
                                v72 = v70 == v71;
                                *(uint64_u *)&g_1474fc290 = v72 ? v70 + 4294967296 : v71;
                                v70 = v72 ? v70 : v71;
                                if (local_48 == (uint64_t)v70) goto break_b93;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_48) != 0) goto break_b93;
                            v70 = local_48;
                        }
                    }
                }
            break_b93:;
            } while (v69);
        }
        return sub_144f16c20(&g_1474fc280);
    }
    v73 = *(uint8_t *)&g_1474fc2a0;
    *(uint8_t *)&g_1474fc2a0 = v73 - 1;
    if (v73 != 1) {
        return v56;
    }
    *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
    v74 = *(uint32_u *)&g_1474fc280;
    for (;;) {
        v75 = *(uint32_u *)&g_1474fc280;
        v76 = v74 == v75;
        *(uint32_u *)&g_1474fc280 = v76 ? v74 & 0xfeffffff : v75;
        v56 = v76 ? (uint64_t)v74 : (uint64_t)v75;
        if (v74 != v75) {
            v74 = v56;
        } else {
            break;
        }
    }
    if (((uint32_t)v56 & 0xff0000) != 0) {
        v77 = (uint32_t)v56 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v77 & 0xff0000) == 0) {
                return v56;
            }
            v78 = *(uint32_u *)&g_1474fc280;
            v79 = (uint32_t)v77 == v78;
            *(uint32_u *)&g_1474fc280 = v79 ? (uint32_t)(v77 - 0x10000) : v78;
            v56 = v79 ? (uint64_t)(uint32_t)v77 : (uint64_t)v78;
            if ((uint32_t)v77 != v78) {
                v77 = v56;
            } else {
                v56 = *(uint64_u *)&g_1474fc290;
                for (;;) {
                    local_48 = v56;
                    for (;;) {
                        if (v56 > -1) {
                            v80 = *(uint64_u *)&g_1474fc290;
                            v81 = v56 == v80;
                            *(uint64_u *)&g_1474fc290 = v81 ? v56 + 4294967296 : v80;
                            v56 = v81 ? v56 : v80;
                            if (local_48 == (uint64_t)v56) goto break_b111;
                            break;
                        }
                        v56 = sub_1400062d0(&g_1474fc290, 1, &local_48);
                        if ((uint8_t)v56 != 0) goto break_b111;
                        v56 = local_48;
                    }
                }
            }
        break_b111:
            if (v79) {
                return v56;
            }
        }
    }
    if (((uint32_t)v56 & 0xff00) == 0) {
        return v56;
    }
    v82 = *(uint32_u *)&g_1474fc280;
    for (;;) {
        v83 = *(uint32_u *)&g_1474fc280;
        v84 = v82 == v83;
        *(uint32_u *)&g_1474fc280 = v84 ? v82 & 0xffff00ff : v83;
        v56 = v84 ? (uint64_t)v82 : (uint64_t)v83;
        if (v82 != v83) {
            v82 = v56;
        } else {
            break;
        }
    }
    v85 = ((uint32_t)v56 >> 8) & 0xff;
    if (v85 == 0) {
        return v56;
    }
    v56 = *(uint64_u *)&g_1474fc288;
    local_48 = v56;
    for (;;) {
        if (v56 < 0) {
            v56 = sub_1400062d0(&g_1474fc288, v85, &local_48);
            if ((uint8_t)v56 != 0) break;
            v56 = local_48;
        } else {
            v86 = *(uint64_u *)&g_1474fc288;
            v87 = v56 == v86;
            *(uint64_u *)&g_1474fc288 = v87 ? v56 + ((uint64_t)v85 << 32) : (uint64_t)v86;
            v56 = v87 ? v56 : v86;
            if (local_48 == (uint64_t)v56) break;
            local_48 = v56;
        }
    }
    return v56;
}
