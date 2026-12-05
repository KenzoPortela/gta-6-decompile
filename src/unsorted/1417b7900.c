#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b7900.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140086070.h"
#include "unsorted/1400f7490.h"
#include "unsorted/140323580.h"
#include "unsorted/140571bc0.h"
#include "unsorted/14076ac80.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/140e62060.h"
#include "unsorted/1411cfd50.h"
#include "unsorted/141659ec0.h"
#include "unsorted/143770460.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/1453defa0.h"

void sub_1417b7900(struct s_1417b7900_0 *a1, uint32_t a2, void *a3)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return;
    }
    sub_1417b7940(a1->f0x8_64, a2, a3); return;
}

void sub_1417b7940(struct s_1417b7940_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v6, v8, v13, v14, v17, v19, v21, v28, v34, v38, v39, v42, v44, v46, v53, v58, v59;
    struct s_1417b7940_32 *v3, *v4;
    uint64_t v5, v16, v30, v41, v55, v60;
    void *v7, *v9, *v10, *v29, *v54, *v61;
    struct s_1417b7940_33 *v11, *v36;
    int32_t v12, v37;
    bool v15, v18, v23, v27, v40, v43, v48, v52;
    int64_t v20, v22, v24, v25, v26, v45, v47, v49, v50, v51;
    struct s_1417b7940_36 *v31;
    struct s_1417b7940_37 *v32;
    struct s_1417b7940_38 *v33;
    struct s_1417b7940_39 *v35;
    struct s_1417b7940_34 *v56;
    struct s_1417b7940_35 *v57;
    uint16_t v62;
    uint8_t local_68[40];

    *(uint64_u *)&local_68[16] = a3;
    if (a1->f0x0_16 == 0) {
        return;
    }
    v1 = a1->f0xb00_32;
    a1->f0xb00_32 = v1 + 1;
    v2 = a1->f0x84_32;
    if ((int32_t)(v1 - v2) >= -1) {
        *(uint8_t *)&g_149265329 = *(uint8_t *)&g_149265329 + 1;
        a1->f0xb04_8 = 1;
    }
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + 136;
    v4 = v3;
    v5 = (uint64_t)v2 * 56;
    for (;;) {
        if (v4->f0x14_32 == a2) break;
        if (v5 == 56) {
            return;
        }
        v4 = (void *)v4 + 56;
        v5 = v5 - 56;
    }
    v6 = v4->f0x4_32;
    if (v6 != 0) {
        v7 = (void *)v4->f0x8_64;
        *(ptr_u *)&local_68[32] = v7 + ((uint64_t)v6 << 2);
        *(uint32_u *)&local_68[12] = a2;
        *(ptr_u *)&local_68[24] = v3;
        v8 = a2;
        do {
            v9 = (void *)v3 + (uint64_t)*(uint32_u *)v7 * 56;
            v10 = v9 + 36;
            *(uint8_t *)v10 = *(uint8_t *)v10 - 1;
            if (*(uint32_u *)(v9 + 32) != v8) {
                if (*(uint32_u *)(v9 + 28) != v8) goto continue_b58;
                v11 = *(ptr_u *)&g_14a922f10;
                v12 = *(uint32_u *)(v9 + 20);
                v13 = v11->f0x0_32;
                for (;;) {
                continue_b31:
                    if ((v13 & 0x1ff0000) == 0) {
                        v14 = v11->f0x0_32;
                        v15 = v13 == v14;
                        v11->f0x0_32 = v15 ? v13 + 1 : v14;
                        if (v13 == v14) break;
                        v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                    } else {
                        v16 = v13;
                        v17 = v11->f0x0_32;
                        v18 = v13 == v17;
                        v11->f0x0_32 = v18 ? v13 + 256 : v17;
                        if (v13 != v17) {
                            v13 = v18 ? v16 : (uint64_t)v17;
                            continue;
                        }
                        v19 = ((uint32_t)v11->f0x8_64 >> 7) & 0xffffff;
                        v20 = v11->f0x8_64;
                        v21 = v19;
                        while (v21 != 0) {
                            if (v20 < 4294967296) {
                                pause();
                                v20 = v11->f0x8_64;
                            } else {
                                v22 = v11->f0x8_64;
                                v23 = v20 == v22;
                                v11->f0x8_64 = v23 ? v20 + -4294967296 : v22;
                                v24 = v23 ? v20 : v22;
                                if (v20 == v24) {
                                    v13 = v16;
                                    goto continue_b31;
                                }
                                v20 = v24;
                            }
                            v21 = v21 - 1;
                        }
                        v25 = v11->f0x8_64;
                        do {
                            *(uint64_u *)local_68 = v25;
                            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180((void *)v11 + 8, 1, local_68) != 0) {
                                    v13 = v16;
                                    goto continue_b31;
                                }
                            }
                            v26 = v11->f0x8_64;
                            v27 = v25 == v26;
                            v11->f0x8_64 = v27 ? v25 + -4294967296 : v26;
                            v25 = v27 ? v25 : v26;
                        } while (*(uint64_u *)local_68 != (uint64_t)v25);
                        v13 = v16;
                    }
                }
                v3 = *(ptr_u *)&local_68[24];
                if (v12 < 0) {
                    sub_140323580(v11);
                    v8 = *(uint32_u *)&local_68[12];
                } else {
                    v28 = v11->f0x1c_32;
                    if (v28 == 0) {
                        sub_140323580(v11);
                        v8 = *(uint32_u *)&local_68[12];
                    } else {
                        v29 = (void *)v11->f0x20_64;
                        v30 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(v29 + (v30 << 3)) == (uint32_t)v12) break;
                            v30 = v30 + 1;
                            if (v28 == v30) {
                                sub_140323580(v11);
                                v8 = *(uint32_u *)&local_68[12];
                                goto continue_b58;
                            }
                        }
                        v31 = *(ptr_u *)(v29 + ((uint64_t)(uint32_t)v30 << 3));
                        sub_140323580(v11);
                        v8 = *(uint32_u *)&local_68[12];
                        if (v31 == NULL) goto continue_b58;
                        v32 = *(ptr_u *)&g_14abbe8c8;
                        v33 = *(ptr_u *)&local_68[16];
                        v34 = (uint32_t)(((uint64_t)v33 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                        v31->f0xad0_32 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                        v35 = (struct s_1417b7940_39 *)sub_144e4f2e0(v33->f0x9c_32);
                        if (v35 != NULL) {
                            v35->f0x120_8 = v35->f0x120_8 | 2;
                        }
                    }
                }
            } else {
                v36 = *(ptr_u *)&g_14aad3cd0;
                v37 = *(uint32_u *)(v9 + 20);
                v38 = v36->f0x0_32;
                for (;;) {
                continue_b12:
                    if ((v38 & 0x1ff0000) == 0) {
                        v39 = v36->f0x0_32;
                        v40 = v38 == v39;
                        v36->f0x0_32 = v40 ? v38 + 1 : v39;
                        if (v38 == v39) break;
                        v38 = v40 ? (uint64_t)v38 : (uint64_t)v39;
                    } else {
                        v41 = v38;
                        v42 = v36->f0x0_32;
                        v43 = v38 == v42;
                        v36->f0x0_32 = v43 ? v38 + 256 : v42;
                        if (v38 != v42) {
                            v38 = v43 ? v41 : (uint64_t)v42;
                            continue;
                        }
                        v44 = ((uint32_t)v36->f0x8_64 >> 7) & 0xffffff;
                        v45 = v36->f0x8_64;
                        v46 = v44;
                        while (v46 != 0) {
                            if (v45 < 4294967296) {
                                pause();
                                v45 = v36->f0x8_64;
                            } else {
                                v47 = v36->f0x8_64;
                                v48 = v45 == v47;
                                v36->f0x8_64 = v48 ? v45 + -4294967296 : v47;
                                v49 = v48 ? v45 : v47;
                                if (v45 == v49) {
                                    v38 = v41;
                                    goto continue_b12;
                                }
                                v45 = v49;
                            }
                            v46 = v46 - 1;
                        }
                        v50 = v36->f0x8_64;
                        do {
                            *(uint64_u *)local_68 = v50;
                            for (; v50 <= 4294967295; v50 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180((void *)v36 + 8, 1, local_68) != 0) {
                                    v38 = v41;
                                    goto continue_b12;
                                }
                            }
                            v51 = v36->f0x8_64;
                            v52 = v50 == v51;
                            v36->f0x8_64 = v52 ? v50 + -4294967296 : v51;
                            v50 = v52 ? v50 : v51;
                        } while (*(uint64_u *)local_68 != (uint64_t)v50);
                        v38 = v41;
                    }
                }
                v3 = *(ptr_u *)&local_68[24];
                if (v37 < 0) {
                    sub_140323580(v36);
                    v8 = *(uint32_u *)&local_68[12];
                } else {
                    v53 = v36->f0x1c_32;
                    if (v53 == 0) {
                        sub_140323580(v36);
                        v8 = *(uint32_u *)&local_68[12];
                    } else {
                        v54 = (void *)v36->f0x20_64;
                        v55 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(v54 + (v55 << 3)) == (uint32_t)v37) break;
                            v55 = v55 + 1;
                            if (v53 == v55) {
                                sub_140323580(v36);
                                v8 = *(uint32_u *)&local_68[12];
                                goto continue_b58;
                            }
                        }
                        v56 = *(ptr_u *)(v54 + ((uint64_t)(uint32_t)v55 << 3));
                        sub_140323580(v36);
                        v8 = *(uint32_u *)&local_68[12];
                        if (v56 != NULL) {
                            v57 = *(ptr_u *)&g_14abbe8c8;
                            v58 = (uint32_t)((*(uint64_u *)&local_68[16] - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                            v56->f0x594_32 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
                        }
                    }
                }
            }
        continue_b58:
            v7 = v7 + 4;
        } while ((uint64_t)v7 != *(uint64_u *)&local_68[32]);
    }
    v59 = v4->f0x28_32;
    if (v59 == 0) {
        return;
    }
    v60 = sub_1400f7490(*(uint32_u *)(*(uint64_u *)&local_68[16] + 156));
    if (v60 == 0) {
        return;
    }
    v61 = (void *)(v60 + 64);
    if (((uint8_t)v59 & 1) == 0) {
        v62 = v59;
    } else {
        sub_143770460(v61, 0);
        v62 = v4->f0x28_32;
    }
    if (((uint8_t)v62 & 2) != 0) {
        sub_143770460(v61, 1);
        v62 = v4->f0x28_32;
    }
    if (((uint8_t)v62 & 4) != 0) {
        sub_143770460(v61, 2);
        v62 = v4->f0x28_32;
    }
    if (((uint8_t)v62 & 8) != 0) {
        sub_143770460(v61, 3);
        v62 = v4->f0x28_32;
    }
    if (((uint8_t)v62 & 0x10) != 0) {
        sub_143770460(v61, 4);
        v62 = v4->f0x28_32;
    }
    if (((uint8_t)v62 & 0x20) != 0) {
        sub_143770460(v61, 5);
        v62 = v4->f0x28_32;
    }
    if (((uint8_t)v62 & 0x40) != 0) {
        sub_143770460(v61, 6);
        v62 = v4->f0x28_32;
    }
    if ((int8_t)v62 <= -1) {
        sub_143770460(v61, 7);
        v62 = v4->f0x28_32;
    }
    if ((v62 >> 8) & 1) {
        sub_143770460(v61, 8);
        v62 = v4->f0x28_32;
    }
    if ((v62 >> 9) & 1) {
        sub_143770460(v61, 9);
        v62 = v4->f0x28_32;
    }
    if ((v62 >> 10) & 1) {
        sub_143770460(v61, 10);
        v62 = v4->f0x28_32;
    }
    if ((v62 >> 11) & 1) {
        sub_143770460(v61, 11);
        v62 = v4->f0x28_32;
    }
    if ((v62 >> 12) & 1) {
        sub_143770460(v61, 12);
        v62 = v4->f0x28_32;
    }
    if ((v62 >> 13) & 1) {
        sub_143770460(v61, 13);
        v62 = v4->f0x28_32;
    }
    if ((v62 >> 14) & 1) {
        sub_143770460(v61, 14);
        v62 = v4->f0x28_32;
    }
    if ((int16_t)v62 < 0) {
        sub_143770460(v61, 15); return;
    }
    return;
}
