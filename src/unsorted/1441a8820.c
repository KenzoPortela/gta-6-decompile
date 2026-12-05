#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a8820.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14089e410.h"
#include "unsorted/14162b2a0.h"
#include "unsorted/141e1cc40.h"
#include "unsorted/141e1cce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1455db8cc.h"

void sub_1441a8820(void)
{
    sub_1441a8830(); return;
}

void sub_1441a8830(void)
{
    struct s_1441a8830_33 *v1, *v44;
    uint64_t v2, v3, v4, v7, v14, v21, v22, v23, v24, v25, v26, v30, v31, v33, v34, v36, v39, v40, v42,
        v43, v45, v46, v47, v50, v57, v64, v65, v66, v67, v68, v69, v73, v74, v76, v77, v79, v82, v83,
        v85, v86;
    void *v5, *v6, *v13, *v15, *v17, *v28, *v29, *v37, *v38, *v48, *v49, *v56, *v58, *v60, *v71, *v72,
        *v80, *v81;
    struct s_1441a8830_34 *v8;
    uint8_t v9, v11, v52, v54;
    struct s_1441a8830_35 *v10;
    struct s_1441a8830_36 *v12;
    uint32_t v16, v18, v19, v20, v27, v59, v61, v62, v63, v70;
    struct s_1441a8830_37 *v32;
    struct s_1441a8830_38 *v35;
    struct s_1441a8830_39 *v41;
    struct s_1441a8830_40 *v51;
    struct s_1441a8830_41 *v53;
    struct s_1441a8830_42 *v55;
    struct s_1441a8830_43 *v75;
    struct s_1441a8830_44 *v78;
    struct s_1441a8830_45 *v84;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint8_t *)&g_1499fed08 != 1) {
        return;
    }
    *(uint8_t *)&g_1499fed08 = 0;
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x10b0_64;
    local_58 = (uint64_t)v1;
    if (v2 != 0) {
        sub_14162b680();
    }
    if (*(uint8_t *)&g_1499fed20 == 1) {
        local_60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v3 = 0;
        for (;;) {
            v4 = v3 * 88;
            v5 = (void *)(*(uint64_u *)&g_1499fed30 + v4);
            sub_1400fd6e0(v5);
            v6 = *(ptr_u *)&g_1499fed30;
            local_50 = v4;
            v7 = *(uint64_u *)(v6 + v4 + 56);
            if (v7 == 0) {
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9 = v8->f0x8_8;
                if (v9 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = v10->f0x8_8;
                } else {
                    v11 = v9;
                }
                v7 = *(uint64_u *)local_60;
                if (v7 == 0) {
                    v7 = *(uint64_u *)&g_14aad45b0;
                    if (v11 == 0) {
                        sub_1455db994();
                        v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v11 = v12->f0x8_8;
                    }
                    *(uint64_u *)local_60 = v7;
                }
                if (v11 == 0) {
                    sub_1455db994();
                    v7 = *(uint64_u *)local_60;
                }
            }
            sub_144fd9dd0(&local_48, v7);
            v13 = *(ptr_u *)&g_1499fed28;
            v14 = v3 << 4;
            v15 = v13 + v14;
            v16 = *(uint32_u *)v15;
            v17 = *(ptr_u *)(v15 + 8);
            v18 = v16 << 4;
            if (v18 == 0) {
                v19 = 0;
            } else {
                v19 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                    v20 = v19 + 1;
                    if (v18 == v20) {
                        v19 = v18;
                        break;
                    }
                    v19 = v20;
                }
            }
            v21 = (uint64_t)(v16 & 0xfffffff) * 272;
            v22 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
            if (v22 != v21) {
                v23 = v22 + 16;
                v24 = *(uint64_u *)&g_1499fed38;
                v25 = *(uint64_u *)&g_1499fed40;
                do {
                    v26 = *(uint64_u *)(v17 + v23 + 8);
                    if (v26 != 0) {
                        if (((v24 <= v26) & (v25 > v26)) == 0) {
                            sub_144d9c130(v26);
                            v24 = *(uint64_u *)&g_1499fed38;
                            v25 = *(uint64_u *)&g_1499fed40;
                        }
                    }
                    if (v19 == v18) {
                        v27 = v18;
                        goto continue_b28;
                    }
                    v27 = v19 + 1;
                    for (;;) {
                        if (v27 >= v18) {
                            if (v27 == v18) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto continue_b28;
                        v27 = v27 + 1;
                    }
                    v27 = v18;
                continue_b28:
                    v23 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4) + 16;
                    v19 = v27;
                } while (v23 != v21 + 16);
                v13 = *(ptr_u *)&g_1499fed28;
            }
            sub_14162b540(v13 + v14);
            *(uint64_u *)(*(uint64_u *)&g_1499fed30 + local_50 + 56) = 0;
            sub_144fd9d80(local_48);
            sub_140522430(v5);
            if (*(uint8_t *)&g_1499fed20 != 1) break;
            if (v3 >= 15) break;
            v3 = v3 + 1;
        }
    }
    v28 = *(ptr_u *)&g_1499fed28;
    if (v28 != NULL) {
        v29 = v28 - 8;
        v30 = *(uint64_u *)v29;
        if (v30 != 0) {
            v31 = v30 << 4;
            v32 = v28 + v31 - 16;
            v33 = -v31;
            do {
                sub_14162b540(v32);
                v34 = v32->f0x8_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                v32->f0x8_64 = 0;
                v32 = (void *)v32 - 16;
                v33 = v33 + 16;
            } while (v33 != 0);
        }
        sub_140108890(v29);
    }
    v35 = (struct s_1441a8830_38 *)local_58;
    v36 = *(uint64_u *)&g_1499fed30;
    *(uint64_u *)&g_1499fed28 = 0;
    if (v36 != 0) {
        sub_140108890(v36 - 8);
    }
    v37 = (void *)v35->f0x10b0_64;
    *(uint64_u *)&g_1499fed30 = 0;
    if (v37 != NULL) {
        v38 = v37 - 8;
        v39 = *(uint64_u *)v38;
        if (v39 != 0) {
            v40 = v39 << 4;
            v41 = v37 + v40 - 16;
            v42 = -v40;
            do {
                sub_14162b540(v41);
                v43 = v41->f0x8_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                v41->f0x8_64 = 0;
                v41 = (void *)v41 - 16;
                v42 = v42 + 16;
            } while (v42 != 0);
        }
        sub_140108890(v38);
    }
    v35->f0x10b0_64 = 0;
    *(uint8_t *)&g_1499fed20 = 0;
    v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v45 = v44->f0x10b8_64;
    local_58 = (uint64_t)v44;
    if (v45 != 0) {
        sub_14162b440();
    }
    if (*(uint8_t *)&g_1499fed0c == 1) {
        local_60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v46 = 0;
        for (;;) {
            v47 = v46 * 88;
            v48 = (void *)(*(uint64_u *)&g_1499fed18 + v47);
            sub_1400fd6e0(v48);
            v49 = *(ptr_u *)&g_1499fed18;
            local_50 = v47;
            v50 = *(uint64_u *)(v49 + v47 + 56);
            if (v50 == 0) {
                v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v52 = v51->f0x8_8;
                if (v52 == 0) {
                    sub_1455db994();
                    v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v54 = v53->f0x8_8;
                } else {
                    v54 = v52;
                }
                v50 = *(uint64_u *)local_60;
                if (v50 == 0) {
                    v50 = *(uint64_u *)&g_14aad45b0;
                    if (v54 == 0) {
                        sub_1455db994();
                        v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v54 = v55->f0x8_8;
                    }
                    *(uint64_u *)local_60 = v50;
                }
                if (v54 == 0) {
                    sub_1455db994();
                    v50 = *(uint64_u *)local_60;
                }
            }
            sub_144fd9dd0(&local_48, v50);
            v56 = *(ptr_u *)&g_1499fed10;
            v57 = v46 << 4;
            v58 = v56 + v57;
            v59 = *(uint32_u *)v58;
            v60 = *(ptr_u *)(v58 + 8);
            v61 = v59 << 4;
            if (v61 == 0) {
                v62 = 0;
            } else {
                v62 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v62 >> 4) * 272 + (v62 & 0xf)))) break;
                    v63 = v62 + 1;
                    if (v61 == v63) {
                        v62 = v61;
                        break;
                    }
                    v62 = v63;
                }
            }
            v64 = (uint64_t)(v59 & 0xfffffff) * 272;
            v65 = (uint64_t)(v62 >> 4) * 272 + (uint8_t)(v62 << 4);
            if (v65 != v64) {
                v66 = v65 + 16;
                v67 = *(uint64_u *)&g_1499fed38;
                v68 = *(uint64_u *)&g_1499fed40;
                do {
                    v69 = *(uint64_u *)(v60 + v66 + 8);
                    if (v69 != 0) {
                        if (((v67 <= v69) & (v68 > v69)) == 0) {
                            sub_144d9c130(v69);
                            v67 = *(uint64_u *)&g_1499fed38;
                            v68 = *(uint64_u *)&g_1499fed40;
                        }
                    }
                    if (v62 == v61) {
                        v70 = v61;
                        goto continue_b81;
                    }
                    v70 = v62 + 1;
                    for (;;) {
                        if (v70 >= v61) {
                            if (v70 == v61) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v70 >> 4) * 272 + (v70 & 0xf)))) goto continue_b81;
                        v70 = v70 + 1;
                    }
                    v70 = v61;
                continue_b81:
                    v66 = (uint64_t)(v70 >> 4) * 272 + (uint8_t)(v70 << 4) + 16;
                    v62 = v70;
                } while (v66 != v64 + 16);
                v56 = *(ptr_u *)&g_1499fed10;
            }
            sub_14162b540(v56 + v57);
            *(uint64_u *)(*(uint64_u *)&g_1499fed18 + local_50 + 56) = 0;
            sub_144fd9d80(local_48);
            sub_140522430(v48);
            if (*(uint8_t *)&g_1499fed0c != 1) break;
            if (v46 >= 30) break;
            v46 = v46 + 1;
        }
    }
    v71 = *(ptr_u *)&g_1499fed10;
    if (v71 != NULL) {
        v72 = v71 - 8;
        v73 = *(uint64_u *)v72;
        if (v73 != 0) {
            v74 = v73 << 4;
            v75 = v71 + v74 - 16;
            v76 = -v74;
            do {
                sub_14162b540(v75);
                v77 = v75->f0x8_64;
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                v75->f0x8_64 = 0;
                v75 = (void *)v75 - 16;
                v76 = v76 + 16;
            } while (v76 != 0);
        }
        sub_140108890(v72);
    }
    v78 = (struct s_1441a8830_44 *)local_58;
    v79 = *(uint64_u *)&g_1499fed18;
    *(uint64_u *)&g_1499fed10 = 0;
    if (v79 != 0) {
        sub_140108890(v79 - 8);
    }
    v80 = (void *)v78->f0x10b8_64;
    *(uint64_u *)&g_1499fed18 = 0;
    if (v80 != NULL) {
        v81 = v80 - 8;
        v82 = *(uint64_u *)v81;
        if (v82 != 0) {
            v83 = v82 << 4;
            v84 = v80 + v83 - 16;
            v85 = -v83;
            do {
                sub_14162b540(v84);
                v86 = v84->f0x8_64;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                v84->f0x8_64 = 0;
                v84 = (void *)v84 - 16;
                v85 = v85 + 16;
            } while (v85 != 0);
        }
        sub_140108890(v81);
    }
    v78->f0x10b8_64 = 0;
    *(uint8_t *)&g_1499fed0c = 0;
    return;
}
