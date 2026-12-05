#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e278a0.h"
#include "unsorted/14036d6c0.h"
#include "unsorted/14036db30.h"
#include "unsorted/140686500.h"
#include "unsorted/140686520.h"
#include "unsorted/1406bfe80.h"
#include "unsorted/140765e40.h"
#include "unsorted/141390650.h"
#include "unsorted/141a784b0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145c3a830.h"
#include "unsorted/145c3a8a0.h"
#include "unsorted/145c3a910.h"

void sub_141e278a0(void)
{
    uint32_t v1, v2, v3, v4, v5, v8, v11, v14, v16, v17, v18, v26, v29, v30, v32, v33, v34, v38, v45,
        v47, v48, v50, v51, v52, v56, v65, v67;
    uint64_t v6, v9, v12, v19, v20, v21, v24, v27, v35, v36, v37, v53, v54, v55;
    void *v7, *v10, *v13, *v15, *v22, *v28, *v31, *v39, *v41, *v42, *v43, *v44, *v46, *v49, *v57, *v59,
        *v60, *v61, *v62, *v63, *v64, *v66;
    int32_t v23, v40, v58;
    struct class_1465104b0 *v25;

    v1 = *(uint32_u *)&g_147c22974;
    *(uint32_u *)&g_147c228ec = 0;
    *(uint32_u *)&g_147c22934 = 0;
    *(uint32_u *)&g_147c22944 = 0;
    v2 = v1 + 1;
    if (*(uint32_u *)&g_147c228e8 < v2) {
        sub_145c3a830(v2);
    }
    v3 = *(uint32_u *)&g_147c22954 + 1;
    if (*(uint32_u *)&g_147c22930 < v3) {
        sub_145c3a8a0(v3);
    }
    v4 = *(uint32_u *)&g_147c22964 + 1;
    if (*(uint32_u *)&g_147c22940 < v4) {
        sub_145c3a910(v4);
    }
    v5 = *(uint32_u *)&g_147c228ec;
    if (v5 == *(uint32_u *)&g_147c228e8) {
        sub_145c3a830((v5 > 1 ? v5 >> 1 : 1) + v5);
        v6 = *(uint32_u *)&g_147c228ec;
    } else {
        v6 = v5;
    }
    v7 = *(ptr_u *)&g_147c228f0;
    *(uint32_u *)&g_147c228ec = v6 + 1;
    *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = 0;
    v8 = *(uint32_u *)&g_147c22934;
    if (v8 == *(uint32_u *)&g_147c22930) {
        sub_145c3a8a0((v8 > 1 ? v8 >> 1 : 1) + v8);
        v9 = *(uint32_u *)&g_147c22934;
    } else {
        v9 = v8;
    }
    v10 = *(ptr_u *)&g_147c22938;
    *(uint32_u *)&g_147c22934 = v9 + 1;
    *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = 0;
    v11 = *(uint32_u *)&g_147c22944;
    if (v11 == *(uint32_u *)&g_147c22940) {
        sub_145c3a910((v11 > 1 ? v11 >> 1 : 1) + v11);
        v12 = *(uint32_u *)&g_147c22944;
    } else {
        v12 = v11;
    }
    v13 = *(ptr_u *)&g_147c22948;
    *(uint32_u *)&g_147c22944 = v12 + 1;
    *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = 0;
    *(v256_u *)&g_147c22910 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c22900 = v256(0, 0, 0, 0);
    v14 = *(uint32_u *)&g_147c22970;
    v15 = *(ptr_u *)&g_147c22978;
    *(uint8_t *)&g_1469cc694 = 255;
    *(uint8_t *)&g_1469cc695 = 255;
    *(uint8_t *)&g_1469cc696 = 255;
    *(uint8_t *)&g_1469cc697 = 255;
    *(uint8_t *)&g_1469cc698 = 255;
    *(uint8_t *)&g_1469cc699 = 255;
    *(uint8_t *)&g_1469cc69a = 255;
    *(uint8_t *)&g_1469cc69b = 255;
    *(uint8_t *)&g_1469cc69c = 255;
    *(uint8_t *)&g_1469cc69d = 255;
    v16 = v14 << 4;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v17 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) break;
            v18 = v17 + 1;
            if (v16 == v18) {
                v17 = v16;
                break;
            }
            v17 = v18;
        }
    }
    v19 = (uint64_t)(v14 & 0xfffffff) * 272;
    v20 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4);
    if (v20 != v19) {
        v21 = v20 + 16;
        do {
            v22 = ((char *)(v15)) + v21;
            v23 = *(uint32_u *)v22;
            v24 = *(uint64_u *)(((char *)(v22)) + 8);
            v25 = (struct class_1465104b0 *)sub_144f97130(32);
            if (v25 != NULL) {
                ((struct class_1465104b0 *)(v25))->ctor(v24, __noarg, __noarg);
            }
            v26 = *(uint32_u *)&g_147c228ec;
            if (v26 == *(uint32_u *)&g_147c228e8) {
                sub_145c3a830((v26 < 2 ? 1 : v26 >> 1) + v26);
                v27 = *(uint32_u *)&g_147c228ec;
            } else {
                v27 = v26;
            }
            v28 = *(ptr_u *)&g_147c228f0;
            *(uint32_u *)&g_147c228ec = v27 + 1;
            *(ptr_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 3)) = v25;
            if (v23 > 1097627899) {
                if (v23 == 1097627900) {
                    *(ptr_u *)&g_147c22920 = v25;
                } else if (v23 == 1793127564) {
                    *(ptr_u *)&g_147c22928 = v25;
                } else if (v23 == 1984253821) {
                    *(ptr_u *)&g_147c22908 = v25;
                }
            } else if (v23 == -1764252792) {
                *(ptr_u *)&g_147c22900 = v25;
            } else if (v23 == -161620472) {
                *(ptr_u *)&g_147c22918 = v25;
            } else if (v23 == 743379004) {
                *(ptr_u *)&g_147c22910 = v25;
            }
            if (v17 == v16) {
                v29 = v16;
                goto continue_b35;
            }
            v29 = v17 + 1;
            for (;;) {
                if (v29 >= v16) {
                    if (v29 == v16) {
                        v29 = v16;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                v29 = v29 + 1;
            }
        continue_b35:
            v21 = (uint64_t)(v29 >> 4) * 272 + (uint8_t)(v29 << 4) + 16;
            v17 = v29;
        } while (v21 != v19 + 16);
    }
    v30 = *(uint32_u *)&g_147c22950;
    v31 = *(ptr_u *)&g_147c22958;
    v32 = v30 << 4;
    if (v32 == 0) {
        v33 = 0;
    } else {
        v33 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
            v34 = v33 + 1;
            if (v32 == v34) {
                v33 = v32;
                break;
            }
            v33 = v34;
        }
    }
    v35 = (uint64_t)(v30 & 0xfffffff) * 272;
    v36 = (uint64_t)(v33 >> 4) * 272 + (uint8_t)(v33 << 4);
    if (v36 != v35) {
        v37 = v36 + 16;
        v38 = *(uint32_u *)&g_147c22934;
        do {
            v39 = ((char *)(v31)) + v37;
            v40 = *(uint32_u *)v39;
            if (v40 > 1077057811) {
                if (v40 == 1890755037) {
                    v41 = (void *)&g_1469cc694;
                    *(uint8_t *)v41 = v38;
                } else if (v40 == 1077057812) {
                    v42 = (void *)&g_1469cc695;
                    *(uint8_t *)v42 = v38;
                }
            } else if (v40 == -1296547509) {
                v43 = (void *)&g_1469cc696;
                *(uint8_t *)v43 = v38;
            } else if (v40 == 351197003) {
                v44 = (void *)&g_1469cc697;
                *(uint8_t *)v44 = v38;
            }
            if (v38 == *(uint32_u *)&g_147c22930) {
                sub_145c3a8a0((v38 > 1 ? v38 >> 1 : 1) + v38);
                v38 = *(uint32_u *)&g_147c22934;
            }
            v45 = v38 + 1;
            v46 = *(ptr_u *)&g_147c22938;
            *(uint32_u *)&g_147c22934 = v45;
            *(uint64_u *)(((char *)(v46)) + ((uint64_t)v38 << 3)) = *(uint64_u *)(((char *)(v39)) + 8);
            if (v33 == v32) {
                v47 = v32;
                goto continue_b56;
            }
            v47 = v33 + 1;
            for (;;) {
                if (v47 >= v32) {
                    if (v47 == v32) {
                        v47 = v32;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) break;
                v47 = v47 + 1;
            }
        continue_b56:
            v37 = (uint64_t)(v47 >> 4) * 272 + (uint8_t)(v47 << 4) + 16;
            v38 = v45;
            v33 = v47;
        } while (v37 != v35 + 16);
    }
    v48 = *(uint32_u *)&g_147c22960;
    v49 = *(ptr_u *)&g_147c22968;
    v50 = v48 << 4;
    if (v50 == 0) {
        v51 = 0;
    } else {
        v51 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) break;
            v52 = v51 + 1;
            if (v50 == v52) {
                v51 = v50;
                break;
            }
            v51 = v52;
        }
    }
    v53 = (uint64_t)(v48 & 0xfffffff) * 272;
    v54 = (uint64_t)(v51 >> 4) * 272 + (uint8_t)(v51 << 4);
    if (v54 == v53) {
        return;
    }
    v55 = v54 + 16;
    v56 = *(uint32_u *)&g_147c22944;
    do {
        v57 = ((char *)(v49)) + v55;
        v58 = *(uint32_u *)v57;
        if (v58 > 351197002) {
            if (v58 == 351197003) {
                v59 = (void *)&g_1469cc69d;
                *(uint8_t *)v59 = v56;
            } else if (v58 == 473791698) {
                v60 = (void *)&g_1469cc69a;
                *(uint8_t *)v60 = v56;
            } else if (v58 == 1127071307) {
                v61 = (void *)&g_1469cc69b;
                *(uint8_t *)v61 = v56;
            }
        } else if (v58 == -2089535424) {
            v62 = (void *)&g_1469cc699;
            *(uint8_t *)v62 = v56;
        } else if (v58 == -1926904959) {
            v63 = (void *)&g_1469cc698;
            *(uint8_t *)v63 = v56;
        } else if (v58 == -91200100) {
            v64 = (void *)&g_1469cc69c;
            *(uint8_t *)v64 = v56;
        }
        if (v56 == *(uint32_u *)&g_147c22940) {
            sub_145c3a910((v56 > 1 ? v56 >> 1 : 1) + v56);
            v56 = *(uint32_u *)&g_147c22944;
        }
        v65 = v56 + 1;
        v66 = *(ptr_u *)&g_147c22948;
        *(uint32_u *)&g_147c22944 = v65;
        *(uint64_u *)(((char *)(v66)) + ((uint64_t)v56 << 3)) = *(uint64_u *)(((char *)(v57)) + 8);
        if (v51 == v50) {
            v67 = v50;
            goto continue_b87;
        }
        v67 = v51 + 1;
        for (;;) {
            if (v67 >= v50) {
                if (v67 == v50) {
                    v67 = v50;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v67 >> 4) * 272 + (v67 & 0xf)))) break;
            v67 = v67 + 1;
        }
    continue_b87:
        v55 = (uint64_t)(v67 >> 4) * 272 + (uint8_t)(v67 << 4) + 16;
        v56 = v65;
        v51 = v67;
    } while (v55 != v53 + 16);
    return;
}
