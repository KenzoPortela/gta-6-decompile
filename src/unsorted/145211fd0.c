#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145211fd0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/141417770.h"
#include "unsorted/1422d3360.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/142aab820.h"
#include "unsorted/142aab840.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f857b0.h"
#include "unsorted/1455350b0.h"
#include "unsorted/145647140.h"

int32_t sub_145211fd0(struct s_145211fd0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v4, v5, v8, v12, v15, v16, v18, v19, v20, v27, v30, v31, v32, v34, v35, v36, v39,
        v42, v43, v47, v48, v54, v57;
    void *v2, *v17, *v24, *v33, *v40, *v51, *v52, *v53, *v56;
    uint64_t v6, v7, v9, v10, v11, v14, v21, v22, v23, v25, v26, v29, v37, v41, v44, v45, v46, v49, v50,
        v55, v58;
    bool v13, v28;
    struct s_145211fd0_32 *v38;
    uint8_t local_78[56];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if ((uint8_t)sub_144f862f0() != 0) {
        if (a1->f0x9e0_8 == 1) {
            v1 = a1->f0x58_32;
            v2 = (void *)a1->f0x60_64;
            v3 = v1 << 4;
            if (v3 == 0) {
                v4 = 0;
            } else {
                v4 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) break;
                    v5 = v4 + 1;
                    if (v3 == v5) {
                        v4 = v3;
                        break;
                    }
                    v4 = v5;
                }
            }
            v6 = (uint64_t)(v1 & 0xfffffff) * 1808;
            v7 = (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf) * 112;
            if (v7 == v6) {
                return sub_140360250(a1);
            }
            v8 = a1->f0x68_32;
            v9 = v7 + 16;
            do {
                v10 = *(uint32_u *)(v2 + v9);
                v11 = a1->f0x6c_32;
                for (;;) {
                    if ((uint32_t)v11 == v8) break;
                    v12 = a1->f0x6c_32;
                    v13 = (uint32_t)v11 == v12;
                    a1->f0x6c_32 = v13 ? (uint32_t)(v11 + 1) : v12;
                    v14 = v13 ? v11 : (uint64_t)v12;
                    if ((uint32_t)v11 == v12) {
                        *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v14 << 3) + 112) = v10;
                        break;
                    }
                    v11 = v14;
                }
                if (v4 == v3) {
                    v15 = v3;
                    goto continue_b70;
                }
                v15 = v4 + 1;
                for (;;) {
                    if (v15 >= v3) {
                        if (v15 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 1808 + (v15 & 0xf)))) goto continue_b70;
                    v15 = v15 + 1;
                }
                v15 = v3;
            continue_b70:
                v9 = (uint64_t)(v15 >> 4) * 1808 + (v15 & 0xf) * 112 + 16;
                v4 = v15;
            } while (v9 != v6 + 16);
            return sub_140360250(a1);
        }
    } else {
        a1->f0x9e0_8 = 0;
    }
    sub_14035f310(a1);
    v16 = a1->f0x58_32;
    v17 = (void *)a1->f0x60_64;
    v18 = v16 << 4;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 1808 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v16 & 0xfffffff) * 1808;
    v22 = (uint64_t)(v19 >> 4) * 1808 + (v19 & 0xf) * 112;
    if (v22 != v21) {
        *(uint32_u *)&local_78[48] = a1->f0x68_32;
        v23 = v22 + 16;
        do {
            v24 = v17 + v23;
            if ((uint8_t)sub_14035f180(v24 + 16) != 0) {
                v25 = *(uint32_u *)v24;
                v26 = a1->f0x6c_32;
                for (;;) {
                    if ((uint32_t)v26 == *(uint32_u *)&local_78[48]) break;
                    v27 = a1->f0x6c_32;
                    v28 = (uint32_t)v26 == v27;
                    a1->f0x6c_32 = v28 ? (uint32_t)(v26 + 1) : v27;
                    v29 = v28 ? v26 : (uint64_t)v27;
                    if ((uint32_t)v26 == v27) {
                        *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v29 << 3) + 112) = v25 | 0x100000000;
                        break;
                    }
                    v26 = v29;
                }
            }
            if (v19 == v18) {
                v30 = v18;
                goto continue_b17;
            }
            v30 = v19 + 1;
            for (;;) {
                if (v30 >= v18) {
                    if (v30 == v18) {
                        v30 = v18;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v30 >> 4) * 1808 + (v30 & 0xf)))) break;
                v30 = v30 + 1;
            }
        continue_b17:
            v23 = (uint64_t)(v30 >> 4) * 1808 + (v30 & 0xf) * 112 + 16;
            v19 = v30;
        } while (v23 != v21 + 16);
    }
    if ((uint8_t)sub_14035f130() != 0) {
        v31 = a1->f0x5c_32;
        if (v31 != 0) {
            __chkstk();
            *(uint32_u *)&local_78[12] = 0;
            *(uint64_u *)&local_78[4] = 0;
            *(ptr_u *)&local_78[16] = (void *)local_78 - ((((uint64_t)v31 << 3) + 15) & 0xfffffffffffffff0);
            *(uint32_u *)local_78 = v31;
            sub_142aabd70(a1->f0x58_32, a1->f0x60_64, local_78);
            sub_142aac040(a1, local_78);
        }
    } else {
        v32 = a1->f0x58_32;
        v33 = (void *)a1->f0x60_64;
        v34 = v32 << 4;
        if (v34 == 0) {
            v35 = 0;
        } else {
            v35 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 1808 + (v35 & 0xf)))) break;
                v36 = v35 + 1;
                if (v34 == v36) {
                    v35 = v34;
                    break;
                }
                v35 = v36;
            }
        }
        v37 = (uint64_t)(v35 >> 4) * 1808 + (v35 & 0xf) * 112;
        if (v37 == (uint64_t)(v32 & 0xfffffff) * 1808) {
            return sub_140360250(a1);
        }
        v38 = v33 + (v37 + 16);
        do {
            v39 = v38->f0x5c_32;
            if ((uint8_t)sub_14035f120(v39) == 0) {
                if ((uint8_t)sub_14035f1b0(v39, v38->f0x64_32) != 0) {
                    if (v38->f0x4c_32 != 1) {
                        if ((uint8_t)sub_14035f200(v38->f0x3c_32, v38->f0x40_32) == 0) goto L_b30;
                    }
                    v40 = (void *)v38 + 16;
                    if ((uint8_t)sub_14035f500() != 0) {
                        *(uint8_t *)&local_78[48] = (uint8_t)sub_141419f80(v40);
                        sub_144ec8b40();
                        *(uint64_u *)&local_78[40] = sub_1422d3360();
                        if (*(uint8_t *)&local_78[48] == 0) {
                            v41 = sub_141419560(v40);
                            v42 = v38->f0x58_32;
                            v43 = v38->f0x64_32;
                            *(uint64_u *)&local_78[48] = v41;
                            v44 = sub_142aab820(v42, v43);
                            v45 = sub_1427f76f0(*(uint64_u *)&local_78[40], (uint32_t)v44, *(uint64_u *)&local_78[48]);
                        } else {
                            *(uint32_u *)&local_78[48] = *(uint32_u *)sub_1409672d0(v40);
                            *(uint32_u *)&local_78[36] = *(uint32_u *)sub_1403744e0(v40);
                            v46 = sub_141419560(v40);
                            v47 = v38->f0x58_32;
                            v48 = v38->f0x64_32;
                            *(uint64_u *)&local_78[24] = v46;
                            v49 = sub_142aab820(v47, v48);
                            v45 = sub_1427f78e0(*(uint64_u *)&local_78[40], (uint32_t)v49, *(uint64_u *)&local_78[24], *(uint32_u *)&local_78[36], *(uint32_u *)&local_78[48]);
                        }
                        sub_141419550(v40, (uint32_t)v45);
                        v50 = (uint32_t)v38->f0x68_8 << 4;
                        *(uint32_u *)&local_78[48] = v38->f0x44_32;
                        v51 = (void *)a1 + v50;
                        v52 = v51 + 8;
                        v53 = v51 + 12;
                        v54 = *(uint32_u *)v53;
                        if (v54 != *(uint32_u *)v52) {
                            v55 = v54;
                        } else {
                            *(ptr_u *)&local_78[40] = v52;
                            sub_1455350b0(v52, (v54 > 1 ? v54 >> 1 : 1) + v54);
                            v55 = *(uint32_u *)(*(uint64_u *)&local_78[40] + 4);
                        }
                        v56 = *(ptr_u *)(v51 + 16);
                        *(uint32_u *)v53 = v55 + 1;
                        *(uint32_u *)(v56 + ((uint64_t)(uint32_t)v55 << 2)) = *(uint32_u *)&local_78[48];
                        sub_142aab840(v40, 1);
                        sub_142aac920(a1);
                    }
                    sub_140361f70(v40);
                }
            }
        L_b30:
            if (v35 == v34) {
                v57 = v34;
                goto continue_b37;
            }
            v57 = v35 + 1;
            for (;;) {
                if (v57 >= v34) {
                    if (v57 == v34) {
                        v57 = v34;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v57 >> 4) * 1808 + (v57 & 0xf)))) break;
                v57 = v57 + 1;
            }
        continue_b37:
            v58 = (uint64_t)(v57 & 0xf) * 112 + ((uint64_t)(v57 >> 4) * 1808 + (uint64_t)v33);
            v38 = (struct s_145211fd0_32 *)(v58 + 16);
            v35 = v57;
        } while (v58 != (uint64_t)(a1->f0x58_32 & 0xfffffff) * 1808 + a1->f0x60_64);
    }
    return sub_140360250(a1);
}
