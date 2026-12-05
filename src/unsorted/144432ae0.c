#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144432ae0.h"
#include "unsorted/140006180.h"
#include "unsorted/1407d3370.h"
#include "unsorted/140a19b20.h"
#include "unsorted/144432540.h"
#include "unsorted/144ed9f20.h"
#include "unsorted/1455cd990.h"

void sub_144432ae0(struct s_144432ae0_0 *a1, uint16_t a2)
{
    struct s_144432ae0_33 *v1;
    struct s_144ed9f20_0 *v2;
    uint64_t v3, v11, v26, v47, v66;
    struct s_144432ae0_34 *v4;
    uint16_t v5;
    uint8_t v6, v7;
    uint32_t v8, v9, v12, v14, v16, v23, v24, v27, v29, v31, v38, v39, v40, v42, v43, v48, v54, v55, v57,
        v58, v59, v61, v62, v67;
    bool v10, v13, v18, v22, v25, v28, v33, v37, v41, v46, v49, v50, v53, v56, v60, v65, v68, v69, v72;
    int64_t v15, v17, v19, v20, v21, v30, v32, v34, v35, v36, v44, v45, v51, v52, v63, v64, v70, v71;
    uint8_t local_50[16];

    v1 = (struct s_144432ae0_33 *)(a1->f0x68_64 + ((uint32_t)((uint64_t)a2 * 5) << 4));
    v2 = (struct s_144ed9f20_0 *)v1->f0x8_64;
    v3 = sub_1455cd990(a1, v2);
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = v4->f0x13a4_16 | v4->f0x13a2_16;
    v6 = (v5 != 0) & (uint8_t)v3;
    v7 = (v5 == 0) & (uint8_t)v3;
    if (v6 != 1) {
        if (v7 == 0) {
            sub_144ed9f20(v2, v1->f0x0_64);
            goto L_b68;
        }
        *(ptr_u *)&local_50[8] = v1;
        v8 = a1->f0x48_32;
        for (;;) {
            if ((v8 & 0x1ff0000) == 0) {
                v9 = a1->f0x48_32;
                v10 = v8 == v9;
                a1->f0x48_32 = v10 ? v8 + 1 : v9;
                if (v8 == v9) break;
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
            } else {
                v11 = v8;
                v12 = a1->f0x48_32;
                v13 = v8 == v12;
                a1->f0x48_32 = v13 ? v8 + 256 : v12;
                if (v8 != v12) {
                    v8 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)a1->f0x50_64 >> 7) & 0xffffff;
                v15 = a1->f0x50_64;
                v16 = v14;
                while (v16 != 0) {
                    if (v15 < 4294967296) {
                        pause();
                        v15 = a1->f0x50_64;
                    } else {
                        v17 = a1->f0x50_64;
                        v18 = v15 == v17;
                        a1->f0x50_64 = v18 ? v15 + -4294967296 : v17;
                        v19 = v18 ? v15 : v17;
                        if (v15 == v19) goto L_b33;
                        v15 = v19;
                    }
                    v16 = v16 - 1;
                }
                v20 = a1->f0x50_64;
                do {
                    *(uint64_u *)local_50 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 80, 1, local_50) != 0) goto L_b33;
                    }
                    v21 = a1->f0x50_64;
                    v22 = v20 == v21;
                    a1->f0x50_64 = v22 ? v20 + -4294967296 : v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_50 != (uint64_t)v20);
            L_b33:
                v8 = v11;
            }
        }
    } else {
        *(ptr_u *)&local_50[8] = v1;
        v23 = a1->f0x48_32;
        for (;;) {
            if ((v23 & 0x10000ff) == 0) {
                v24 = a1->f0x48_32;
                v25 = v23 == v24;
                a1->f0x48_32 = v25 ? v23 | 0x1000000 : v24;
                if (v23 == v24) break;
                v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
            } else {
                v26 = v23;
                v27 = a1->f0x48_32;
                v28 = v23 == v27;
                a1->f0x48_32 = v28 ? v23 + 0x10000 : v27;
                if (v23 != v27) {
                    v23 = v28 ? v26 : (uint64_t)v27;
                    continue;
                }
                v29 = ((uint32_t)a1->f0x58_64 >> 7) & 0xffffff;
                v30 = a1->f0x58_64;
                v31 = v29;
                while (v31 != 0) {
                    if (v30 < 4294967296) {
                        pause();
                        v30 = a1->f0x58_64;
                    } else {
                        v32 = a1->f0x58_64;
                        v33 = v30 == v32;
                        a1->f0x58_64 = v33 ? v30 + -4294967296 : v32;
                        v34 = v33 ? v30 : v32;
                        if (v30 == v34) goto L_b16;
                        v30 = v34;
                    }
                    v31 = v31 - 1;
                }
                v35 = a1->f0x58_64;
                do {
                    *(uint64_u *)local_50 = v35;
                    for (; v35 <= 4294967295; v35 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 88, 1, local_50) != 0) goto L_b16;
                    }
                    v36 = a1->f0x58_64;
                    v37 = v35 == v36;
                    a1->f0x58_64 = v37 ? v35 + -4294967296 : v36;
                    v35 = v37 ? v35 : v36;
                } while (*(uint64_u *)local_50 != (uint64_t)v35);
            L_b16:
                v23 = v26;
            }
        }
    }
    v1 = *(ptr_u *)&local_50[8];
    sub_144ed9f20(v1->f0x8_64, v1->f0x0_64);
    if (v6 == 0) {
        if (v7 != 0) {
            v38 = a1->f0x48_32 - 1;
            a1->f0x48_32 = v38;
            if ((uint8_t)v38 == 0) {
                if ((v38 & 0xff0000) == 0) {
                    if ((v38 & 0xff00) != 0) {
                        v39 = a1->f0x48_32;
                        for (;;) {
                            v40 = a1->f0x48_32;
                            v41 = v39 == v40;
                            a1->f0x48_32 = v41 ? v39 & 0xffff00ff : v40;
                            v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                            if (v39 != v40) {
                                v39 = v42;
                            } else {
                                break;
                            }
                        }
                        v43 = (v42 >> 8) & 0xff;
                        if (v43 != 0) {
                            v44 = a1->f0x50_64;
                            *(uint64_u *)local_50 = v44;
                            for (;;) {
                                if (v44 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 80, v43, local_50) != 0) break;
                                    v44 = *(uint64_u *)local_50;
                                } else {
                                    v45 = a1->f0x50_64;
                                    v46 = v44 == v45;
                                    a1->f0x50_64 = v46 ? v44 + ((uint64_t)v43 << 32) : (uint64_t)v45;
                                    v44 = v46 ? v44 : v45;
                                    if (*(uint64_u *)local_50 == (uint64_t)v44) break;
                                    *(uint64_u *)local_50 = v44;
                                }
                            }
                        }
                    }
                } else {
                    v47 = v38;
                    for (;;) {
                        if (((uint32_t)v47 & 0xff0000) == 0) break;
                        v48 = a1->f0x48_32;
                        v49 = (uint32_t)v47 == v48;
                        a1->f0x48_32 = v49 ? (uint32_t)(v47 - 0x10000) : v48;
                        v50 = (uint32_t)v47 != v48;
                        if (v50) {
                            v47 = v49 ? (uint64_t)(uint32_t)v47 : (uint64_t)v48;
                        } else {
                            v51 = a1->f0x58_64;
                            for (;;) {
                                *(uint64_u *)local_50 = v51;
                                for (;;) {
                                    if (v51 > -1) {
                                        v52 = a1->f0x58_64;
                                        v53 = v51 == v52;
                                        a1->f0x58_64 = v53 ? v51 + 4294967296 : v52;
                                        v51 = v53 ? v51 : v52;
                                        if (*(uint64_u *)local_50 == (uint64_t)v51) goto break_b65;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_50) != 0) goto break_b65;
                                    v51 = *(uint64_u *)local_50;
                                }
                            }
                        }
                    break_b65:
                        if (!v50) break;
                    }
                }
            }
        }
    } else {
        v54 = a1->f0x48_32;
        for (;;) {
            v55 = a1->f0x48_32;
            v56 = v54 == v55;
            a1->f0x48_32 = v56 ? v54 & 0xfeffffff : v55;
            v57 = v56 ? (uint64_t)v54 : (uint64_t)v55;
            if (v54 != v55) {
                v54 = v57;
            } else {
                break;
            }
        }
        if ((v57 & 0xff0000) == 0) {
            if ((v57 & 0xff00) != 0) {
                v58 = a1->f0x48_32;
                for (;;) {
                    v59 = a1->f0x48_32;
                    v60 = v58 == v59;
                    a1->f0x48_32 = v60 ? v58 & 0xffff00ff : v59;
                    v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                    if (v58 != v59) {
                        v58 = v61;
                    } else {
                        break;
                    }
                }
                v62 = (v61 >> 8) & 0xff;
                if (v62 != 0) {
                    v63 = a1->f0x50_64;
                    *(uint64_u *)local_50 = v63;
                    for (;;) {
                        if (v63 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 80, v62, local_50) != 0) break;
                            v63 = *(uint64_u *)local_50;
                        } else {
                            v64 = a1->f0x50_64;
                            v65 = v63 == v64;
                            a1->f0x50_64 = v65 ? v63 + ((uint64_t)v62 << 32) : (uint64_t)v64;
                            v63 = v65 ? v63 : v64;
                            if (*(uint64_u *)local_50 == (uint64_t)v63) break;
                            *(uint64_u *)local_50 = v63;
                        }
                    }
                }
            }
        } else {
            v66 = v57 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v66 & 0xff0000) == 0) break;
                v67 = a1->f0x48_32;
                v68 = (uint32_t)v66 == v67;
                a1->f0x48_32 = v68 ? (uint32_t)(v66 - 0x10000) : v67;
                v69 = (uint32_t)v66 != v67;
                if (v69) {
                    v66 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
                } else {
                    v70 = a1->f0x58_64;
                    for (;;) {
                        *(uint64_u *)local_50 = v70;
                        for (;;) {
                            if (v70 > -1) {
                                v71 = a1->f0x58_64;
                                v72 = v70 == v71;
                                a1->f0x58_64 = v72 ? v70 + 4294967296 : v71;
                                v70 = v72 ? v70 : v71;
                                if (*(uint64_u *)local_50 == (uint64_t)v70) goto break_b49;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_50) != 0) goto break_b49;
                            v70 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b49:
                if (!v69) break;
            }
        }
    }
L_b68:
    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return;
}
