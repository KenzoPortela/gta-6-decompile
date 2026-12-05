#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544f2d0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1407cca10.h"
#include "unsorted/140b39ea0.h"
#include "unsorted/140c2a520.h"
#include "unsorted/14428ba90.h"
#include "unsorted/14483ab50.h"
#include "unsorted/145088850.h"
#include "unsorted/145145d00.h"
#include "unsorted/145358a00.h"
#include "unsorted/1456e7c10.h"

void sub_14544f2d0(struct s_14544f2d0_0 *a1, uint64_t a2)
{
    struct s_14544f2d0_33 *v1;
    int32_t v2;
    uint8_t v3, v8, v11, v13, v20;
    uint32_t v4, v17, v30, v34, v44, v48, v51, v64, v69, v80;
    void *v5, *v12, *v25, *v31, *v33, *v39, *v45, *v47, *v59, *v65, *v68, *v81, *v83, *v85;
    uint64_t v6, v7, v10, v14, v16, v18, v19, v22, v23, v24, v32, v36, v37, v38, v46, v50, v52, v53, v56,
        v57, v58, v66, v67, v72, v73, v74, v82, v86, v88, v89, v90, v91, v94, v95, v96, v97;
    bool v9, v54;
    uint16_t v15, v21, v26, v27, v28, v29, v35, v40, v41, v42, v43, v49, v55, v60, v61, v62, v63, v71,
        v76, v77, v78, v79, v84, v87, v92, v93, v98;
    struct s_140c2a520_0 *v70;
    struct s_14544f2d0_34 *v75;
    uint128_t local_80;
    uint64_t local_68;
    uint8_t local_60[32];

    local_68 = a2;
    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x80_64 + 536);
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v3 = v1->f0x8_8;
        sub_14508a0f0(v1, local_60);
        if (v3 != 0) {
            v4 = *(uint32_u *)&local_60[8];
            v5 = *(ptr_u *)local_60;
            v6 = 0;
            do {
                v7 = (v2 != 1 ? v2 + (uint64_t)v1 : 0) + (v6 << 4);
                v8 = *(uint8_t *)(v7 + 14);
                v9 = v8 > 3;
                if (v9 || v4 == 0) goto continue_b11;
                v10 = 0;
                v11 = 0;
                do {
                    v12 = v5 + v10;
                    if (v6 == *(uint8_t *)(v12 + 1)) {
                        v13 = *(uint8_t *)v12;
                        v11 = v11 | ((uint8_t)((uint64_t)0x1400010000000 >> (v13 & 0x3f)) & (v13 < 49));
                    }
                    v10 = v10 + 8;
                } while ((uint64_t)v4 << 3 != v10);
                if ((v11 & 1) == 0 || v9) goto continue_b11;
                v14 = ((uint64_t)*(uint32_u *)v7 << 32) | *(uint32_u *)(v7 + 4);
                switch ((uint64_t)v8) {
                case 0:
                    sub_145147b60(local_68, v14, 2);
                    break;
                case 1:
                    sub_14483ab50(local_68, v14, 2);
                    break;
                case 2:
                    sub_140c2a520(local_68, v14, 2);
                    break;
                case 3:
                    sub_145358a00(local_68, v14, 2);
                    break;
                default:
                    __unreachable();
                }
            continue_b11:
                v6 = v6 + 1;
            } while (v6 != v3);
        }
    }
    v15 = a1->f0x106_16;
    if (v15 != 0) {
        v16 = a1->f0x104_16;
        if (((uint32_t)v15 << 4) + v16 > a1->f0xa0_64) {
            v17 = 0;
            v18 = 0;
        } else {
            v19 = v16 + a1->f0x98_64;
            v20 = (uint8_t)v19 & 7;
            v17 = v20 != 0 ? 0 : (uint32_t)v15;
            v18 = v20 == 0 ? v19 : 0;
        }
    } else {
        v17 = 0;
        v18 = 0;
    }
    v21 = a1->f0xda_16;
    if (v21 != 0) {
        v22 = a1->f0xd8_16;
        v23 = (uint32_t)v21 << 4;
        if (v23 + v22 <= a1->f0xa0_64) {
            v24 = v22 + a1->f0x98_64;
            if (((uint8_t)v24 & 3) == 0) {
                v25 = (void *)v24;
                for (;;) {
                    v26 = *(uint16_u *)(v25 + 8);
                    v27 = *(uint16_u *)(v25 + 10);
                    v28 = a1->f0xdc_16;
                    v29 = a1->f0xde_16;
                    local_80 = *(uint128_u *)&a1->f0x98_64;
                    sub_14508efc0(local_60, v26, v27, v28, v29, __unset(stack_30), __unset(stack_38));
                    v30 = *(uint32_u *)&local_60[8];
                    if (v30 != 0) {
                        v31 = *(ptr_u *)local_60;
                        v32 = 0;
                        do {
                            v33 = v31 + v32;
                            if ((*(uint16_u *)(v33 + 18) & 3) != 2) goto continue_b38;
                            v34 = (uint32_t)*(uint16_u *)(v33 + 20) & 0x7fff;
                            if (v17 > v34) {
                                sub_145358a00(local_68, (uint64_t)*(uint32_u *)(v18 + (v34 << 4) + 8) | 0x2deefadd00000000, 2);
                            }
                        continue_b38:
                            v32 = v32 + 24;
                        } while (((uint64_t)v30 << 3) + ((uint64_t)v30 << 4) != v32);
                    }
                    v25 = v25 + 16;
                    if ((uint64_t)v25 == v23 + v24) break;
                }
            }
        }
    }
    v35 = a1->f0xe2_16;
    if (v35 != 0) {
        v36 = a1->f0xe0_16;
        v37 = (uint32_t)v35 << 4;
        if (v37 + v36 <= a1->f0xa0_64) {
            v38 = v36 + a1->f0x98_64;
            if (((uint8_t)v38 & 3) == 0) {
                v39 = (void *)v38;
                for (;;) {
                    v40 = *(uint16_u *)(v39 + 12);
                    v41 = *(uint16_u *)(v39 + 14);
                    v42 = a1->f0xe4_16;
                    v43 = a1->f0xe6_16;
                    local_80 = *(uint128_u *)&a1->f0x98_64;
                    sub_1456e7c10(local_60, v40, v41, v42, v43, __unset(stack_30), __unset(stack_38));
                    v44 = *(uint32_u *)&local_60[8];
                    if (v44 != 0) {
                        v45 = *(ptr_u *)local_60;
                        v46 = 0;
                        do {
                            v47 = v45 + v46;
                            if ((*(uint16_u *)(v47 + 14) & 3) != 2) goto continue_b51;
                            v48 = (uint32_t)*(uint16_u *)(v47 + 16) & 0x7fff;
                            if (v17 > v48) {
                                sub_145358a00(local_68, (uint64_t)*(uint32_u *)(v18 + (v48 << 4) + 8) | 0x2deefadd00000000, 2);
                            }
                        continue_b51:
                            v46 = v46 + 20;
                        } while (((uint64_t)v44 << 2) + ((uint64_t)v44 << 4) != v46);
                    }
                    v39 = v39 + 16;
                    if ((uint64_t)v39 == v37 + v38) break;
                }
            }
        }
    }
    v49 = a1->f0x102_16;
    if (v49 != 0) {
        v50 = a1->f0x100_16;
        if (((uint32_t)v49 << 4) + v50 > a1->f0xa0_64) {
            v51 = 0;
            v52 = 0;
        } else {
            v53 = v50 + a1->f0x98_64;
            v54 = ((uint8_t)v53 & 7) != 0;
            v51 = v54 ? 0 : (uint32_t)v49;
            v52 = v54 ? 0 : v53;
        }
    } else {
        v51 = 0;
        v52 = 0;
    }
    v55 = a1->f0xea_16;
    if (v55 != 0) {
        v56 = a1->f0xe8_16;
        v57 = (uint32_t)v55 << 4;
        if (v57 + v56 <= a1->f0xa0_64) {
            v58 = v56 + a1->f0x98_64;
            if (((uint8_t)v58 & 3) == 0) {
                v59 = (void *)v58;
                for (;;) {
                    v60 = *(uint16_u *)(v59 + 10);
                    v61 = *(uint16_u *)(v59 + 12);
                    v62 = a1->f0xec_16;
                    v63 = a1->f0xee_16;
                    local_80 = *(uint128_u *)&a1->f0x98_64;
                    sub_1401d0060(local_60, v60, v61, v62, v63, __unset(stack_30), __unset(stack_38));
                    v64 = *(uint32_u *)&local_60[8];
                    if (v64 != 0) {
                        v65 = *(ptr_u *)local_60;
                        v66 = 0;
                        v67 = ((uint64_t)v64 << 2) + ((uint64_t)v64 << 4);
                        do {
                            v68 = v65 + v66;
                            if ((*(uint16_u *)(v68 + 14) & 3) != 2) goto continue_b29;
                            v69 = (uint32_t)*(uint16_u *)(v68 + 16) & 0x7fff;
                            if (v51 > v69) {
                                *(ptr_u *)&local_60[16] = v65;
                                v70 = (struct s_140c2a520_0 *)local_68;
                                *(uint64_u *)&local_60[24] = v67;
                                sub_140c2a520(v70, (uint64_t)*(uint32_u *)(v52 + (v69 << 4) + 8) | 0x2deefadd00000000, 2);
                                v67 = *(uint64_u *)&local_60[24];
                                v65 = *(ptr_u *)&local_60[16];
                            }
                        continue_b29:
                            v66 = v66 + 20;
                        } while (v67 != v66);
                    }
                    v59 = v59 + 16;
                    if ((uint64_t)v59 == v57 + v58) break;
                }
            }
        }
    }
    v71 = a1->f0xf2_16;
    if (v71 != 0) {
        v72 = a1->f0xf0_16;
        v73 = (uint64_t)v71 * 20;
        if (v72 + v73 <= a1->f0xa0_64) {
            v74 = v72 + a1->f0x98_64;
            *(uint64_u *)&local_60[16] = v74;
            if (((uint8_t)v74 & 3) == 0) {
                *(uint64_u *)&local_60[24] = *(uint64_u *)&local_60[16] + v73;
                for (;;) {
                    v75 = *(ptr_u *)&local_60[16];
                    v76 = v75->f0xc_16;
                    v77 = v75->f0xe_16;
                    v78 = a1->f0xf4_16;
                    v79 = a1->f0xf6_16;
                    local_80 = *(uint128_u *)&a1->f0x98_64;
                    sub_14428cee0(local_60, v76, v77, v78, v79, __unset(stack_30), __unset(stack_38));
                    v80 = *(uint32_u *)&local_60[8];
                    if (v80 != 0) {
                        v81 = *(ptr_u *)local_60;
                        v82 = 0;
                        do {
                            v83 = v81 + v82;
                            if ((*(uint16_u *)(v83 + 18) & 3) != 2) goto continue_b71;
                            v84 = *(uint16_u *)(v83 + 16);
                            if (v84 == 0xffff) goto continue_b71;
                            if (v17 <= v84) goto continue_b71;
                            v85 = v83 + 20;
                            if (v51 > ((uint32_t)*(uint16_u *)v85 & 0x7fff)) {
                                sub_145358a00(local_68, (uint64_t)*(uint32_u *)(v18 + ((uint32_t)v84 << 4) + 8) | 0x2deefadd00000000, 2);
                                sub_140c2a520(local_68, (uint64_t)*(uint32_u *)(v52 + (((uint32_t)*(uint16_u *)v85 & 0x7fff) << 4) + 8) | 0x2deefadd00000000, 2);
                            }
                        continue_b71:
                            v82 = v82 + 24;
                        } while (((uint64_t)v80 << 3) + ((uint64_t)v80 << 4) != v82);
                    }
                    v86 = *(uint64_u *)&local_60[16] + 20;
                    *(uint64_u *)&local_60[16] = v86;
                    if (v86 == *(uint64_u *)&local_60[24]) break;
                }
            }
        }
    }
    v87 = a1->f0xfa_16;
    if (v87 != 0) {
        v88 = a1->f0xf8_16;
        v89 = (uint32_t)v87 << 3;
        if (v89 + v88 <= a1->f0xa0_64) {
            v90 = a1->f0x98_64 + v88;
            if (((uint8_t)v90 & 3) == 0) {
                v91 = 0;
                for (;;) {
                    v92 = *(uint16_u *)(v90 + 2 + v91);
                    if (v92 != 0xffff) {
                        if (v51 > v92) {
                            sub_145147b60(local_68, (uint64_t)*(uint32_u *)(v52 + ((uint32_t)v92 << 4) + 8) | 0x2deefadd00000000, 2);
                        }
                    }
                    v91 = v91 + 8;
                    if (v89 == v91) break;
                }
            }
        }
    }
    v93 = a1->f0xfe_16;
    if (v93 == 0) {
        return;
    }
    v94 = a1->f0xfc_16;
    v95 = (uint32_t)v93 << 3;
    if (v95 + v94 > a1->f0xa0_64) {
        return;
    }
    v96 = a1->f0x98_64 + v94;
    if (((uint8_t)v96 & 3) != 0) {
        return;
    }
    v97 = 0;
    for (;;) {
        v98 = *(uint16_u *)(v96 + 2 + v97);
        if (v98 != 0xffff) {
            if (v17 > v98) {
                sub_145147b60(local_68, (uint64_t)*(uint32_u *)(v18 + ((uint32_t)v98 << 4) + 8) | 0x2deefadd00000000, 2);
            }
        }
        v97 = v97 + 8;
        if (v95 == v97) break;
    }
    return;
}
