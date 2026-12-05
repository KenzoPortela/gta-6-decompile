#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555a650.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140323580.h"
#include "unsorted/140b1e4c0.h"
#include "unsorted/140c31d00.h"
#include "unsorted/1412db1b0.h"
#include "unsorted/1412db420.h"
#include "unsorted/1412db6a0.h"
#include "unsorted/14168dbe0.h"
#include "unsorted/141de0d80.h"

int32_t sub_14555a650(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v14, v15, v16, v18, v20, v21, v22, v26, v27, v28, v30, v32, v33,
        v34, v38, v40, v43, v44, v52, v55, v56, v64, v67, v68;
    bool v3, v17, v29, v41, v46, v50, v53, v58, v62, v65, v70, v74;
    void *v5, *v19, *v31;
    uint64_t v9, v10, v11, v13, v23, v24, v25, v35, v36, v37, v39, v51, v63;
    struct s_140323580_0 *v12;
    int64_t v42, v45, v47, v48, v49, v54, v57, v59, v60, v61, v66, v69, v71, v72, v73;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147129220;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147129220;
            v3 = v1 == v2;
            *(uint32_u *)&g_147129220 = v3 ? v1 + 1 : v2;
            if (!v3) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129248;
            v5 = *(ptr_u *)&g_147129250;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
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
            if (v10 != v9) {
                v11 = v10 + 16;
                do {
                    if (*(uint32_u *)(*(uint64_u *)(v5 + v11 + 8) + 4) != 0) {
                        v12 = (struct s_140323580_0 *)&g_147129220;
                        ((void (*)(FD_ANYARGS))sub_140323580)(v12,   &v13);
                        return (v13 & 0xffffffffffffff00) | 1;
                    }
                    if (v7 == v6) {
                        v14 = v6;
                        goto continue_b48;
                    }
                    v14 = v7 + 1;
                    for (;;) {
                        if (v14 < v6) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
                        } else if (v14 == v6) {
                            v14 = v6;
                            break;
                        }
                        v14 = v14 + 1;
                    }
                continue_b48:
                    v11 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
                    v7 = v14;
                } while (v11 != v9 + 16);
            }
            sub_140323580(&g_147129220);
            v13 = sub_140b1e4d0();
            if ((uint8_t)v13 != 0) {
                return (v13 & 0xffffffffffffff00) | 1;
            }
            v15 = *(uint32_u *)&g_147129180;
            for (;;) {
                if ((v15 & 0x1ff0000) == 0) {
                    v16 = *(uint32_u *)&g_147129180;
                    v17 = v15 == v16;
                    *(uint32_u *)&g_147129180 = v17 ? v15 + 1 : v16;
                    if (v15 != v16) {
                        v15 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                        continue;
                    }
                    v18 = *(uint32_u *)&g_1471291a8;
                    v19 = *(ptr_u *)&g_1471291b0;
                    v20 = v18 << 4;
                    if (v20 == 0) {
                        v21 = 0;
                    } else {
                        v21 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                            v22 = v21 + 1;
                            if (v20 == v22) {
                                v21 = v20;
                                break;
                            }
                            v21 = v22;
                        }
                    }
                    v23 = (uint64_t)(v18 & 0xfffffff) * 272;
                    v24 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4);
                    if (v24 != v23) {
                        v25 = v24 + 16;
                        do {
                            if (*(uint32_u *)(*(uint64_u *)(v19 + v25 + 8) + 4) != 0) {
                                v12 = (struct s_140323580_0 *)&g_147129180;
                                ((void (*)(FD_ANYARGS))sub_140323580)(v12,   &v13);
                                return (v13 & 0xffffffffffffff00) | 1;
                            }
                            if (v21 == v20) {
                                v26 = v20;
                                goto continue_b81;
                            }
                            v26 = v21 + 1;
                            for (;;) {
                                if (v26 < v20) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                                } else if (v26 == v20) {
                                    v26 = v20;
                                    break;
                                }
                                v26 = v26 + 1;
                            }
                        continue_b81:
                            v25 = (uint64_t)(v26 >> 4) * 272 + (uint8_t)(v26 << 4) + 16;
                            v21 = v26;
                        } while (v25 != v23 + 16);
                    }
                    sub_140323580(&g_147129180);
                    v27 = *(uint32_u *)&g_147129270;
                    for (;;) {
                        if ((v27 & 0x1ff0000) == 0) {
                            v28 = *(uint32_u *)&g_147129270;
                            v29 = v27 == v28;
                            *(uint32_u *)&g_147129270 = v29 ? v27 + 1 : v28;
                            if (v27 != v28) {
                                v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                                continue;
                            }
                            v30 = *(uint32_u *)&g_147129298;
                            v31 = *(ptr_u *)&g_1471292a0;
                            v32 = v30 << 4;
                            if (v32 == 0) {
                                v33 = 0;
                            } else {
                                v33 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                                    v34 = v33 + 1;
                                    if (v32 == v34) {
                                        v33 = v32;
                                        break;
                                    }
                                    v33 = v34;
                                }
                            }
                            v35 = (uint64_t)(v30 & 0xfffffff) * 272;
                            v36 = (uint64_t)(v33 >> 4) * 272 + (uint8_t)(v33 << 4);
                            if (v36 == v35) {
                                sub_140323580(&g_147129270);
                                return sub_140c31d10();
                            }
                            v37 = v36 + 16;
                            while (*(uint32_u *)(*(uint64_u *)(v31 + v37 + 8) + 4) == 0) {
                                if (v33 == v32) {
                                    v38 = v32;
                                    goto continue_b94;
                                }
                                v38 = v33 + 1;
                                for (;;) {
                                    if (v38 >= v32) {
                                        if (v38 == v32) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) goto continue_b94;
                                    v38 = v38 + 1;
                                }
                                v38 = v32;
                            continue_b94:
                                v37 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4) + 16;
                                if (v37 == v35 + 16) {
                                    sub_140323580(&g_147129270);
                                    return sub_140c31d10();
                                }
                                v33 = v38;
                            }
                            v12 = (struct s_140323580_0 *)&g_147129270;
                            ((void (*)(FD_ANYARGS))sub_140323580)(v12,   &v13);
                            return (v13 & 0xffffffffffffff00) | 1;
                        }
                        v39 = v27;
                        v40 = *(uint32_u *)&g_147129270;
                        v41 = v27 == v40;
                        *(uint32_u *)&g_147129270 = v41 ? v27 + 256 : v40;
                        if (v27 != v40) {
                            v27 = v41 ? v39 : (uint64_t)v40;
                            continue;
                        }
                        v42 = *(uint64_u *)&g_147129278;
                        v43 = ((uint32_t)*(uint64_u *)&g_147129278 >> 7) & 0xffffff;
                        v44 = v43;
                        while (v44 != 0) {
                            if (v42 < 4294967296) {
                                pause();
                                v42 = *(uint64_u *)&g_147129278;
                            } else {
                                v45 = *(uint64_u *)&g_147129278;
                                v46 = v42 == v45;
                                *(uint64_u *)&g_147129278 = v46 ? v42 + -4294967296 : v45;
                                v47 = v46 ? v42 : v45;
                                if (v42 == v47) goto L_b71;
                                v42 = v47;
                            }
                            v44 = v44 - 1;
                        }
                        v48 = *(uint64_u *)&g_147129278;
                        do {
                            local_30 = v48;
                            for (; v48 <= 4294967295; v48 = local_30) {
                                if ((uint8_t)sub_140006180(&g_147129278, 1, &local_30) != 0) goto L_b71;
                            }
                            v49 = *(uint64_u *)&g_147129278;
                            v50 = v48 == v49;
                            *(uint64_u *)&g_147129278 = v50 ? v48 + -4294967296 : v49;
                            v48 = v50 ? v48 : v49;
                        } while (local_30 != (uint64_t)v48);
                    L_b71:
                        v27 = v39;
                    }
                } else {
                    v51 = v15;
                    v52 = *(uint32_u *)&g_147129180;
                    v53 = v15 == v52;
                    *(uint32_u *)&g_147129180 = v53 ? v15 + 256 : v52;
                    if (v15 != v52) {
                        v15 = v53 ? v51 : (uint64_t)v52;
                        continue;
                    }
                    v54 = *(uint64_u *)&g_147129188;
                    v55 = ((uint32_t)*(uint64_u *)&g_147129188 >> 7) & 0xffffff;
                    v56 = v55;
                    while (v56 != 0) {
                        if (v54 < 4294967296) {
                            pause();
                            v54 = *(uint64_u *)&g_147129188;
                        } else {
                            v57 = *(uint64_u *)&g_147129188;
                            v58 = v54 == v57;
                            *(uint64_u *)&g_147129188 = v58 ? v54 + -4294967296 : v57;
                            v59 = v58 ? v54 : v57;
                            if (v54 == v59) goto L_b38;
                            v54 = v59;
                        }
                        v56 = v56 - 1;
                    }
                    v60 = *(uint64_u *)&g_147129188;
                    do {
                        local_30 = v60;
                        for (; v60 <= 4294967295; v60 = local_30) {
                            if ((uint8_t)sub_140006180(&g_147129188, 1, &local_30) != 0) goto L_b38;
                        }
                        v61 = *(uint64_u *)&g_147129188;
                        v62 = v60 == v61;
                        *(uint64_u *)&g_147129188 = v62 ? v60 + -4294967296 : v61;
                        v60 = v62 ? v60 : v61;
                    } while (local_30 != (uint64_t)v60);
                L_b38:
                    v15 = v51;
                }
            }
        } else {
            v63 = v1;
            v64 = *(uint32_u *)&g_147129220;
            v65 = v1 == v64;
            *(uint32_u *)&g_147129220 = v65 ? v1 + 256 : v64;
            if (v1 != v64) {
                v1 = v65 ? v63 : (uint64_t)v64;
                continue;
            }
            v66 = *(uint64_u *)&g_147129228;
            v67 = ((uint32_t)*(uint64_u *)&g_147129228 >> 7) & 0xffffff;
            v68 = v67;
            while (v68 != 0) {
                if (v66 < 4294967296) {
                    pause();
                    v66 = *(uint64_u *)&g_147129228;
                } else {
                    v69 = *(uint64_u *)&g_147129228;
                    v70 = v66 == v69;
                    *(uint64_u *)&g_147129228 = v70 ? v66 + -4294967296 : v69;
                    v71 = v70 ? v66 : v69;
                    if (v66 == v71) goto L_b15;
                    v66 = v71;
                }
                v68 = v68 - 1;
            }
            v72 = *(uint64_u *)&g_147129228;
            do {
                local_30 = v72;
                for (; v72 <= 4294967295; v72 = local_30) {
                    if ((uint8_t)sub_140006180(&g_147129228, 1, &local_30) != 0) goto L_b15;
                }
                v73 = *(uint64_u *)&g_147129228;
                v74 = v72 == v73;
                *(uint64_u *)&g_147129228 = v74 ? v72 + -4294967296 : v73;
                v72 = v74 ? v72 : v73;
            } while (local_30 != (uint64_t)v72);
        L_b15:
            v1 = v63;
        }
    }
}
