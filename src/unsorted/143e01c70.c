#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e01c70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140450a80.h"
#include "unsorted/1416e74c0.h"
#include "unsorted/1416e79a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

void sub_143e01c70(void *a1, void *a2, struct s_143e01c70_2 *a3)
{
    void *v1, *v6, *v7, *v18, *v26, *v27, *v28, *v32, *v35, *v38, *v39, *v40, *v45, *v48, *v57, *v58,
        *v59, *v63, *v66;
    uint8_t v2, v4, v8;
    bool v3;
    uint64_t v5, v10, v11, v12, v14, v15, v16, v19, v31, v36, v41, v42, v44, v49, v62;
    struct s_1416e7620_0 *v9;
    struct s_143e01c70_32 *v13;
    uint32_t v17, v20, v21, v23, v24, v25, v29, v30, v33, v34, v37, v43, v46, v47, v54, v55, v56, v60,
        v61, v64, v65;
    int32_t v22, v50, v51, v52, v53;
    uint8_t local_70[8];
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1;
    for (;;) {
        v2 = *(uint8_t *)v1;
        if (v2 <= 58 && ((uint64_t)0x400100000000001 >> ((uint64_t)v2 & 0x3f)) & 1) break;
        v1 = v1 + 1;
    }
    v3 = v2 != 44;
    if (v3) {
        v4 = v2;
        v5 = 0;
    } else {
        v6 = v1 + 1;
        v7 = v6;
        for (;;) {
            v8 = *(uint8_t *)v7;
            if (v8 == 0 || v8 == 58) break;
            v7 = v7 + 1;
        }
        *(uint8_t *)v7 = 0;
        v5 = atoi(v6);
        *(uint8_t *)v7 = v8;
        *(uint8_t *)v1 = 0;
        v1 = v7;
        v4 = *(uint8_t *)v7;
    }
    *(uint8_t *)v1 = 0;
    v9 = *(ptr_u *)(a2 + ((int64_t)(int32_t)atoi(a1) << 3));
    if (v4 != 58) {
        v10 = *(uint64_u *)&g_14abce178;
        local_60 = (uint64_t)v9;
        if (((v10 + 0x1fffff >= (uint64_t)v9) & (v10 <= (uint64_t)v9)) == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)&local_60 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)&local_60 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            }
        }
        v13 = (struct s_143e01c70_32 *)sub_1416e79a0(&local_60);
    } else {
        v14 = *(uint64_u *)&g_14abce178;
        *(ptr_u *)local_58 = v9;
        if (((v14 + 0x1fffff >= (uint64_t)v9) & (v14 <= (uint64_t)v9)) == 1) {
            v15 = *(uint64_u *)&g_14abce1e8;
            v16 = (uint64_t)local_58 - v15;
            if (((v16 > 0xffffff) | ((uint64_t)local_58 < v15)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
                v9 = *(ptr_u *)local_58;
            }
        }
        v13 = (struct s_143e01c70_32 *)sub_1416e7620(v9, v1 + 1);
    }
    if (v13 == NULL) {
        v17 = 0xffffffff;
    } else {
        v17 = (uint32_t)sub_145171ec0(v13);
    }
    if ((v13->f0x14_8 & 4) != 0) {
        v18 = (void *)v13->f0x28_64;
    } else {
        v18 = (void *)v13 + 40;
    }
    v19 = strlen(v18);
    v20 = a3->f0x0_32;
    *(uint64_u *)local_70 = v19;
    *(ptr_u *)&local_58[8] = v13;
    local_64 = v17;
    if (v3) {
        v21 = v20;
    } else if ((int32_t)v5 < 1) {
        v21 = v20;
    } else {
        v22 = (uint32_t)v5 - (uint32_t)v19;
        if ((int32_t)v5 <= (int32_t)v19) {
            v21 = v20;
        } else {
            v23 = a3->f0x4_32;
            v24 = v23 + v22;
            if (v20 >= v24) {
                v21 = v20;
            } else {
                if (v24 < 1025) {
                    v25 = v23;
                    v26 = (void *)a3 + 16;
                } else {
                    v26 = (void *)sub_144d9c140(1, v24);
                    v25 = a3->f0x4_32;
                }
                if (v25 != 0) {
                    memcpy(v26, a3->f0x8_64, v25);
                }
                v27 = (void *)a3->f0x8_64;
                if (((v27 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v27)) == 0) {
                    sub_144d9c130(v27);
                }
                v19 = *(uint64_u *)local_70;
                a3->f0x8_64 = (uint64_t)v26;
                a3->f0x0_32 = v24;
                v21 = v24;
            }
            if (v22 >= 1) {
                v28 = (void *)a3 + 16;
                v29 = v22;
                do {
                    v30 = a3->f0x4_32;
                    if (v30 != a3->f0x0_32) {
                        v31 = v30;
                        v32 = (void *)a3->f0x8_64;
                    } else {
                        v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                        if (v33 < 1025) {
                            v34 = v30;
                            v32 = v28;
                        } else {
                            v32 = (void *)sub_144d9c140(1, v33);
                            v34 = a3->f0x4_32;
                        }
                        v35 = (void *)a3->f0x8_64;
                        if (v34 != 0) {
                            memcpy(v32, v35, v34);
                            v35 = (void *)a3->f0x8_64;
                        }
                        if (((v35 == NULL) | (v28 == v35)) == 0) {
                            sub_144d9c130(v35);
                        }
                        a3->f0x8_64 = (uint64_t)v32;
                        a3->f0x0_32 = v33;
                        v31 = a3->f0x4_32;
                    }
                    a3->f0x4_32 = v31 + 1;
                    *(uint8_t *)(v32 + (uint32_t)v31) = 32;
                    v29 = v29 - 1;
                } while (v29 != 0);
                v19 = *(uint64_u *)local_70;
                v21 = a3->f0x0_32;
            }
        }
    }
    v36 = a3->f0x4_32;
    *(uint64_u *)&local_58[16] = v5;
    v37 = v36 + v19;
    if (v21 < v37) {
        if (v37 < 1025) {
            v38 = (void *)a3 + 16;
        } else {
            v38 = (void *)sub_144d9c140(1, v37);
            v36 = a3->f0x4_32;
        }
        if ((uint32_t)v36 != 0) {
            memcpy(v38, a3->f0x8_64, (uint32_t)v36);
        }
        v39 = (void *)a3->f0x8_64;
        if (((v39 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v39)) == 0) {
            sub_144d9c130(v39);
        }
        v19 = *(uint64_u *)local_70;
        a3->f0x8_64 = (uint64_t)v38;
        a3->f0x0_32 = v37;
    }
    if ((int32_t)v19 >= 1) {
        v40 = (void *)a3 + 16;
        v41 = (uint32_t)*(uint64_u *)local_70 & 0x7fffffff;
        v42 = 0;
        do {
            v43 = a3->f0x4_32;
            if (v43 != a3->f0x0_32) {
                v44 = v43;
                v45 = (void *)a3->f0x8_64;
            } else {
                v46 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                if (v46 < 1025) {
                    v47 = v43;
                    v45 = v40;
                } else {
                    v45 = (void *)sub_144d9c140(1, v46);
                    v47 = a3->f0x4_32;
                }
                v48 = (void *)a3->f0x8_64;
                if (v47 != 0) {
                    memcpy(v45, v48, v47);
                    v48 = (void *)a3->f0x8_64;
                }
                if (((v48 == NULL) | (v40 == v48)) == 0) {
                    sub_144d9c130(v48);
                }
                a3->f0x8_64 = (uint64_t)v45;
                a3->f0x0_32 = v46;
                v44 = a3->f0x4_32;
            }
            a3->f0x4_32 = v44 + 1;
            v49 = v42 + 1;
            *(uint8_t *)(v45 + (uint32_t)v44) = *(uint8_t *)(v18 + v42);
            v42 = v49;
        } while (v41 != v42);
    }
    v50 = *(uint64_u *)&local_58[16];
    if (((v2 == 44) & (v50 < 0)) != 0) {
        v51 = -v50;
        v52 = *(uint32_u *)local_70;
        v53 = v51 - v52;
        if (v51 > v52) {
            v54 = a3->f0x4_32;
            v55 = v54 + v53;
            if (a3->f0x0_32 < v55) {
                if (v55 < 1025) {
                    v56 = v54;
                    v57 = (void *)a3 + 16;
                } else {
                    v57 = (void *)sub_144d9c140(1, v55);
                    v56 = a3->f0x4_32;
                }
                if (v56 != 0) {
                    memcpy(v57, a3->f0x8_64, v56);
                }
                v58 = (void *)a3->f0x8_64;
                if (((v58 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v58)) == 0) {
                    sub_144d9c130(v58);
                }
                a3->f0x8_64 = (uint64_t)v57;
                a3->f0x0_32 = v55;
            }
            if (v53 >= 1) {
                v59 = (void *)a3 + 16;
                v60 = v53;
                do {
                    v61 = a3->f0x4_32;
                    if (v61 != a3->f0x0_32) {
                        v62 = v61;
                        v63 = (void *)a3->f0x8_64;
                    } else {
                        v64 = (v61 < 2 ? 1 : v61 >> 1) + v61;
                        if (v64 < 1025) {
                            v65 = v61;
                            v63 = v59;
                        } else {
                            v63 = (void *)sub_144d9c140(1, v64);
                            v65 = a3->f0x4_32;
                        }
                        v66 = (void *)a3->f0x8_64;
                        if (v65 != 0) {
                            memcpy(v63, v66, v65);
                            v66 = (void *)a3->f0x8_64;
                        }
                        if (((v66 == NULL) | (v59 == v66)) == 0) {
                            sub_144d9c130(v66);
                        }
                        a3->f0x8_64 = (uint64_t)v63;
                        a3->f0x0_32 = v64;
                        v62 = a3->f0x4_32;
                    }
                    a3->f0x4_32 = v62 + 1;
                    *(uint8_t *)(v63 + (uint32_t)v62) = 32;
                    v60 = v60 - 1;
                } while (v60 != 0);
            }
        }
    }
    if (*(uint64_u *)&local_58[8] != 0) {
        sub_145171ef0(local_64);
    }
    return;
}
