#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e3fbe0.h"
#include "unsorted/140004380.h"
#include "unsorted/140031a00.h"
#include "unsorted/140038470.h"
#include "unsorted/1400384c0.h"
#include "unsorted/140038520.h"
#include "unsorted/140134e10.h"
#include "unsorted/144adf330.h"
#include "unsorted/144daa220.h"
#include "unsorted/144e40400.h"
#include "unsorted/14503ae80.h"

void class_1466d16a0::sub_144e3fbe0()
{
    uint8_t v1;
    void *v2, *v3, *v5, *v7, *v10;
    uint32_t v4, v8;
    uint64_t v6, v12, v13;
    int32_t v9;
    int64_t v11;
    uint8_t local_81[89];

    *(ptr_u *)&local_81[65] = (void *)sub_140004380;
    *(ptr_u *)&local_81[73] = (void *)sub_140004380;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    v1 = *(uint8_t *)*(uint64_u *)&g_14a943ab0;
    v2 = ((char *)((void *)this)) + ((uint32_t)v1 << 4);
    v3 = ((char *)(v2)) + 0x29754;
    if (*(int32_u *)v3 >= 1) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + 0x29758;
            v6 = (uint64_t)v4 << 2;
            if (sub_144e40400(*(uint32_u *)(*(uint64_u *)v5 + v6)) != 0) goto continue_b3;
            v7 = *(ptr_u *)v5;
            v8 = *(uint32_u *)v3 - 1;
            if (v8 != v4) {
                *(uint32_u *)(((char *)(v7)) + v6) = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v8 << 2));
            }
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
            v4 = v4 - 1;
        continue_b3:
            v9 = v4 + 1;
            v4 = v9;
        } while ((int32_t)v4 < *(int32_u *)v3);
    }
    v10 = *(ptr_u *)(((char *)(v2)) + 0x29758);
    v11 = *(uint32_u *)v3;
    sub_144e3fce0(v10, ((char *)(v10)) + (v11 << 2), v11, v1);
    sub_140038470();
    sub_1400384c0(((struct s_1400384c0_0 *)(((char *)((void *)this)) + 0x29528)));
    sub_144daa220(((void *)(this->f0x2b798_64)), 1);
    v12 = (uint64_t)local_81 & 0xfffffffffffffff0;
    ((fn_t)*(uint64_u *)&local_81[65])(v12);
    v13 = *(uint64_u *)&local_81[81];
    if (v13 != 0) {
        ((fn_t)v13)(v12);
    }
    return;
}

void sub_144e3fce0(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v16, v18, v19, v20, v24, v25, v29, v30, v35, v36, v40, v41, v46, v47, v51, v52, v59,
        v60, v64, v65, v78, v80, v82, v86, v87, v93, v94;
    void *v3, *v4, *v7, *v9, *v11, *v12, *v14, *v15, *v21, *v22, *v33, *v44, *v55, *v57, *v68, *v70, *v74,
        *v81, *v83, *v90, *v91, *v97, *v98;
    int64_t v5, v8, v13;
    uint8_t v6, v10, v17;
    uint32_t v23, v28, v34, v39, v45, v50, v56, v58, v63, v69, v71, v72, v73, v75, v76, v77, v79, v84,
        v85, v92;
    float v26, v27, v31, v32, v37, v38, v42, v43, v48, v49, v53, v54, v61, v62, v66, v67, v88, v89, v95,
        v96;
    uint8_t local_89;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_74[28];

    v1 = (uint8_t)a4;
    local_89 = a4;
    v2 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v2 >= 129) {
        v3 = a2;
        v4 = a1;
        for (;;) {
            local_80 = (uint64_t)a2;
            if (a3 < 1) {
                v5 = (v2 >> 3) - 1;
                for (;;) {
                    v6 = local_89;
                    local_78 = *(uint32_u *)(((char *)(a1)) + (v5 << 2));
                    sub_144adf330(a1, v5, v2 >> 2, &local_78, v6);
                    if ((uint64_t)(v5 + 1) > 1) {
                        v5 = v5 - 1;
                    } else {
                        break;
                    }
                }
                v7 = (void *)local_80;
                v8 = (uint64_t)v7 - (uint64_t)a1;
                if (v8 < 5) {
                    return;
                }
                v9 = ((char *)(v7)) - 4;
                do {
                    v10 = local_89;
                    v8 = v8 - 4;
                    *(uint32_u *)local_74 = *(uint32_u *)v9;
                    *(uint32_u *)v9 = *(uint32_u *)a1;
                    sub_144adf330(a1, 0, v8 >> 2, local_74, v10);
                    v9 = ((char *)(v9)) - 4;
                } while (v8 > 4);
                return;
            }
            v11 = ((char *)(a2)) - 4;
            *(uint64_u *)&local_74[20] = a3;
            *(ptr_u *)&local_74[12] = v3;
            v12 = ((char *)(a1)) + (v2 >> 3 << 2);
            v13 = (int64_t)((uint64_t)v11 - (uint64_t)a1) >> 2;
            if (v13 < 41) {
                v14 = a1;
                v15 = v11;
                v16 = (a4 & 0xffffffffffffff00) | local_89;
            } else {
                v17 = local_89;
                v18 = v13 + 1;
                v19 = v18 & 0xfffffffffffffff8;
                v20 = v18 >> 3 << 2;
                v21 = ((char *)(a1)) + v20;
                *(ptr_u *)&local_74[4] = v21;
                local_88 = v20;
                sub_140038520(a1, v21, ((char *)(a1)) + v19, v17);
                sub_140038520(((char *)(v12)) - local_88, v12, ((char *)(v12)) + v20, v17);
                v15 = ((char *)(v11)) - local_88;
                sub_140038520(((char *)(v11)) - v19, v15, v11, v17);
                v14 = *(ptr_u *)&local_74[4];
                v16 = (uint32_t)(((uint64_t)v4 & 0xffffffffffffff00) | v17);
                a2 = (void *)local_80;
            }
            sub_140038520(v14, v12, v15, v16);
            v3 = v12;
            while ((uint64_t)v3 > (uint64_t)a1) {
                v22 = ((char *)(v3)) - 4;
                v23 = *(uint32_u *)v3;
                v24 = ((uint64_t)(sub_144e40400(*(uint32_u *)v22)));
                v25 = ((uint64_t)(sub_144e40400(v23)));
                if (v24 == 0) {
                    v26 = 3.4028235e38f;
                } else {
                    v26 = *(float_u *)(v24 + v1 * 480 + 3616);
                }
                if (v25 == 0) {
                    v27 = 3.4028235e38f;
                } else {
                    v27 = *(float_u *)(v25 + v1 * 480 + 3616);
                }
                if (v27 > v26) break;
                v28 = *(uint32_u *)v22;
                v29 = ((uint64_t)(sub_144e40400(*(uint32_u *)v3)));
                v30 = ((uint64_t)(sub_144e40400(v28)));
                if (v29 == 0) {
                    v31 = 3.4028235e38f;
                } else {
                    v31 = *(float_u *)(v29 + v1 * 480 + 3616);
                }
                if (v30 == 0) {
                    v32 = 3.4028235e38f;
                } else {
                    v32 = *(float_u *)(v30 + v1 * 480 + 3616);
                }
                if (v32 > v31) break;
                v3 = v22;
            }
            v33 = ((char *)(v12)) + 4;
            while ((uint64_t)v33 < (uint64_t)a2) {
                v34 = *(uint32_u *)v3;
                v35 = ((uint64_t)(sub_144e40400(*(uint32_u *)v33)));
                v36 = ((uint64_t)(sub_144e40400(v34)));
                if (v35 == 0) {
                    v37 = 3.4028235e38f;
                } else {
                    v37 = *(float_u *)(v35 + v1 * 480 + 3616);
                }
                if (v36 == 0) {
                    v38 = 3.4028235e38f;
                } else {
                    v38 = *(float_u *)(v36 + v1 * 480 + 3616);
                }
                if (v38 > v37) break;
                v39 = *(uint32_u *)v33;
                v40 = ((uint64_t)(sub_144e40400(*(uint32_u *)v3)));
                v41 = ((uint64_t)(sub_144e40400(v39)));
                if (v40 == 0) {
                    v42 = 3.4028235e38f;
                } else {
                    v42 = *(float_u *)(v40 + v1 * 480 + 3616);
                }
                if (v41 == 0) {
                    v43 = 3.4028235e38f;
                } else {
                    v43 = *(float_u *)(v41 + v1 * 480 + 3616);
                }
                if (v43 > v42) break;
                v33 = ((char *)(v33)) + 4;
            }
            local_88 = (uint64_t)v33;
            v44 = v3;
            for (;;) {
                if ((uint64_t)v33 < (uint64_t)a2) {
                    v45 = *(uint32_u *)v33;
                    v46 = ((uint64_t)(sub_144e40400(*(uint32_u *)v3)));
                    v47 = ((uint64_t)(sub_144e40400(v45)));
                    if (v46 == 0) {
                        v48 = 3.4028235e38f;
                    } else {
                        v48 = *(float_u *)(v46 + v1 * 480 + 3616);
                    }
                    if (v47 == 0) {
                        v49 = 3.4028235e38f;
                    } else {
                        v49 = *(float_u *)(v47 + v1 * 480 + 3616);
                    }
                    if (!(v49 > v48)) {
                        v50 = *(uint32_u *)v3;
                        v51 = ((uint64_t)(sub_144e40400(*(uint32_u *)v33)));
                        v52 = ((uint64_t)(sub_144e40400(v50)));
                        if (v51 == 0) {
                            v53 = 3.4028235e38f;
                        } else {
                            v53 = *(float_u *)(v51 + v1 * 480 + 3616);
                        }
                        if (v52 == 0) {
                            v54 = 3.4028235e38f;
                        } else {
                            v54 = *(float_u *)(v52 + v1 * 480 + 3616);
                        }
                        if (v54 > v53) goto L_b43;
                        v55 = (void *)local_88;
                        if (v33 != v55) {
                            v56 = *(uint32_u *)v55;
                            *(uint32_u *)v55 = *(uint32_u *)v33;
                            *(uint32_u *)v33 = v56;
                        }
                        local_88 = (uint64_t)v55 + 4;
                    }
                    v33 = ((char *)(v33)) + 4;
                    continue;
                }
            L_b43:
                if ((uint64_t)v44 <= (uint64_t)a1) {
                    v57 = v44;
                } else {
                    do {
                        v57 = ((char *)(v44)) - 4;
                        v58 = *(uint32_u *)v3;
                        v59 = ((uint64_t)(sub_144e40400(*(uint32_u *)v57)));
                        v60 = ((uint64_t)(sub_144e40400(v58)));
                        if (v59 == 0) {
                            v61 = 3.4028235e38f;
                        } else {
                            v61 = *(float_u *)(v59 + v1 * 480 + 3616);
                        }
                        if (v60 == 0) {
                            v62 = 3.4028235e38f;
                        } else {
                            v62 = *(float_u *)(v60 + v1 * 480 + 3616);
                        }
                        if (!(v62 > v61)) {
                            v63 = *(uint32_u *)v57;
                            v64 = ((uint64_t)(sub_144e40400(*(uint32_u *)v3)));
                            v65 = ((uint64_t)(sub_144e40400(v63)));
                            if (v64 == 0) {
                                v66 = 3.4028235e38f;
                            } else {
                                v66 = *(float_u *)(v64 + v1 * 480 + 3616);
                            }
                            if (v65 == 0) {
                                v67 = 3.4028235e38f;
                            } else {
                                v67 = *(float_u *)(v65 + v1 * 480 + 3616);
                            }
                            if (v67 > v66) {
                                a2 = (void *)local_80;
                                v57 = v44;
                                goto L_b60;
                            }
                            v68 = ((char *)(v3)) - 4;
                            if (v44 == v3) {
                                v3 = v68;
                            } else {
                                v69 = *(uint32_u *)v68;
                                *(uint32_u *)v68 = *(uint32_u *)v57;
                                *(uint32_u *)v57 = v69;
                                v3 = v68;
                            }
                        }
                        a2 = (void *)local_80;
                        v44 = v57;
                    } while ((uint64_t)v44 > (uint64_t)a1);
                }
            L_b60:
                if (v33 == a2 && v57 == a1) break;
                if (v57 == a1) {
                    v70 = (void *)local_88;
                    if (v70 != v33) {
                        v71 = *(uint32_u *)v3;
                        *(uint32_u *)v3 = *(uint32_u *)v70;
                        *(uint32_u *)v70 = v71;
                    }
                    v72 = *(uint32_u *)v33;
                    v73 = *(uint32_u *)v3;
                    local_88 = (uint64_t)v70 + 4;
                    *(uint32_u *)v3 = v72;
                    *(uint32_u *)v33 = v73;
                    v33 = ((char *)(v33)) + 4;
                    v3 = ((char *)(v3)) + 4;
                    v44 = v57;
                } else {
                    v44 = ((char *)(v57)) - 4;
                    if (v33 == a2) {
                        v74 = ((char *)(v3)) - 4;
                        v75 = *(uint32_u *)v74;
                        if (v57 == v3) {
                            v76 = v75;
                        } else {
                            v77 = *(uint32_u *)v44;
                            *(uint32_u *)v44 = v75;
                            *(uint32_u *)v74 = v77;
                            v76 = v77;
                        }
                        v78 = local_88 - 4;
                        *(uint32_u *)v74 = *(uint32_u *)v78;
                        *(uint32_u *)v78 = v76;
                        local_88 = v78;
                        v3 = v74;
                    } else {
                        v79 = *(uint32_u *)v33;
                        *(uint32_u *)v33 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = v79;
                        v33 = ((char *)(v33)) + 4;
                    }
                }
            }
            v80 = *(uint64_u *)&local_74[20];
            v4 = (void *)local_88;
            a3 = (v80 >> 2) + (v80 >> 1);
            if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_74[12] - (uint64_t)v4)) {
                sub_144e3fce0(a1, v3, a3, local_89);
                v3 = a2;
                a1 = v4;
            } else {
                sub_144e3fce0(v4, a2, a3, local_89);
                a2 = v3;
                v4 = a1;
            }
            v2 = (uint64_t)v3 - (uint64_t)a1;
            if ((int64_t)v2 < 129) {
                a1 = v4;
                break;
            }
            a4 = __clobbered_r9;
        }
    }
    if (a1 == a2) {
        return;
    }
    v81 = ((char *)(a1)) + 4;
    if (v81 == a2) {
        return;
    }
    v82 = v1 * 480;
    local_80 = (uint64_t)a2;
    v83 = a1;
    for (;;) {
        v84 = *(uint32_u *)(((char *)(v83)) + 4);
        v85 = *(uint32_u *)a1;
        v86 = ((uint64_t)(sub_144e40400(v84)));
        v87 = ((uint64_t)(sub_144e40400(v85)));
        if (v86 == 0) {
            v88 = 3.4028235e38f;
        } else {
            v88 = *(float_u *)(v86 + v82 + 3616);
        }
        if (v87 == 0) {
            v89 = 3.4028235e38f;
        } else {
            v89 = *(float_u *)(v87 + v82 + 3616);
        }
        if (!(v89 > v88)) {
            v90 = v81;
            for (;;) {
                v91 = ((char *)(v90)) - 4;
                v92 = *(uint32_u *)v91;
                v93 = ((uint64_t)(sub_144e40400(v84)));
                v94 = ((uint64_t)(sub_144e40400(v92)));
                if (v93 == 0) {
                    v95 = 3.4028235e38f;
                } else {
                    v95 = *(float_u *)(v93 + v82 + 3616);
                }
                if (v94 == 0) {
                    v96 = 3.4028235e38f;
                } else {
                    v96 = *(float_u *)(v94 + v82 + 3616);
                }
                if (!(v96 > v95)) break;
                *(uint32_u *)v90 = *(uint32_u *)v91;
                v90 = v91;
            }
        } else {
            sub_14503ae80(a1, v81, ((char *)(v83)) + 8);
            v90 = a1;
        }
        v97 = (void *)local_80;
        v98 = ((char *)(v81)) + 4;
        *(uint32_u *)v90 = v84;
        if (v98 == v97) {
            return;
        }
        v83 = v81;
        v81 = v98;
    }
}
