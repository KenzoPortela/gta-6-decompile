#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412cb190.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140b1b150.h"
#include "unsorted/140cba630.h"
#include "unsorted/142626790.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1452f75e0.h"
#include "unsorted/1455db8cc.h"

void sub_1412cb190(void)
{
    sub_1412cb1a0(); return;
}

int32_t sub_1412cb1a0(void)
{
    uint64_t v1, v2, v3, v10, v11, v13, v15, v18, v20, v27, v32, v54, v55, v57, v59, v62, v64, v71, v76,
        v77;
    uint32_t v4, v29, v31, v39, v41, v42, v43, v44, v45, v46, v47, v73, v75, v83, v85, v86, v87, v88,
        v89, v90, v91;
    struct s_1412cb1a0_34 *v5;
    struct s_1412cb1a0_35 *v6, *v50;
    struct s_1412cb1a0_36 *v7, *v9, *v14, *v35, *v36, *v37, *v51, *v53, *v58, *v79, *v80, *v81;
    uint16_t v8, v34, v52, v78;
    struct s_1412cb1a0_38 *v12;
    struct s_1412cb1a0_40 *v16, *v17, *v60, *v61;
    void *v19, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v30, *v33, *v38, *v48, *v63, *v65, *v66, *v67,
        *v68, *v69, *v70, *v72, *v74, *v82, *v92;
    int32_t v40, v84;
    struct s_1412cb1a0_47 *v49;
    struct s_1412cb1a0_49 *v56;
    uint8_t local_64[20];
    uint8_t local_50[12];

    *(uint32_u *)&g_1490a07c0 = *(uint32_u *)&g_1490a07c0 ^ 1;
    v1 = (uint64_t)(*(uint32_u *)&g_1490a07c0 == 0) * 3504;
    v2 = v1 + (uint64_t)&g_14909ec60;
    v3 = v1 + (uint64_t)g_14909f860;
    v4 = *(uint32_u *)v3;
    *(uint64_u *)&local_64[12] = v3;
    if (v4 != 0 || *(uint32_u *)(g_14909f864 + v1) != 0 || *(uint32_u *)(g_14909f868 + v1) != 0 || *(uint32_u *)(g_14909f86c + v1) != 0 || *(uint32_u *)(g_14909f870 + v1) != 0 || *(uint32_u *)(g_14909f874 + v1) != 0 || *(uint32_u *)(g_14909f878 + v1) != 0 || *(uint32_u *)(g_14909f87c + v1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(ptr_u *)&g_14909ec40;
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v5 != NULL) {
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v7 = (struct s_1412cb1a0_36 *)v6->f0x12a8_64;
                v7->f0x121a4_8 = 1;
                *(uint32_u *)local_50 = 0xffffffff;
                *(uint16_u *)&local_50[4] = 0xffff;
                sub_144dbce00(v7, 1, v5, local_50, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint16_u *)&g_1490a07d8;
        if (v8 != 0) {
            v9 = (struct s_1412cb1a0_36 *)v6->f0x12a8_64;
            v10 = *(uint64_u *)&g_14909ec50;
            v11 = (uint64_t)v9 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v11 != v10) {
                *(uint64_u *)v11 = v10;
                v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
            }
        }
        v12 = *(ptr_u *)&g_1490a07c8;
        v13 = *(uint8_t *)&g_1490a07d0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = (struct s_1412cb1a0_36 *)v6->f0x12a8_64;
        v15 = v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12->f0xc68_64 + (v13 << 2)) >> 15) & 0x1ff) * 24;
        v14->f0x12298_64 = v15;
        v16 = *(ptr_u *)(v12->f0xc60_64 + ((uint64_t)*(uint8_t *)(v15 + 5) << 3));
        v17 = (struct s_1412cb1a0_40 *)v14->f0x10_64;
        if (v17 != v16) {
            if (v16 == NULL || v17 == NULL) {
                v18 = 0x700002f0ff;
            } else {
                v19 = (void *)v17->f0xe8_64;
                if (v19 == NULL) {
                    v20 = 4113;
                } else {
                    v21 = (void *)v16->f0xe8_64;
                    if (v21 == NULL) {
                        v20 = 4113;
                    } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                        v20 = 4113;
                    } else if (v16->f0x108_8 != v17->f0x108_8) {
                        v20 = 4113;
                    } else {
                        v20 = 0;
                    }
                }
                v22 = (void *)v17->f0xf0_64;
                if (v22 == NULL) {
                    v20 = v20 | 0x2022;
                } else {
                    v23 = (void *)v16->f0xf0_64;
                    if (v23 == NULL) {
                        v20 = v20 | 0x2022;
                    } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                        v20 = v20 | 0x2022;
                    } else if (v16->f0x109_8 != v17->f0x109_8) {
                        v20 = v20 | 0x2022;
                    }
                }
                v24 = (void *)v17->f0xf8_64;
                if (v24 == NULL) {
                    v20 = v20 | 0x4044;
                } else {
                    v25 = (void *)v16->f0xf8_64;
                    if (v25 == NULL) {
                        v20 = v20 | 0x4044;
                    } else if (*(uint64_u *)v24 != *(uint64_u *)v25) {
                        v20 = v20 | 0x4044;
                    } else if (v16->f0x10a_8 != v17->f0x10a_8) {
                        v20 = v20 | 0x4044;
                    }
                }
                v26 = (void *)v17->f0x100_64;
                if (v26 == NULL) {
                    v27 = v20 | 0x8088;
                    v18 = v27 | 0x20000;
                } else {
                    v28 = (void *)v16->f0x100_64;
                    if (v28 == NULL) {
                        v20 = v20 | 0x8088;
                    } else if (*(uint64_u *)v26 != *(uint64_u *)v28) {
                        v20 = v20 | 0x8088;
                    } else if (v16->f0x10b_8 != v17->f0x10b_8) {
                        v20 = v20 | 0x8088;
                    }
                    v18 = v20 | 0x20000;
                }
            }
            v14->f0x10_64 = (uint64_t)v16;
            v14->f0x20_64 = v14->f0x20_64 | v18;
        }
        sub_142626790(*(uint64_u *)&local_64[12], local_50);
        v29 = *(uint32_u *)&local_50[8];
        if (v29 != -1) {
            v30 = *(ptr_u *)local_50;
            v31 = v29;
            for (;;) {
                v32 = v31;
                v33 = (void *)(v2 + (v32 << 3));
                if (*(uint64_u *)v33 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v34 = *(uint16_u *)&g_1490a07d6;
                    if (v34 != 0) {
                        v35 = (struct s_1412cb1a0_36 *)v6->f0x12a8_64;
                        sub_144d9dcc0(v35, v34, *(uint64_u *)v33, *(uint32_u *)(v2 + (v32 << 2) + 2048), 0, 2);
                        sub_144d9dcb0(v35, v34, 0);
                        *(uint16_u *)((void *)v35 + ((uint64_t)((uint32_t)v34 >> 2) << 1) + 0x6200) = 0;
                    }
                    *(uint64_u *)v33 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v36 = (struct s_1412cb1a0_36 *)v6->f0x12a8_64;
                    *(uint32_u *)local_64 = 0;
                    *(uint32_u *)&local_64[4] = v31 * 1536;
                    *(uint32_u *)&local_64[8] = 1536;
                    sub_144e89080(v36, local_64, 3, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v37 = (struct s_1412cb1a0_36 *)v6->f0x12a8_64;
                    v37->f0x121a4_8 = 1;
                    sub_140056a20(v37, 24, 1, 1);
                    if ((*(uint32_u *)v37->f0x12198_64 & 0xc000000) == 0) {
                        if ((uint8_t)sub_144e88f60(v37) != 0) {
                            v38 = (void *)v37->f0x12198_64;
                            while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
                                sub_140037a50(v38, 0, 1);
                            }
                            sub_140056cb0(v37, __noarg, __noarg);
                        }
                    }
                }
                v39 = (uint32_t)0xfffffffe << ((uint8_t)v31 & 0x1f);
                v40 = (int32_t)v31 >> 5;
                if (v40 > 6) {
                    v41 = v40;
                    v42 = v39;
                } else {
                    v43 = v39 & *(uint32_u *)(v30 + ((uint64_t)(uint32_t)v40 << 2));
                    if (v43 != 0) {
                        v44 = v43;
                        v41 = v40;
                        goto continue_b67;
                    }
                    v41 = v40 + 1;
                    for (;;) {
                        if (v41 == 7) break;
                        v45 = *(uint32_u *)(v30 + ((uint64_t)v41 << 2));
                        if (v45 != 0) {
                            v44 = v45;
                            goto continue_b67;
                        }
                        v41 = v41 + 1;
                    }
                    v41 = 7;
                    v42 = 0xffffffff;
                }
                v46 = v42 & *(uint32_u *)(v30 + ((uint64_t)v41 << 2));
                if (v46 == 0) break;
                v44 = v46;
            continue_b67:
                v47 = ((v41 << 5) | 0x1f) - clz32(-v44 & v44);
                if (v47 == -1) break;
                v31 = v47;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(v6->f0x12a8_64 + 0x12748) = 0;
    }
    v48 = (void *)g_14909fa00 + v1;
    if (*(uint32_u *)v48 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v49 = *(ptr_u *)&g_14909ec48;
        v50 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v49 != NULL) {
            if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v51 = (struct s_1412cb1a0_36 *)v50->f0x12a8_64;
                v51->f0x121a4_8 = 1;
                *(uint32_u *)local_50 = 0xffffffff;
                *(uint16_u *)&local_50[4] = 0xffff;
                sub_144dbce00(v51, 1, v49, local_50, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v52 = *(uint16_u *)&g_1490a07d8;
        if (v52 != 0) {
            v53 = (struct s_1412cb1a0_36 *)v50->f0x12a8_64;
            v54 = *(uint64_u *)&g_14909ec58;
            v55 = (uint64_t)v53 + ((uint64_t)((uint32_t)v52 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v55 != v54) {
                *(uint64_u *)v55 = v54;
                v53->f0x20_64 = v53->f0x20_64 | ((uint64_t)16 << ((uint8_t)v52 & 3));
            }
        }
        v56 = *(ptr_u *)&g_1490a07c8;
        v57 = *(uint8_t *)&g_1490a07d0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v58 = (struct s_1412cb1a0_36 *)v50->f0x12a8_64;
        v59 = v56->f0xc70_64 + (uint64_t)((*(uint32_u *)(v56->f0xc68_64 + (v57 << 2)) >> 15) & 0x1ff) * 24;
        v58->f0x12298_64 = v59;
        v60 = *(ptr_u *)(v56->f0xc60_64 + ((uint64_t)*(uint8_t *)(v59 + 5) << 3));
        v61 = (struct s_1412cb1a0_40 *)v58->f0x10_64;
        if (v61 != v60) {
            if (v60 == NULL || v61 == NULL) {
                v62 = 0x700002f0ff;
            } else {
                v63 = (void *)v61->f0xe8_64;
                if (v63 == NULL) {
                    v64 = 4113;
                } else {
                    v65 = (void *)v60->f0xe8_64;
                    if (v65 == NULL) {
                        v64 = 4113;
                    } else if (*(uint64_u *)v63 != *(uint64_u *)v65) {
                        v64 = 4113;
                    } else if (v60->f0x108_8 != v61->f0x108_8) {
                        v64 = 4113;
                    } else {
                        v64 = 0;
                    }
                }
                v66 = (void *)v61->f0xf0_64;
                if (v66 == NULL) {
                    v64 = v64 | 0x2022;
                } else {
                    v67 = (void *)v60->f0xf0_64;
                    if (v67 == NULL) {
                        v64 = v64 | 0x2022;
                    } else if (*(uint64_u *)v66 != *(uint64_u *)v67) {
                        v64 = v64 | 0x2022;
                    } else if (v60->f0x109_8 != v61->f0x109_8) {
                        v64 = v64 | 0x2022;
                    }
                }
                v68 = (void *)v61->f0xf8_64;
                if (v68 == NULL) {
                    v64 = v64 | 0x4044;
                } else {
                    v69 = (void *)v60->f0xf8_64;
                    if (v69 == NULL) {
                        v64 = v64 | 0x4044;
                    } else if (*(uint64_u *)v68 != *(uint64_u *)v69) {
                        v64 = v64 | 0x4044;
                    } else if (v60->f0x10a_8 != v61->f0x10a_8) {
                        v64 = v64 | 0x4044;
                    }
                }
                v70 = (void *)v61->f0x100_64;
                if (v70 == NULL) {
                    v71 = v64 | 0x8088;
                    v62 = v71 | 0x20000;
                } else {
                    v72 = (void *)v60->f0x100_64;
                    if (v72 == NULL) {
                        v64 = v64 | 0x8088;
                    } else if (*(uint64_u *)v70 != *(uint64_u *)v72) {
                        v64 = v64 | 0x8088;
                    } else if (v60->f0x10b_8 != v61->f0x10b_8) {
                        v64 = v64 | 0x8088;
                    }
                    v62 = v64 | 0x20000;
                }
            }
            v58->f0x10_64 = (uint64_t)v60;
            v58->f0x20_64 = v58->f0x20_64 | v62;
        }
        sub_1452f77b0(v48, local_50);
        v73 = *(uint32_u *)&local_50[8];
        if (v73 != -1) {
            v74 = *(ptr_u *)local_50;
            v75 = v73;
            for (;;) {
                v76 = v75;
                v77 = v2 + (v76 << 3) + 3104;
                if (*(uint64_u *)v77 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v78 = *(uint16_u *)&g_1490a07d6;
                    if (v78 != 0) {
                        v79 = (struct s_1412cb1a0_36 *)v50->f0x12a8_64;
                        sub_144d9dcc0(v79, v78, *(uint64_u *)v77, *(uint32_u *)(v2 + (v76 << 2) + 3360), 0, 2);
                        sub_144d9dcb0(v79, v78, 0);
                        *(uint16_u *)((void *)v79 + ((uint64_t)((uint32_t)v78 >> 2) << 1) + 0x6200) = 0;
                    }
                    *(uint64_u *)v77 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v80 = (struct s_1412cb1a0_36 *)v50->f0x12a8_64;
                    *(uint32_u *)local_64 = 0;
                    *(uint32_u *)&local_64[4] = v75 * 3074;
                    *(uint32_u *)&local_64[8] = 3074;
                    sub_144e89080(v80, local_64, 3, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v81 = (struct s_1412cb1a0_36 *)v50->f0x12a8_64;
                    v81->f0x121a4_8 = 1;
                    sub_140056a20(v81, 49, 1, 1);
                    if ((*(uint32_u *)v81->f0x12198_64 & 0xc000000) == 0) {
                        if ((uint8_t)sub_144e88f60(v81) != 0) {
                            v82 = (void *)v81->f0x12198_64;
                            while ((*(uint32_u *)v82 & 0xe000000) != 0x2000000) {
                                sub_140037a50(v82, 0, 1);
                            }
                            sub_140056cb0(v81, __noarg, __noarg);
                        }
                    }
                }
                v83 = (uint32_t)0xfffffffe << ((uint8_t)v75 & 0x1f);
                v84 = (int32_t)v75 >> 5;
                if (v84 < 0) {
                    v85 = v83 & *(uint32_u *)(v74 + ((uint64_t)(uint32_t)v84 << 2));
                    if (v85 != 0) {
                        v86 = v85;
                        v87 = v84;
                        goto continue_b134;
                    }
                    if (v84 != -1) {
                        v87 = v84 + 1;
                        for (;;) {
                            v88 = *(uint32_u *)(v74 + ((uint64_t)v87 << 2));
                            if (v88 != 0) {
                                v86 = v88;
                                goto continue_b134;
                            }
                            if (v87 == -1) break;
                            v87 = v87 + 1;
                        }
                    }
                    v87 = 0;
                    v89 = 0xffffffff;
                } else {
                    v87 = v84;
                    v89 = v83;
                }
                v90 = v89 & *(uint32_u *)(v74 + ((uint64_t)v87 << 2));
                if (v90 == 0) break;
                v86 = v90;
            continue_b134:
                v91 = ((v87 << 5) | 0x1f) - clz32(-v86 & v86);
                if (v91 == -1) break;
                v75 = v91;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(v50->f0x12a8_64 + 0x12748) = 0;
    }
    v92 = *(ptr_u *)&local_64[12];
    *(uint32_u *)(g_14909fa08 + v1) = 0;
    *(uint32_u *)v48 = 0;
    *(v256_u *)v92 = v256(0, 0, 0, 0);
    return 0;
}
