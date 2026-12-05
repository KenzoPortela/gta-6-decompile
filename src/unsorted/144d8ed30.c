#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d8ed30.h"
#include "unsorted/14497ebd0.h"
#include "unsorted/144d8e470.h"

int32_t sub_144d8ed30(struct s_144d8ed30_0 *a1, uint64_t a2)
{
    uint64_t v1, v10, v12, v16, v19, v24, v26, v28, v29, v32, v44, v50, v52;
    uint32_t v2, v6, v8, v9, v11, v13, v14, v20, v21, v22, v23, v25, v30, v36, v37, v38, v39, v40, v41,
        v42, v43, v45, v46, v47, v48, v49, v51, v54, v79, v80, v84;
    int32_t v3, v4, v53, v55, v56, v58, v59, v60, v61, v63, v64, v65, v66, v68, v69, v70, v71, v73, v74,
        v75, v76, v78, v81;
    void *v5, *v15, *v18, *v27, *v31, *v33, *v34, *v35;
    struct s_144d8ed30_32 *v7;
    struct s_144d8ed30_33 *v17;
    uint16_t v57, v62, v67, v72, v77;
    int64_t v82, v83;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[34];

    v1 = a1->f0x210_64;
    v2 = a1->f0x184_32;
    local_120 = a2;
    local_148 = v1;
    local_188 = v2 - 1;
    for (;;) {
        v3 = a1->f0x9c_32;
        v4 = a1->f0xa4_32;
        if (v3 <= v4) {
            v5 = (void *)a1->f0x220_64;
            if (*(uint8_t *)(v5 + 33) == 0 && (v3 != v4 || a1->f0xa0_32 <= a1->f0xa8_32 + (a1->f0x1ec_32 == 0))) goto continue_144d8edaa;
        }
        if ((int32_t)a1->f0x38_32 < 1) {
            v6 = a1->f0xa8_32 + 1;
            a1->f0xa8_32 = v6;
            return 4 - (uint32_t)(v6 < a1->f0x184_32);
        }
        v7 = (struct s_144d8ed30_32 *)a1->f0x120_64;
        local_190 = 0;
        local_e8 = (uint64_t)a1;
        do {
            if (v7->f0x30_8 == 0) goto continue_b63;
            v8 = a1->f0xa8_32;
            if (v8 < local_188) {
                v9 = v7->f0xc_32;
                v10 = v9 << 1;
                v11 = v9;
                v12 = v9;
            } else {
                v13 = v7->f0xc_32;
                v14 = v7->f0x20_32 % v13;
                v10 = v14 == 0 ? v13 : v14;
                v11 = v13;
                v12 = v10;
            }
            if (v8 == 0) {
                v15 = (void *)VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)(local_148 + (local_190 << 3) + 136), 0, v10, 0);
            } else {
                v16 = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)(local_148 + (local_190 << 3) + 136), (v8 - 1) * v11, (uint32_t)v10 + v11, 0);
                v15 = (void *)(v16 + ((int64_t)(int32_t)v7->f0xc_32 << 3));
            }
            if ((int32_t)v12 < 1) goto continue_b63;
            v17 = (struct s_144d8ed30_33 *)v7->f0x50_64;
            v18 = (void *)a1->f0x238_64;
            v19 = local_190;
            local_d0 = (uint64_t)v7;
            local_100 = v8;
            local_108 = (uint64_t)v15;
            v20 = v17->f0x2_16;
            v21 = v17->f0x10_16;
            v22 = v17->f0x20_16;
            v23 = v17->f0x12_16;
            v24 = v19 << 3;
            v25 = v17->f0x4_16;
            v26 = v17->f0x0_16;
            local_d8 = *(uint64_u *)(v18 + v24 + 8);
            local_170 = v20 << 8;
            local_16c = v21 << 8;
            local_174 = v20 << 7;
            local_168 = v22 << 8;
            local_158 = (v26 << 2) + (v26 << 5);
            local_178 = v21 << 7;
            local_15c = v26 * 9;
            local_164 = v23 << 8;
            local_118 = (uint32_t)(v12 - 1);
            local_17c = v22 << 7;
            local_12c = v26 * 5;
            local_160 = v25 << 8;
            v27 = (void *)local_120;
            local_110 = (uint32_t)v12;
            local_180 = v23 << 7;
            local_184 = v25 << 7;
            v28 = *(uint64_u *)(local_148 + 216);
            local_138 = *(uint64_u *)(v27 + v24);
            local_e0 = v28;
            v29 = 0;
            v30 = v8;
            do {
                v31 = v15 + (v29 << 3);
                v32 = *(uint64_u *)v31;
                local_150 = v32;
                local_140 = v32;
                if ((v30 | (uint32_t)v29) != 0) {
                    local_140 = *(uint64_u *)(v31 - 8);
                }
                if (v30 < local_188) {
                    v33 = *(ptr_u *)(v31 + 8);
                } else if (v29 == local_118) {
                    v33 = (void *)local_150;
                } else {
                    v33 = *(ptr_u *)(v31 + 8);
                }
                v34 = (void *)local_150;
                v35 = (void *)local_140;
                v36 = v7->f0x1c_32;
                local_f8 = v29;
                local_f0 = (uint64_t)v33;
                v37 = *(int16_u *)v33;
                v38 = *(int16_u *)v35;
                v39 = *(int16_u *)v34;
                v40 = v36 - 1;
                local_198 = v37;
                local_19c = v37;
                local_128 = v40;
                local_194 = v38;
                local_1a0 = v38;
                v41 = 0;
                v42 = v39;
                v43 = v40;
                v44 = 0;
                v45 = 0;
                do {
                    local_154 = v41;
                    v46 = local_198;
                    v47 = local_194;
                    v48 = local_1a0;
                    v49 = v42;
                    local_124 = local_19c;
                    v50 = local_150;
                    local_1a0 = v47;
                    local_19c = v46;
                    sub_1449833e0(v50 + v44, local_c8);
                    if (v45 >= v43) {
                        v51 = v49;
                    } else {
                        v51 = *(int16_u *)(local_150 + v44 + 128);
                        local_194 = *(int16_u *)(local_140 + v44 + 128);
                        local_198 = *(int16_u *)(local_f0 + v44 + 128);
                    }
                    v52 = v28 + (v24 + (v19 << 4));
                    v53 = *(uint32_u *)(v52 + 4);
                    v54 = local_154;
                    if (v53 != 0) {
                        if (*(uint16_u *)&local_c8[2] == 0) {
                            v55 = (v39 - v51) * local_158;
                            if (v55 < 0) {
                                v56 = (local_174 - v55) / local_170;
                                v57 = -(v53 < 1 ? (uint32_t)v56 : (v56 < (int32_t)((uint32_t)1 << ((uint8_t)v53 & 0x1f)) ? (uint32_t)v56 : ((uint8_t)v53 > 31 ? 0xffffffff : shl32(1, (uint8_t)v53) - 1)));
                            } else {
                                v58 = (v55 + local_174) / local_170;
                                if (v53 < 1) {
                                    v57 = v58;
                                } else {
                                    v57 = v58 >= (int32_t)((uint32_t)1 << ((uint8_t)v53 & 0x1f)) ? ((uint8_t)v53 > 31 ? 0xffffffff : shl32(1, (uint8_t)v53) - 1) : (uint32_t)v58;
                                }
                            }
                            *(uint16_u *)&local_c8[2] = v57;
                        }
                    }
                    v59 = *(uint32_u *)(v52 + 8);
                    if (v59 != 0) {
                        if (*(uint16_u *)&local_c8[16] == 0) {
                            v60 = (local_1a0 - local_19c) * local_158;
                            if (v60 < 0) {
                                v61 = (local_178 - v60) / local_16c;
                                v62 = -(v59 < 1 ? (uint32_t)v61 : (v61 < (int32_t)((uint32_t)1 << ((uint8_t)v59 & 0x1f)) ? (uint32_t)v61 : ((uint8_t)v59 > 31 ? 0xffffffff : shl32(1, (uint8_t)v59) - 1)));
                            } else {
                                v63 = (v60 + local_178) / local_16c;
                                if (v59 < 1) {
                                    v62 = v63;
                                } else {
                                    v62 = v63 >= (int32_t)((uint32_t)1 << ((uint8_t)v59 & 0x1f)) ? ((uint8_t)v59 > 31 ? 0xffffffff : shl32(1, (uint8_t)v59) - 1) : (uint32_t)v63;
                                }
                            }
                            *(uint16_u *)&local_c8[16] = v62;
                        }
                    }
                    v64 = *(uint32_u *)(v52 + 12);
                    if (v64 != 0) {
                        if (*(uint16_u *)&local_c8[32] == 0) {
                            v65 = (local_1a0 - v42 - v42 + local_19c) * local_15c;
                            if (v65 < 0) {
                                v66 = (local_17c - v65) / local_168;
                                v67 = -(v64 < 1 ? (uint32_t)v66 : (v66 < (int32_t)((uint32_t)1 << ((uint8_t)v64 & 0x1f)) ? (uint32_t)v66 : ((uint8_t)v64 > 31 ? 0xffffffff : shl32(1, (uint8_t)v64) - 1)));
                            } else {
                                v68 = (v65 + local_17c) / local_168;
                                if (v64 < 1) {
                                    v67 = v68;
                                } else {
                                    v67 = v68 >= (int32_t)((uint32_t)1 << ((uint8_t)v64 & 0x1f)) ? ((uint8_t)v64 > 31 ? 0xffffffff : shl32(1, (uint8_t)v64) - 1) : (uint32_t)v68;
                                }
                            }
                            *(uint16_u *)&local_c8[32] = v67;
                        }
                    }
                    v69 = *(uint32_u *)(v52 + 16);
                    if (v69 != 0) {
                        if (*(uint16_u *)&local_c8[18] == 0) {
                            v70 = (v48 - (local_124 + local_194) + local_198) * local_12c;
                            if (v70 < 0) {
                                v71 = (local_180 - v70) / local_164;
                                v72 = -(v69 < 1 ? (uint32_t)v71 : (v71 < (int32_t)((uint32_t)1 << ((uint8_t)v69 & 0x1f)) ? (uint32_t)v71 : ((uint8_t)v69 > 31 ? 0xffffffff : shl32(1, (uint8_t)v69) - 1)));
                            } else {
                                v73 = (v70 + local_180) / local_164;
                                if (v69 < 1) {
                                    v72 = v73;
                                } else {
                                    v72 = v73 >= (int32_t)((uint32_t)1 << ((uint8_t)v69 & 0x1f)) ? ((uint8_t)v69 > 31 ? 0xffffffff : shl32(1, (uint8_t)v69) - 1) : (uint32_t)v73;
                                }
                            }
                            *(uint16_u *)&local_c8[18] = v72;
                        }
                    }
                    v74 = *(uint32_u *)(v52 + 20);
                    a1 = (struct s_144d8ed30_0 *)local_e8;
                    v7 = (struct s_144d8ed30_32 *)local_d0;
                    if (v74 == 0) goto continue_144d8f3b7;
                    if (*(uint16_u *)&local_c8[4] != 0) goto continue_144d8f3b7;
                    v75 = (v39 - v42 - v42 + v51) * local_15c;
                    if (v75 < 0) {
                        v76 = (local_184 - v75) / local_160;
                        v77 = -(v74 < 1 ? (uint32_t)v76 : (v76 < (int32_t)((uint32_t)1 << ((uint8_t)v74 & 0x1f)) ? (uint32_t)v76 : ((uint8_t)v74 > 31 ? 0xffffffff : shl32(1, (uint8_t)v74) - 1)));
                    } else {
                        v78 = (v75 + local_184) / local_160;
                        if (v74 < 1) {
                            v77 = v78;
                        } else {
                            v77 = v78 >= (int32_t)((uint32_t)1 << ((uint8_t)v74 & 0x1f)) ? ((uint8_t)v74 > 31 ? 0xffffffff : shl32(1, (uint8_t)v74) - 1) : (uint32_t)v78;
                        }
                    }
                    *(uint16_u *)&local_c8[4] = v77;
                continue_144d8f3b7:
                    ((fn_t)local_d8)(a1, v7, local_c8, local_138, v54);
                    v79 = local_128;
                    v28 = local_e0;
                    v80 = v45 + 1;
                    v81 = v7->f0x24_32;
                    v41 = local_154 + v81;
                    v39 = v49;
                    v42 = v51;
                    v43 = v79;
                    v44 = v44 + 128;
                    v45 = v80;
                } while (v45 <= v43);
                v30 = local_100;
                v15 = (void *)local_108;
                local_138 = local_138 + ((int64_t)v81 << 3);
                v29 = local_f8 + 1;
            } while (v29 != local_110);
        continue_b63:
            v82 = (int32_t)a1->f0x38_32;
            v83 = local_190 + 1;
            local_190 = v83;
            v7 = (void *)v7 + 96;
        } while (v83 < v82);
        v6 = a1->f0xa8_32 + 1;
        a1->f0xa8_32 = v6;
        return 4 - (uint32_t)(v6 < a1->f0x184_32);
    continue_144d8edaa:
        if ((uint32_t)VTCALL(v5, 0)(a1, (uint32_t)v4)   == 0) {
            v84 = 0;
            break;
        }
    }
    return v84;
}
