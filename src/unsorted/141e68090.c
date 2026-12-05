#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e68090.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/1416eafc0.h"
#include "unsorted/141eb3340.h"
#include "unsorted/141eb4650.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/142a1c670.h"
#include "unsorted/144d9dab0.h"

void sub_141e68090(struct s_141e68090_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_141e68090_33 *v1;
    int32_t v2, v11;
    uint16_t v3;
    void *v4, *v6, *v8, *v12, *v14, *v20, *v26, *v32, *v38, *v44, *v52, *v58, *v64;
    uint64_t v5, v10, v15, v17, v18, v21, v23, v24, v27, v29, v30, v33, v35, v36, v39, v41, v42, v45,
        v48, v49, v53, v55, v56, v59, v61, v62, v65, v68, v69;
    int64_t v7;
    struct s_141e68090_35 *v9;
    uint32_t v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v47, v51, v54, v57, v60, v63, v67;
    uint8_t v46, v50, v66, v70;
    uint8_t local_b0[32];
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_74[6];
    uint8_t local_6e[3];
    uint8_t local_6b[19];

    local_84 = a3;
    v1 = (struct s_141e68090_33 *)a5;
    sub_140004b40(&g_149df78b0);
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    sub_140004b40(&g_149df78b0);
    v3 = a1->f0x13110_16;
    if (v3 == 0) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    v4 = (void *)a1->f0x13108_64;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = v6 + v5 * 112;
        if (*(int32_u *)v8 < v2) {
            v5 = ~v5 + v7;
            v6 = v8 + 112;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 112 || *(uint32_u *)v6 != (uint32_t)v2) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_144d9dab0(&g_149df78b0);
    *(ptr_u *)&local_6b[11] = a1;
    v9 = (struct s_141e68090_35 *)sub_142a1cc10(a1, a2, local_84);
    if (v9 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v10 = v1->f0x8_64;
    v11 = v9->f0x0_32;
    v12 = v6 + 8;
    *(uint64_u *)&local_6b[3] = v1->f0x0_64;
    local_80 = v10;
    if (v11 < 69177190) {
        if (v11 < -1131150392) {
            if (v11 != -1918493640) {
                if (v11 == -1749338326) {
                    v13 = v9->f0xc_32;
                    if (v13 == 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v14 = (void *)v9->f0x10_64;
                    v15 = 0;
                    do {
                        v16 = *(uint32_u *)(v14 + v15);
                        if (local_80 != 0) {
                            v17 = *(uint64_u *)&local_6b[3];
                            if (v17 == 0) {
                                v18 = ((fn_t)local_80)(v16, local_84);
                            } else {
                                v18 = ((fn_t)local_80)(v17, v16, local_84);
                            }
                            if ((uint8_t)v18 == 0) goto continue_b91;
                        }
                        *(uint128_u *)local_b0 = 0;
                        sub_141eb4650(*(uint64_u *)&local_6b[11], local_74, v16, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                    continue_b91:
                        v15 = v15 + 4;
                    } while ((uint64_t)v13 << 2 != v15);
                    sub_144d9dab0(&g_149df78b0); return;
                }
                if (v11 != -1574493215) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
            }
        } else if (v11 > -584819813) {
            if (v11 != -584819812) {
                if (v11 != -87098627) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v19 = v9->f0xc_32;
                if (v19 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v20 = (void *)v9->f0x10_64;
                v21 = 0;
                do {
                    v22 = *(uint32_u *)(v20 + v21);
                    if (local_80 != 0) {
                        v23 = *(uint64_u *)&local_6b[3];
                        if (v23 == 0) {
                            v24 = ((fn_t)local_80)(v22, local_84);
                        } else {
                            v24 = ((fn_t)local_80)(v23, v22, local_84);
                        }
                        if ((uint8_t)v24 == 0) goto continue_b57;
                    }
                    *(uint128_u *)local_b0 = 0;
                    sub_142a0ccd0(*(uint64_u *)&local_6b[11], local_74, v22, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                continue_b57:
                    v21 = v21 + 4;
                } while ((uint64_t)v19 << 2 != v21);
                sub_144d9dab0(&g_149df78b0); return;
            }
        } else if (v11 != -1131150392) {
            if (v11 != -724854595) {
                sub_144d9dab0(&g_149df78b0); return;
            }
            v25 = v9->f0xc_32;
            if (v25 == 0) {
                sub_144d9dab0(&g_149df78b0); return;
            }
            v26 = (void *)v9->f0x10_64;
            v27 = 0;
            do {
                v28 = *(uint32_u *)(v26 + v27);
                if (local_80 != 0) {
                    v29 = *(uint64_u *)&local_6b[3];
                    if (v29 == 0) {
                        v30 = ((fn_t)local_80)(v28, local_84);
                    } else {
                        v30 = ((fn_t)local_80)(v29, v28, local_84);
                    }
                    if ((uint8_t)v30 == 0) goto continue_b37;
                }
                *(uint128_u *)local_b0 = 0;
                sub_142a021d0(*(uint64_u *)&local_6b[11], local_74, v28, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
            continue_b37:
                v27 = v27 + 4;
            } while ((uint64_t)v25 << 2 != v27);
            sub_144d9dab0(&g_149df78b0); return;
        }
    } else {
        if (v11 <= 886638432) {
            if (v11 > 372120099) {
                if (v11 == 372120100) {
                    v31 = v9->f0xc_32;
                    if (v31 == 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v32 = (void *)v9->f0x10_64;
                    v33 = 0;
                    do {
                        v34 = *(uint32_u *)(v32 + v33);
                        if (local_80 != 0) {
                            v35 = *(uint64_u *)&local_6b[3];
                            if (v35 == 0) {
                                v36 = ((fn_t)local_80)(v34, local_84);
                            } else {
                                v36 = ((fn_t)local_80)(v35, v34, local_84);
                            }
                            if ((uint8_t)v36 == 0) goto continue_b111;
                        }
                        *(uint128_u *)local_b0 = 0;
                        sub_141eb3340(*(uint64_u *)&local_6b[11], local_74, v34, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                    continue_b111:
                        v33 = v33 + 4;
                    } while ((uint64_t)v31 << 2 != v33);
                    sub_144d9dab0(&g_149df78b0); return;
                }
                if (v11 != 687066804) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v37 = v9->f0xc_32;
                if (v37 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v38 = (void *)v9->f0x10_64;
                v39 = 0;
                do {
                    v40 = *(uint32_u *)(v38 + v39);
                    if (local_80 != 0) {
                        v41 = *(uint64_u *)&local_6b[3];
                        if (v41 == 0) {
                            v42 = ((fn_t)local_80)(v40, local_84);
                        } else {
                            v42 = ((fn_t)local_80)(v41, v40, local_84);
                        }
                        if ((uint8_t)v42 == 0) goto continue_b69;
                    }
                    *(uint128_u *)local_b0 = 0;
                    sub_1429f90f0(*(uint64_u *)&local_6b[11], local_74, v40, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                continue_b69:
                    v39 = v39 + 4;
                } while ((uint64_t)v37 << 2 != v39);
                sub_144d9dab0(&g_149df78b0); return;
            }
            if (v11 == 69177190) {
                v43 = v9->f0xc_32;
                if (v43 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v44 = (void *)v9->f0x10_64;
                v45 = 0;
                v46 = v2;
                do {
                    v47 = *(uint32_u *)(v44 + v45);
                    if (local_80 != 0) {
                        v48 = *(uint64_u *)&local_6b[3];
                        if (v48 == 0) {
                            v49 = ((fn_t)local_80)(v47, local_84);
                        } else {
                            v49 = ((fn_t)local_80)(v48, v47, local_84);
                        }
                        if ((uint8_t)v49 == 0) goto continue_b101;
                    }
                    v50 = (*(uint8_t *)(a4 + 4) << 4) | ((*(uint8_t *)(a4 + 3) << 3) | ((*(uint8_t *)(a4 + 2) << 2) | ((*(uint8_t *)(a4 + 1) << 1) | ((v46 & 0xe0) | *(uint8_t *)a4))));
                    *(uint8_t *)&local_6e[2] = v50;
                    *(uint8_t *)local_6e = *(uint8_t *)(a4 + 5);
                    *(uint8_t *)&local_6e[1] = *(uint8_t *)(a4 + 6);
                    *(uint128_u *)&local_b0[8] = 0;
                    sub_142a093d0(*(uint64_u *)&local_6b[11], local_74, v47, local_84, local_6e, v12, *(uint64_u *)&local_b0[8], __unset(stack_40));
                    v46 = v50;
                continue_b101:
                    v45 = v45 + 4;
                } while ((uint64_t)v43 << 2 != v45);
                sub_144d9dab0(&g_149df78b0); return;
            }
            if (v11 != 345525985) {
                sub_144d9dab0(&g_149df78b0); return;
            }
            v51 = v9->f0xc_32;
            if (v51 == 0) {
                sub_144d9dab0(&g_149df78b0); return;
            }
            v52 = (void *)v9->f0x10_64;
            v53 = 0;
            do {
                v54 = *(uint32_u *)(v52 + v53);
                if (local_80 != 0) {
                    v55 = *(uint64_u *)&local_6b[3];
                    if (v55 == 0) {
                        v56 = ((fn_t)local_80)(v54, local_84);
                    } else {
                        v56 = ((fn_t)local_80)(v55, v54, local_84);
                    }
                    if ((uint8_t)v56 == 0) goto continue_b21;
                }
                *(uint128_u *)local_b0 = 0;
                sub_142a00f00(*(uint64_u *)&local_6b[11], local_74, v54, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
            continue_b21:
                v53 = v53 + 4;
            } while ((uint64_t)v51 << 2 != v53);
            sub_144d9dab0(&g_149df78b0); return;
        }
        if (v11 > 1272177048) {
            if (v11 == 1762878194) {
                v57 = v9->f0xc_32;
                if (v57 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v58 = (void *)v9->f0x10_64;
                v59 = 0;
                do {
                    v60 = *(uint32_u *)(v58 + v59);
                    if (local_80 != 0) {
                        v61 = *(uint64_u *)&local_6b[3];
                        if (v61 == 0) {
                            v62 = ((fn_t)local_80)(v60, local_84);
                        } else {
                            v62 = ((fn_t)local_80)(v61, v60, local_84);
                        }
                        if ((uint8_t)v62 == 0) goto continue_b121;
                    }
                    *(uint128_u *)local_b0 = 0;
                    sub_142a0bd40(*(uint64_u *)&local_6b[11], local_74, v60, local_84, v12, *(uint64_u *)local_b0, *(uint64_u *)&local_b0[8]);
                continue_b121:
                    v59 = v59 + 4;
                } while ((uint64_t)v57 << 2 != v59);
                sub_144d9dab0(&g_149df78b0); return;
            }
            if (v11 != 1272177049) {
                sub_144d9dab0(&g_149df78b0); return;
            }
        } else if (v11 != 886638433 && v11 != 1015970717) {
            sub_144d9dab0(&g_149df78b0); return;
        }
    }
    v63 = v9->f0xc_32;
    if (v63 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v64 = (void *)v9->f0x10_64;
    v65 = 0;
    v66 = v2;
    do {
        v67 = *(uint32_u *)(v64 + v65);
        if (local_80 != 0) {
            v68 = *(uint64_u *)&local_6b[3];
            if (v68 == 0) {
                v69 = ((fn_t)local_80)(v67, local_84);
            } else {
                v69 = ((fn_t)local_80)(v68, v67, local_84);
            }
            if ((uint8_t)v69 == 0) goto continue_b81;
        }
        v70 = (*(uint8_t *)(a4 + 4) << 4) | ((*(uint8_t *)(a4 + 3) << 3) | ((*(uint8_t *)(a4 + 2) << 2) | ((*(uint8_t *)(a4 + 1) << 1) | ((v66 & 0xe0) | *(uint8_t *)a4))));
        *(uint8_t *)&local_6b[2] = v70;
        *(uint8_t *)local_6b = *(uint8_t *)(a4 + 5);
        *(uint8_t *)&local_6b[1] = *(uint8_t *)(a4 + 6);
        *(uint128_u *)&local_b0[16] = 0;
        sub_1429fa0f0(*(uint64_u *)&local_6b[11], local_74, v67, local_84, v11, local_6b, v12, __unset(stack_40), __unset(stack_48));
        v66 = v70;
    continue_b81:
        v65 = v65 + 4;
    } while ((uint64_t)v63 << 2 != v65);
    sub_144d9dab0(&g_149df78b0); return;
}
