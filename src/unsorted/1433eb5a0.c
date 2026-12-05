#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433eb5a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140069300.h"
#include "unsorted/14008eee0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1403c91f0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140ce9380.h"
#include "unsorted/14133d110.h"
#include "unsorted/1415267d0.h"
#include "unsorted/1433e2b60.h"
#include "unsorted/143b77990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452c64c0.h"
#include "unsorted/145344470.h"
#include "unsorted/1455c7750.h"

uint64_t sub_1433eb5a0(struct s_1433eb5a0_0 *a1)
{
    void *v1, *v11, *v15, *v19, *v26, *v33, *v43, *v52, *v57, *v58, *v59;
    uint32_t v2, v3, v4, v9, v10, v12, v14, v16, v18, v20, v22, v23, v24, v25, v29, v30, v31, v34, v35,
        v37, v38, v39, v41, v44, v45, v47, v48, v50, v53, v54, v56, v60;
    int32_t v5;
    uint64_t v6, v7, v13, v17, v21, v32, v36, v42, v46, v51, v55;
    struct s_1433eb5a0_32 *v8;
    struct s_145344470_0 *v27;
    struct s_1433eb5a0_35 *v28;
    struct s_1433eb5a0_34 *v40;
    struct s_1433eb5a0_33 *v49;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)sub_140ce9390();
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = 0;
    v4 = v2;
    v5 = (uint8_t)(uint64_t)v1 != 0 ? (uint32_t)0x7fffffff : 250;
    v6 = __clobbered_r8;
    v1 = (void *)0x7fffffff;
    do {
        if (v3 >= v4) {
            return (uint64_t)v1;
        }
        if (v5 < 1) {
            return (uint64_t)v1;
        }
        v7 = (uint64_t)v3 << 3;
        v8 = *(ptr_u *)(a1->f0x8_64 + v7);
        v9 = v8->f0x68_32;
        if (v9 > 5) {
            v1 = (void *)(uint64_t)v9;
            v4 = a1->f0x4_32;
            continue;
        }
        v1 = (void *)g_1467577cc + *(int32_u *)(g_1467577cc + ((uint64_t)v9 << 2));
        switch ((uint64_t)v9) {
        case 0:
            v10 = v8->f0xc_32;
            if (v8->f0x38_32 < v10) {
                v11 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
                v12 = v8->f0x3c_32;
                if (v12 == 0) {
                    v6 = v12;
                } else {
                    memcpy(v11, v8->f0x40_64, (uint64_t)v12 << 3);
                    v6 = __clobbered_r8;
                }
                v13 = v8->f0x40_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                    v6 = __clobbered_r8;
                }
                v8->f0x40_64 = (uint64_t)v11;
                v8->f0x38_32 = v10;
            }
            v14 = v8->f0x2c_32;
            if (v8->f0x58_32 < v14) {
                v15 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v16 = v8->f0x5c_32;
                if (v16 != 0) {
                    memcpy(v15, v8->f0x60_64, (uint64_t)v16 << 3);
                    v6 = __clobbered_r8;
                } else {
                    v6 = v16;
                }
                v17 = v8->f0x60_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                    v6 = __clobbered_r8;
                }
                v8->f0x60_64 = (uint64_t)v15;
                v8->f0x58_32 = v14;
            }
            v18 = v8->f0x1c_32;
            if (v8->f0x48_32 < v18) {
                v19 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                v20 = v8->f0x4c_32;
                if (v20 != 0) {
                    memcpy(v19, v8->f0x50_64, (uint64_t)v20 << 3);
                    v6 = __clobbered_r8;
                } else {
                    v6 = v20;
                }
                v21 = v8->f0x50_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                    v6 = __clobbered_r8;
                }
                v8->f0x50_64 = (uint64_t)v19;
                v8->f0x48_32 = v18;
            }
            v8->f0x68_32 = 1;
            v1 = (void *)(uint64_t)v8->f0x3c_32;
            v8->f0x74_32 = (uint32_t)(uint64_t)v1;
            v4 = a1->f0x4_32;
            continue;
        case 1:
            local_48 = v3;
            v22 = v8->f0xc_32;
            v23 = v8->f0x74_32;
            if (v23 >= v22) {
                v24 = v23;
            } else {
                v25 = v23;
                for (;;) {
                    v1 = (void *)((uint64_t)v25 * 80);
                    v26 = v1 + v8->f0x10_64;
                    if (*(int8_t *)(v26 + 28) < 0) goto continue_b62;
                    v1 = (void *)sub_1455c7750(*(uint32_u *)(v26 + 8));
                    if ((uint8_t)(uint64_t)v1 != 0) goto continue_b62;
                    v27 = *(ptr_u *)&g_14ab5d000;
                    local_44 = 0;
                    v28 = (struct s_1433eb5a0_35 *)sub_1433e4730(v27, v26, 2, &local_44);
                    if (v28 == NULL) {
                        v29 = local_44;
                        v5 = v5 - 1;
                        v8->f0x70_32 = v29;
                        if (v29 != 47) {
                            if ((int32_t)v8->f0x6c_32 < 2) {
                                v1 = (void *)(uint64_t)v29;
                            } else {
                                v1 = *(ptr_u *)&g_14ab5d000;
                                *(uint8_t *)(v1 + 0x2958) = 1;
                            }
                            local_48 = local_48 + 1;
                            v24 = v8->f0x74_32;
                            v6 = __clobbered_r8;
                            break;
                        }
                        v6 = __clobbered_r8;
                        v1 = (void *)(uint64_t)v29;
                    } else {
                        if ((uint8_t)sub_1452c6ee0(v28) != 0) {
                            v30 = 0xffffffe7;
                        } else {
                            v30 = (uint32_t)sub_141526800(v28) == 0 ? (uint32_t)0xfffffffb : 0xffffff9c;
                        }
                        v28->f0x74_32 = v8->f0x0_32;
                        v28->f0x70_8 = v28->f0x70_8 | 2;
                        v31 = v8->f0x3c_32;
                        if (v31 != v8->f0x38_32) {
                            v32 = v31;
                            v33 = (void *)v8->f0x40_64;
                            v6 = __clobbered_r8;
                        } else {
                            v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                            v33 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
                            v35 = v8->f0x3c_32;
                            if (v35 == 0) {
                                v6 = v35;
                            } else {
                                memcpy(v33, v8->f0x40_64, (uint64_t)v35 << 3);
                                v6 = __clobbered_r8;
                            }
                            v36 = v8->f0x40_64;
                            if (v36 != 0) {
                                sub_144d9c130(v36);
                                v6 = __clobbered_r8;
                            }
                            v8->f0x40_64 = (uint64_t)v33;
                            v8->f0x38_32 = v34;
                            v32 = v8->f0x3c_32;
                        }
                        v1 = (void *)(uint64_t)(uint32_t)v32;
                        v8->f0x3c_32 = v32 + 1;
                        *(ptr_u *)(v33 + ((uint64_t)v1 << 3)) = v28;
                        v5 = v5 + v30;
                    }
                    v25 = v8->f0x74_32;
                continue_b62:
                    v37 = v25 + 1;
                    v8->f0x74_32 = v37;
                    if (v37 >= v22 || v5 <= 0) {
                        v24 = v37;
                        break;
                    }
                    v25 = v37;
                }
            }
            if (v24 >= v22) {
                v8->f0x68_32 = 2;
                v38 = v8->f0x4c_32;
                v8->f0x74_32 = v38;
                v1 = (void *)(uint64_t)v38;
            }
            v3 = local_48;
            v4 = a1->f0x4_32;
            continue;
        case 2:
            v39 = v8->f0x1c_32;
            v1 = (void *)(uint64_t)v8->f0x74_32;
            for (;;) {
                if ((uint32_t)(uint64_t)v1 >= v39) break;
                if (v5 < 2) {
                    v5 = 0;
                    break;
                }
                v5 = v5 - 1;
                v40 = (struct s_1433eb5a0_34 *)sub_1409d8500((uint64_t)(uint32_t)(uint64_t)v1 * 80 + v8->f0x20_64, __noarg, v6);
                if (v40 == NULL) {
                    v1 = (void *)(uint64_t)v8->f0x74_32;
                    v3 = v3 + 1;
                    v6 = __clobbered_r8;
                    break;
                }
                v40->f0x65_8 = 1;
                v41 = v8->f0x4c_32;
                if (v41 != v8->f0x48_32) {
                    v42 = v41;
                    v43 = (void *)v8->f0x50_64;
                    v6 = __clobbered_r8;
                } else {
                    v44 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                    v43 = (void *)sub_144d9c140(8, (uint64_t)v44 << 3);
                    v45 = v8->f0x4c_32;
                    if (v45 != 0) {
                        memcpy(v43, v8->f0x50_64, (uint64_t)v45 << 3);
                        v6 = __clobbered_r8;
                    } else {
                        v6 = v45;
                    }
                    v46 = v8->f0x50_64;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                        v6 = __clobbered_r8;
                    }
                    v8->f0x50_64 = (uint64_t)v43;
                    v8->f0x48_32 = v44;
                    v42 = v8->f0x4c_32;
                }
                v8->f0x4c_32 = v42 + 1;
                *(ptr_u *)(v43 + ((uint64_t)(uint32_t)v42 << 3)) = v40;
                v47 = v8->f0x74_32 + 1;
                v8->f0x74_32 = v47;
                v1 = (void *)(uint64_t)v47;
            }
            if ((uint32_t)(uint64_t)v1 < v39) {
                v4 = a1->f0x4_32;
                continue;
            }
            v8->f0x68_32 = 3;
            v1 = (void *)(uint64_t)v8->f0x5c_32;
            v8->f0x74_32 = (uint32_t)(uint64_t)v1;
            v4 = a1->f0x4_32;
            continue;
        case 3:
            v48 = v8->f0x2c_32;
            v1 = (void *)(uint64_t)v8->f0x74_32;
            for (;;) {
                if ((uint32_t)(uint64_t)v1 >= v48) break;
                if (v5 < 2) {
                    v5 = 0;
                    break;
                }
                v5 = v5 - 1;
                v49 = (struct s_1433eb5a0_33 *)sub_14133d110((uint64_t)(uint32_t)(uint64_t)v1 * 56 + v8->f0x30_64, __noarg, v6);
                if (v49 == NULL) {
                    v1 = (void *)(uint64_t)v8->f0x74_32;
                    v3 = v3 + 1;
                    v6 = __clobbered_r8;
                    break;
                }
                v49->f0x35_8 = 1;
                v50 = v8->f0x5c_32;
                if (v50 != v8->f0x58_32) {
                    v51 = v50;
                    v52 = (void *)v8->f0x60_64;
                    v6 = __clobbered_r8;
                } else {
                    v53 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                    v52 = (void *)sub_144d9c140(8, (uint64_t)v53 << 3);
                    v54 = v8->f0x5c_32;
                    if (v54 != 0) {
                        memcpy(v52, v8->f0x60_64, (uint64_t)v54 << 3);
                        v6 = __clobbered_r8;
                    } else {
                        v6 = v54;
                    }
                    v55 = v8->f0x60_64;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                        v6 = __clobbered_r8;
                    }
                    v8->f0x60_64 = (uint64_t)v52;
                    v8->f0x58_32 = v53;
                    v51 = v8->f0x5c_32;
                }
                v8->f0x5c_32 = v51 + 1;
                *(ptr_u *)(v52 + ((uint64_t)(uint32_t)v51 << 3)) = v49;
                v56 = v8->f0x74_32 + 1;
                v8->f0x74_32 = v56;
                v1 = (void *)(uint64_t)v56;
            }
            if ((uint32_t)(uint64_t)v1 >= v48) break;
            v4 = a1->f0x4_32;
            continue;
        case 4:
            break;
        case 5:
            sub_143b77ae0(v8->f0x0_32);
            v57 = (void *)a1->f0x8_64;
            v58 = v57 + v7;
            v59 = v58 + 8;
            v1 = (void *)memmove(v58, v59, v57 + ((uint64_t)a1->f0x4_32 << 3) - (uint64_t)v59);
            v60 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v60;
            v4 = v60;
            v6 = __clobbered_r8;
            continue;
        default:
            __unreachable();
        }
        v8->f0x74_32 = 0;
        v8->f0x68_32 = 5;
        v4 = a1->f0x4_32;
    } while (v4 != 0);
    return (uint64_t)v1;
}
