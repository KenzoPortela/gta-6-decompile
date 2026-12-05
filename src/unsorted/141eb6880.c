#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb6880.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140113f50.h"
#include "unsorted/140260530.h"
#include "unsorted/140af4350.h"
#include "unsorted/1433368b0.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9a260.h"

void sub_141eb6880(struct s_141eb6880_0 *a1)
{
    uint16_t v1, v5, v7, v8, v11, v20, v30, v42, v46;
    uint32_t v2, v9, v13, v19, v23, v26, v27, v32, v38, v40, v51, v53, v62, v68, v70, v71, v73, v74, v82;
    struct s_141eb6880_32 *v3, *v84;
    uint64_t v4, v12, v15, v17, v22, v24, v29, v31, v33, v34, v44, v48, v55, v56, v63, v69, v72, v76,
        v78, v79, v80, v83;
    struct s_141eb6880_33 *v6;
    void *v10, *v18, *v21, *v25, *v28, *v35, *v36, *v37, *v39, *v43, *v47, *v49, *v50, *v52, *v54, *v57,
        *v58, *v59, *v61, *v64, *v65, *v67;
    struct s_141eb6880_38 *v14, *v16;
    struct s_141eb6880_42 *v41;
    struct s_141eb6880_43 *v45;
    struct s_1433368b0_0 *v60;
    struct s_1433368b0_0 *v66;
    struct s_1433368b0_0 *v75, *v77;
    struct s_1433368b0_0 *v81;
    int32_t v85, v87;
    bool v86;
    uint64_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = a1->f0x20_16;
    *(ptr_u *)&local_98[32] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = (struct s_141eb6880_32 *)(*(uint64_u *)&local_98[32] + 16);
    do {
        *(uint32_u *)&local_98[52] = v2;
        *(ptr_u *)&local_98[56] = v3;
        v4 = v3->f0x8_64 + (uint64_t)v2 * 112;
        v5 = *(uint16_u *)(v4 + 40);
        if (v5 == 0) goto continue_b89;
        v6 = *(ptr_u *)(v4 + 32);
        *(uint64_u *)&local_98[40] = v4 + 8;
        local_c0 = ((uint32_t)((uint64_t)v5 * 3) << 4) + (uint64_t)v6;
        do {
            v7 = *(uint16_u *)(*(uint64_u *)&local_98[40] + 96);
            if (v7 == 0) goto continue_b27;
            v8 = *(uint16_u *)(*(uint64_u *)&local_98[32] + 56);
            if (v8 == 0) goto continue_b27;
            v9 = v6->f0x0_32;
            v10 = *(ptr_u *)(*(uint64_u *)&local_98[40] + 88);
            *(ptr_u *)&local_98[24] = v10 + ((uint64_t)v7 << 2);
            v11 = v8;
            for (;;) {
                if (v11 != 0) {
                    v12 = v11;
                    v13 = *(uint32_u *)v10;
                    v14 = *(ptr_u *)(*(uint64_u *)&local_98[32] + 48);
                    v15 = v12;
                    v16 = v14;
                    do {
                        v17 = v15 >> 1;
                        v18 = (void *)v16 + v17 * 72;
                        v19 = *(uint32_u *)v18;
                        v15 = v19 >= v13 ? v17 : ~v17 + v15;
                        v16 = (struct s_141eb6880_38 *)(v19 < v13 ? (uint64_t)v18 + 72 : (uint64_t)v16);
                    } while ((int64_t)v15 > 0);
                    if ((uint64_t)v16 != (uint64_t)v14 + v12 * 72 && v16->f0x0_32 == v13) {
                        v20 = v16->f0x20_16;
                        if (v20 != 0) {
                            v21 = (void *)v16->f0x18_64;
                            v22 = 0;
                            do {
                                if (*(uint32_u *)(v21 + v22) != v9) goto continue_b21;
                                v23 = v6->f0x24_32;
                                if (v23 != v6->f0x20_32) {
                                    v24 = v23;
                                    v25 = (void *)v6->f0x28_64;
                                } else {
                                    v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                                    v25 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
                                    v27 = v6->f0x24_32;
                                    if (v27 != 0) {
                                        v28 = (void *)v6->f0x28_64;
                                        *(ptr_u *)&local_98[16] = v25;
                                        memcpy(v25, v28, (uint64_t)v27 << 3);
                                        v25 = *(ptr_u *)&local_98[16];
                                    }
                                    v29 = v6->f0x28_64;
                                    if (v29 != 0) {
                                        *(ptr_u *)&local_98[16] = v25;
                                        sub_144d9c130(v29);
                                        v25 = *(ptr_u *)&local_98[16];
                                    }
                                    v6->f0x28_64 = (uint64_t)v25;
                                    v6->f0x20_32 = v26;
                                    v24 = v6->f0x24_32;
                                }
                                v6->f0x24_32 = v24 + 1;
                                *(ptr_u *)(v25 + ((uint64_t)(uint32_t)v24 << 3)) = (void *)v16 + 8;
                            continue_b21:
                                v22 = v22 + 12;
                            } while ((uint64_t)((uint32_t)v20 << 2) * 3 != v22);
                        }
                    }
                }
                v10 = v10 + 4;
                if ((uint64_t)v10 == *(uint64_u *)&local_98[24]) break;
                v11 = *(uint16_u *)(*(uint64_u *)&local_98[32] + 56);
            }
        continue_b27:
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v6 != local_c0);
        v30 = *(uint16_u *)(*(uint64_u *)&local_98[40] + 32);
        if (v30 == 0) goto continue_b89;
        v31 = v30;
        v32 = (uint32_t)v30 - 2;
        for (; v31 >= 2; v31 = *(uint64_u *)&local_98[24], v32 = *(uint32_u *)&local_98[16] - 1) {
            v33 = v31 - 1;
            *(uint32_u *)&local_98[16] = v32;
            *(uint64_u *)&local_98[24] = v33;
            v34 = v32;
            for (;;) {
                v35 = *(ptr_u *)(*(uint64_u *)&local_98[40] + 24);
                v36 = v35 + v34 * 48;
                v37 = v36 + 4;
                v38 = *(uint32_u *)v37;
                if (v38 == 0) goto continue_b58;
                v39 = v35 + v33 * 48;
                v40 = *(uint32_u *)v39;
                v41 = (struct s_141eb6880_42 *)sub_143338d40(v38);
                if (v41 == NULL) goto continue_b58;
                v42 = v41->f0x10_16;
                if (v42 == 0) goto continue_b58;
                v43 = (void *)v41->f0x8_64;
                v44 = 0;
                do {
                    v45 = (struct s_141eb6880_43 *)sub_143338db0(*(uint32_u *)(v43 + (v44 << 2)));
                    if (v45 == NULL) goto continue_141eb6b31;
                    v46 = v45->f0x10_16;
                    if (v46 == 0) goto continue_141eb6b31;
                    v47 = (void *)v45->f0x8_64;
                    v48 = 0;
                    do {
                        if (*(uint32_u *)(v47 + v48) != v40) goto continue_141eb6b28;
                        v49 = v39 + 16;
                        local_b8 = *(uint128_u *)v39;
                        *(uint128_t *)local_a8 = 0;
                        sub_143338e20(local_a8, v49);
                        *(uint128_t *)local_98 = 0;
                        v50 = v39 + 36;
                        v51 = *(uint32_u *)v50;
                        v52 = v39 + 32;
                        v53 = *(uint32_u *)v52;
                        if (((v53 != 0) | (v51 == 0)) != 1) {
                            *(uint64_u *)&local_98[8] = 0;
                            *(uint32_u *)local_98 = 0;
                            v54 = (void *)sub_144d9c140(8, (uint64_t)v51 << 3);
                            *(ptr_u *)&local_98[8] = v54;
                            if (v54 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)local_98 = v51;
                            memcpy(v54, *(uint64_u *)(v39 + 40), (uint64_t)*(uint32_u *)v50 << 3);
                            v55 = *(uint64_u *)&local_98[8];
                            v56 = *(uint64_u *)v52;
                            *(uint32_u *)v52 = 0;
                            *(uint64_u *)local_98 = v56;
                            *(uint32_u *)v50 = 0;
                            if (v55 != 0) {
                                sub_144d9c130(v55);
                            }
                        } else {
                            *(uint32_u *)local_98 = v53;
                            *(uint32_u *)&local_98[4] = v51;
                            *(uint32_u *)v50 = 0;
                        }
                        v57 = v39 + 40;
                        v58 = v36 + 16;
                        *(uint64_u *)&local_98[8] = *(uint64_u *)v57;
                        *(uint64_u *)v57 = 0;
                        *(uint32_u *)v52 = 0;
                        *(uint32_u *)v39 = *(uint32_u *)v36;
                        *(uint32_u *)(v39 + 4) = *(uint32_u *)v37;
                        *(uint32_u *)(v39 + 8) = *(uint32_u *)(v36 + 8);
                        *(uint32_u *)(v39 + 12) = *(uint32_u *)(v36 + 12);
                        if (v34 != *(uint64_u *)&local_98[24]) {
                            v59 = v39 + 24;
                            v60 = *(ptr_u *)v59;
                            v61 = v39 + 20;
                            v62 = *(uint32_u *)v61;
                            if (v62 != 0) {
                                v63 = ((uint64_t)v62 << 4) + ((uint64_t)v62 << 5);
                                do {
                                    sub_1433368b0(v60);
                                    v60 = (void *)v60 + 48;
                                    v63 = v63 - 48;
                                } while (v63 != 0);
                                v60 = *(ptr_u *)v59;
                            }
                            *(uint32_u *)v61 = 0;
                            if (v60 != NULL) {
                                sub_144d9c130(v60);
                            }
                            *(uint64_u *)v59 = 0;
                            *(uint32_u *)v49 = 0;
                            sub_143338e20(v49, v58);
                        }
                        v64 = v36 + 32;
                        sub_140af4480(v52, v64);
                        *(uint128_u *)v36 = local_b8;
                        if ((void *)&local_b8 != v36) {
                            v65 = v36 + 24;
                            v66 = *(ptr_u *)v65;
                            v67 = v36 + 20;
                            v68 = *(uint32_u *)v67;
                            if (v68 != 0) {
                                v69 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 5);
                                do {
                                    sub_1433368b0(v66);
                                    v66 = (void *)v66 + 48;
                                    v69 = v69 - 48;
                                } while (v69 != 0);
                                v66 = *(ptr_u *)v65;
                            }
                            *(uint32_u *)v67 = 0;
                            if (v66 != NULL) {
                                sub_144d9c130(v66);
                            }
                            *(uint64_u *)v65 = 0;
                            *(uint32_u *)v58 = 0;
                            v70 = *(uint32_u *)&local_a8[4];
                            v71 = *(uint32_u *)local_a8;
                            if (((v71 != 0) | (v70 == 0)) != 1) {
                                *(uint64_u *)v65 = 0;
                                *(uint32_u *)v58 = 0;
                                v72 = sub_144d9c140(8, ((uint64_t)v70 << 4) + ((uint64_t)v70 << 5));
                                *(uint64_u *)v65 = v72;
                                local_c0 = v72;
                                if (v72 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v58 = v70;
                                v73 = *(uint32_u *)&local_a8[4];
                                if (v73 == 0) {
                                    v74 = 0;
                                } else {
                                    v75 = *(ptr_u *)&local_a8[8];
                                    v76 = ((uint64_t)v73 << 4) + ((uint64_t)v73 << 5);
                                    v77 = v75;
                                    v78 = v76;
                                    do {
                                        if (local_c0 != 0) {
                                            sub_143338f00(local_c0, v77);
                                        }
                                        local_c0 = local_c0 + 48;
                                        v77 = (void *)v77 + 48;
                                        v78 = v78 - 48;
                                    } while (v78 != 0);
                                    do {
                                        sub_1433368b0(v75);
                                        v75 = (void *)v75 + 48;
                                        v76 = v76 - 48;
                                    } while (v76 != 0);
                                    v74 = *(uint32_u *)&local_a8[4];
                                    local_c0 = *(uint64_u *)v65;
                                }
                                *(uint32_u *)v58 = *(uint32_u *)local_a8;
                                v79 = local_c0;
                                *(uint32_u *)local_a8 = 0;
                                *(uint32_u *)v67 = v74;
                                *(uint32_u *)&local_a8[4] = 0;
                                if (v79 != 0) {
                                    sub_144d9c130(local_c0);
                                }
                            } else {
                                *(uint32_u *)v58 = v71;
                                *(uint32_u *)v67 = v70;
                                *(uint32_u *)&local_a8[4] = 0;
                            }
                            *(uint64_u *)v65 = *(uint64_u *)&local_a8[8];
                            *(uint64_u *)&local_a8[8] = 0;
                            *(uint32_u *)local_a8 = 0;
                        }
                        sub_140af4480(v64, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v80 = *(uint64_u *)&local_98[8];
                        if (v80 != 0) {
                            sub_144d9c130(v80);
                        }
                        *(uint32_u *)local_98 = 0;
                        *(uint64_u *)&local_98[8] = 0;
                        v81 = *(ptr_u *)&local_a8[8];
                        v82 = *(uint32_u *)&local_a8[4];
                        if (v82 != 0) {
                            v83 = ((uint64_t)v82 << 4) + ((uint64_t)v82 << 5);
                            do {
                                sub_1433368b0(v81);
                                v81 = (void *)v81 + 48;
                                v83 = v83 - 48;
                            } while (v83 != 0);
                            v81 = *(ptr_u *)&local_a8[8];
                        }
                        *(uint32_u *)&local_a8[4] = 0;
                        if (v81 == NULL) goto continue_b58;
                        sub_144d9c130(v81);
                        goto continue_b58;
                    continue_141eb6b28:
                        v48 = v48 + 8;
                    } while ((uint32_t)v46 << 3 != v48);
                continue_141eb6b31:
                    v44 = v44 + 1;
                } while (v44 != v42);
            continue_b58:
                if ((int32_t)v34 > 0) {
                    v34 = v34 - 1;
                } else {
                    break;
                }
            }
        }
    continue_b89:
        v84 = *(ptr_u *)&local_98[56];
        v85 = *(uint32_u *)&local_98[52] + 1;
        v86 = v85 >= v84->f0x10_16;
        v87 = v86 ? 0 : v85;
        v3 = v86 ? NULL : v84;
        v2 = v87;
    } while (((v3 != NULL) | (v2 != 0)) != 0);
    return;
}
