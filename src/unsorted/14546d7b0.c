#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546d7b0.h"
#include "unsorted/140063cc0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1404a0870.h"
#include "unsorted/140f698a0.h"
#include "unsorted/14183deb0.h"
#include "unsorted/145024890.h"

void sub_14546d7b0(void)
{
    uint64_t r15;
    uint32_t v1, v3, v4, v5, v8, v10, v13, v18, v20, v21, v22, v25, v28, v34, v35, v36, v37, v39, v40,
        v41, v44, v48, v53, v55, v56, v58, v61, v64, v70, v71;
    void *v2, *v11, *v12, *v19, *v27, *v38, *v46, *v47, *v54, *v63;
    uint64_t v6, v7, v9, v23, v24, v26, v33, v42, v43, v45, v59, v60, v62, v69;
    struct s_14546d7b0_32 *v14, *v15;
    uint8_t v16, v17, v31, v32, v51, v52, v57, v67, v68;
    struct s_14546d7b0_33 *v29, *v30;
    struct s_14546d7b0_34 *v49, *v50;
    struct s_14546d7b0_35 *v65, *v66;
    uint8_t local_70[8];
    uint8_t local_60[8];
    uint8_t local_58[8];

    v1 = *(uint32_u *)&g_14a1f22a0;
    v2 = *(ptr_u *)&g_14a1f22a8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    v7 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v7 != v6) {
        v8 = *(uint32_u *)&g_14a1e9dac;
        *(uint32_u *)local_70 = v8;
        v9 = v7 + 16;
        v10 = v8;
        do {
            v11 = v2 + v9;
            v12 = v11 + 40;
            *(uint8_t *)v12 = 1;
            *(uint32_u *)local_60 = v4;
            v13 = *(uint32_u *)(v11 + 28);
            if (v13 == 0) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
            } else {
                v14 = *(ptr_u *)(v11 + 32);
                v15 = v14;
                r15 = (r15 & 0xffffffffffffff00) | 1;
                do {
                    v16 = (uint32_t)sub_145024890(v10, *(uint64_u *)&g_14a1e9db0, v15->f0x0_32) != -1;
                    v15->f0x4_8 = v16;
                    v15->f0x5_8 = 1;
                    v15 = (void *)v15 + 8;
                    v17 = (uint8_t)r15 & v16;
                    r15 = (r15 & 0xffffffffffffff00) | v17;
                    *(uint8_t *)v12 = v17;
                } while ((uint64_t)v15 != (uint64_t)v14 + ((uint64_t)v13 << 3));
            }
            v18 = *(uint32_u *)(v11 + 8);
            v19 = *(ptr_u *)(v11 + 16);
            v20 = v18 << 4;
            if (v20 == 0) {
                v21 = 0;
            } else {
                v21 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) break;
                    v22 = v21 + 1;
                    if (v20 == v22) {
                        v21 = v20;
                        break;
                    }
                    v21 = v22;
                }
            }
            v23 = (uint64_t)(v18 & 0xfffffff) * 400;
            v24 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24;
            if (v24 != v23) {
                v25 = *(uint32_u *)&g_14a1e9dac;
                *(uint64_u *)local_58 = v23 + 16;
                v26 = v24 + 16;
                do {
                    v27 = v19 + v26;
                    v28 = *(uint32_u *)(v27 + 12);
                    if (v28 != 0) {
                        v29 = *(ptr_u *)(v27 + 16);
                        v30 = v29;
                        do {
                            v31 = (uint32_t)sub_145024890(v25, *(uint64_u *)&g_14a1e9db0, v30->f0x0_32) != -1;
                            v30->f0x4_8 = v31;
                            v30->f0x5_8 = 1;
                            v30 = (void *)v30 + 8;
                            v32 = (uint8_t)r15 & v31;
                            r15 = (r15 & 0xffffffffffffff00) | v32;
                            *(uint8_t *)v12 = v32;
                        } while ((uint64_t)v30 != (uint64_t)v29 + ((uint64_t)v28 << 3));
                    }
                    v33 = *(uint64_u *)local_58;
                    if (v21 == v20) {
                        v34 = v20;
                        goto continue_b25;
                    }
                    v34 = v21 + 1;
                    for (;;) {
                        if (v34 >= v20) {
                            if (v34 == v20) {
                                v34 = v20;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
                        v34 = v34 + 1;
                    }
                continue_b25:
                    v26 = (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf) * 24 + 16;
                    v21 = v34;
                } while (v26 != v33);
            }
            v35 = *(uint32_u *)local_60;
            v10 = *(uint32_u *)local_70;
            if (v35 == v3) {
                v36 = v3;
                goto continue_b31;
            }
            v36 = v35 + 1;
            for (;;) {
                if (v36 >= v3) {
                    if (v36 == v3) {
                        v36 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v36 >> 4) * 784 + (v36 & 0xf)))) break;
                v36 = v36 + 1;
            }
        continue_b31:
            v9 = (uint64_t)(v36 >> 4) * 784 + (v36 & 0xf) * 48 + 16;
            v4 = v36;
        } while (v9 != v6 + 16);
    }
    v37 = *(uint32_u *)&g_14a1f2290;
    v38 = *(ptr_u *)&g_14a1f2298;
    v39 = v37 << 4;
    if (v39 == 0) {
        v40 = 0;
    } else {
        v40 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 784 + (v40 & 0xf)))) break;
            v41 = v40 + 1;
            if (v39 == v41) {
                v40 = v39;
                break;
            }
            v40 = v41;
        }
    }
    v42 = (uint64_t)(v37 & 0xfffffff) * 784;
    *(uint64_u *)local_70 = v42;
    v43 = (uint64_t)(v40 >> 4) * 784 + (v40 & 0xf) * 48;
    if (v43 == v42) {
        return;
    }
    *(uint64_u *)local_70 = *(uint64_u *)local_70 + 16;
    v44 = *(uint32_u *)&g_14a1e9dac;
    v45 = v43 + 16;
    do {
        v46 = v38 + v45;
        v47 = v46 + 40;
        *(uint8_t *)v47 = 1;
        v48 = *(uint32_u *)(v46 + 28);
        if (v48 == 0) {
            r15 = (r15 & 0xffffffffffffff00) | 1;
        } else {
            v49 = *(ptr_u *)(v46 + 32);
            v50 = v49;
            r15 = (r15 & 0xffffffffffffff00) | 1;
            do {
                v51 = (uint32_t)sub_145024890(v44, *(uint64_u *)&g_14a1e9db0, v50->f0x0_32) != -1;
                v50->f0x4_8 = v51;
                v50->f0x5_8 = 1;
                v50 = (void *)v50 + 8;
                v52 = (uint8_t)r15 & v51;
                r15 = (r15 & 0xffffffffffffff00) | v52;
                *(uint8_t *)v47 = v52;
            } while ((uint64_t)v50 != (uint64_t)v49 + ((uint64_t)v48 << 3));
        }
        v53 = *(uint32_u *)(v46 + 8);
        v54 = *(ptr_u *)(v46 + 16);
        v55 = v53 << 4;
        if (v55 == 0) {
            v56 = 0;
            v57 = 0;
        } else {
            v56 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 400 + (v56 & 0xf)))) {
                    v57 = 0;
                    break;
                }
                v58 = v56 + 1;
                if (v55 == v58) {
                    v56 = v55;
                    v57 = 0;
                    break;
                }
                v56 = v58;
            }
        }
        v59 = (uint64_t)(v53 & 0xfffffff) * 400;
        v60 = (uint64_t)(v56 >> 4) * 400 + (v56 & 0xf) * 24;
        if (v60 != v59) {
            v61 = *(uint32_u *)&g_14a1e9dac;
            *(uint32_u *)local_58 = v40;
            *(uint64_u *)local_60 = v59 + 16;
            v62 = v60 + 16;
            do {
                v63 = v54 + v62;
                v64 = *(uint32_u *)(v63 + 12);
                if (v64 != 0) {
                    v65 = *(ptr_u *)(v63 + 16);
                    v66 = v65;
                    do {
                        v67 = (uint32_t)sub_145024890(v61, *(uint64_u *)&g_14a1e9db0, v66->f0x0_32) != -1;
                        v66->f0x4_8 = v67;
                        v66->f0x5_8 = 1;
                        v66 = (void *)v66 + 8;
                        v68 = (uint8_t)r15 & v67;
                        r15 = (r15 & 0xffffffffffffff00) | v68;
                        *(uint8_t *)v47 = v68;
                    } while ((uint64_t)v66 != (uint64_t)v65 + ((uint64_t)v64 << 3));
                }
                v40 = *(uint32_u *)local_58;
                v69 = *(uint64_u *)local_60;
                if (v56 == v55) {
                    v70 = v55;
                    goto continue_b60;
                }
                v70 = v56 + 1;
                for (;;) {
                    if (v70 >= v55) {
                        if (v70 == v55) {
                            v70 = v55;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v70 >> 4) * 400 + (v70 & 0xf)))) break;
                    v70 = v70 + 1;
                }
            continue_b60:
                v62 = (uint64_t)(v70 >> 4) * 400 + (v70 & 0xf) * 24 + 16;
                v56 = v70;
            } while (v62 != v69);
            v57 = 0;
        }
        if (v40 == v39) {
            v71 = v39;
            goto continue_b66;
        }
        v71 = v40 + 1;
        for (;;) {
            if (v71 >= v39) {
                if (v71 == v39) {
                    v71 = v39;
                    break;
                }
            } else if (!sub_overflow_s8(v57, *(uint8_t *)(v38 + (uint64_t)(v71 >> 4) * 784 + (v71 & 0xf)))) break;
            v71 = v71 + 1;
        }
    continue_b66:
        v45 = (uint64_t)(v71 >> 4) * 784 + (v71 & 0xf) * 48 + 16;
        v40 = v71;
    } while (v45 != *(uint64_u *)local_70);
    return;
}
