#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145491310.h"
#include "unsorted/140001000.h"
#include "unsorted/1400685d0.h"
#include "unsorted/1400686d0.h"
#include "unsorted/140309840.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f98300.h"
#include "unsorted/1451c86b0.h"
#include "unsorted/1451c86c0.h"
#include "unsorted/145211700.h"
#include "unsorted/1452340d0.h"

void sub_145491310(struct s_145491310_0 *a1, struct s_145491310_1 *a2)
{
    struct s_145491310_32 *v1;
    uint32_t v2, v3, v11, v13, v14, v19, v45, v52, v74;
    void *v4, *v9, *v15, *v16;
    uint64_t v5, v7, v10, v29, v33, v35, v37, v38, v39, v41, v42, v43, v59, v63, v65, v67, v68, v69, v71,
        v72, v73;
    int32_t v6, v8, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v40, v44, v46, v47,
        v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v60, v61, v70;
    struct s_145491310_33 *v12;
    bool v32, v34, v36, v62, v64, v66;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0xa0_32 & 1) == 0) {
        return;
    }
    v1 = (struct s_145491310_32 *)a2->f0x2a070_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144f98300(a1->f0x124_32, v2) != 0) {
        return;
    }
    a1->f0x124_32 = v2 + 3000;
    v3 = a1->f0x44_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x48_64;
        v5 = 0;
        do {
            *(uint64_u *)(v4 + v5 + 28) = 0;
            v5 = v5 + 40;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 5) != v5);
    }
    v6 = v1->f0x1c98_32;
    if (v6 >= 1) {
        v7 = *(uint64_u *)&g_14abb6918;
        v8 = a1->f0xc_32;
        v9 = (void *)a1->f0x48_64;
        local_c0 = ((int64_t)v6 << 3) + ((int64_t)v6 << 5);
        local_c8 = v7;
        v10 = 0;
        do {
            v11 = *(uint32_u *)((void *)v1 + v10 + 5336);
            if (v11 == 0x1ffff) goto continue_b61;
            v12 = (struct s_145491310_33 *)local_c8;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b61;
            v15 = *(ptr_u *)local_c8;
            if (v15 == NULL) goto continue_b61;
            v16 = v15 + v13 * *(uint32_u *)(local_c8 + 8);
            if (sub_144dd7510(*(uint32_u *)(v16 + 156)) != 0) goto continue_b61;
            local_98 = *(uint128_t *)(v16 + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = local_78;
            v17 = (uint32_t)sub_145234840(a1, &local_a8);
            if (v17 == -1) goto continue_b61;
            v18 = a1->f0x10_32;
            v19 = a1->f0x14_32;
            v20 = v18 - v8 + 1;
            v21 = v17 / v20;
            v22 = v17 % v20;
            v23 = a1->f0x18_32;
            v24 = v19 + (uint64_t)(uint32_t)v21 - 1;
            v25 = (uint32_t)v22 + (uint64_t)(uint32_t)v8 - 1;
            if (v21 < 1 || v22 < 1 || v18 < v25) {
                v26 = v18;
                v27 = v19;
                v28 = v23;
            } else if (v23 < v24) {
                v26 = v18;
                v27 = v19;
                v28 = v23;
            } else {
                v29 = (uint64_t)v9 + (uint64_t)(uint32_t)((uint32_t)v22 + (uint64_t)((v24 - v19) * v20) - 1) * 40 + 28;
                *(float_u *)v29 = 0.5f + *(float_u *)v29;
                v26 = a1->f0x10_32;
                v27 = a1->f0x14_32;
                v28 = a1->f0x18_32;
            }
            v30 = v22 + v8;
            v31 = v19 + v21;
            v32 = v22 < 0;
            if (!v32) {
                if (v26 >= v30) {
                    if (v27 < v31) {
                        if (v28 >= v24) {
                            v33 = (uint64_t)v9 + (uint64_t)(uint32_t)((v26 - v8 + 1) * (v24 - v27) + v22) * 40 + 28;
                            *(float_u *)v33 = 0.5f + *(float_u *)v33;
                            v26 = a1->f0x10_32;
                            v27 = a1->f0x14_32;
                            v28 = a1->f0x18_32;
                        }
                    }
                }
            }
            v34 = v8 > v30 + 1;
            if (!v34) {
                if (v26 > v30) {
                    if (v27 < v31) {
                        if (v28 >= v24) {
                            v35 = (uint64_t)v9 + (uint64_t)(uint32_t)((uint32_t)v22 + (uint64_t)(uint32_t)((v26 - v8 + 1) * (v24 - v27)) + 1) * 40 + 28;
                            *(float_u *)v35 = 0.5f + *(float_u *)v35;
                            v26 = a1->f0x10_32;
                            v27 = a1->f0x14_32;
                            v28 = a1->f0x18_32;
                        }
                    }
                }
            }
            v36 = v22 < 1;
            if (!v36) {
                if (v26 >= v25) {
                    if (v31 >= v27 && v28 >= v31) {
                        v37 = (uint64_t)v9 + (uint64_t)(uint32_t)((uint32_t)v22 + (uint64_t)(uint32_t)((v31 - v27) * (v26 - v8 + 1)) - 1) * 40 + 28;
                        *(float_u *)v37 = 0.5f + *(float_u *)v37;
                        v26 = a1->f0x10_32;
                        v27 = a1->f0x14_32;
                        v28 = a1->f0x18_32;
                    }
                }
            }
            if (!v32) {
                if (v26 >= v30) {
                    if (v31 >= v27 && v28 >= v31) {
                        v38 = (uint64_t)v9 + (uint64_t)(uint32_t)((v31 - v27) * (v26 - v8 + 1) + v22) * 40 + 28;
                        *(float_u *)v38 = 1.0f + *(float_u *)v38;
                        v26 = a1->f0x10_32;
                        v27 = a1->f0x14_32;
                        v28 = a1->f0x18_32;
                    }
                }
            }
            if (!v34) {
                if (v26 > v30) {
                    if (v31 >= v27 && v28 >= v31) {
                        v39 = (uint64_t)v9 + (uint64_t)(uint32_t)((uint32_t)v22 + (uint64_t)(uint32_t)((v31 - v27) * (v26 - v8 + 1)) + 1) * 40 + 28;
                        *(float_u *)v39 = 0.5f + *(float_u *)v39;
                        v26 = a1->f0x10_32;
                        v27 = a1->f0x14_32;
                        v28 = a1->f0x18_32;
                    }
                }
            }
            v40 = v31 + 1;
            if (!v36) {
                if (v26 >= v25) {
                    if (v40 >= v27 && v28 > v31) {
                        v41 = (uint64_t)v9 + (uint64_t)(uint32_t)((uint32_t)v22 + (uint64_t)(uint32_t)((v40 - v27) * (v26 - v8 + 1)) - 1) * 40 + 28;
                        *(float_u *)v41 = 0.5f + *(float_u *)v41;
                        v26 = a1->f0x10_32;
                        v27 = a1->f0x14_32;
                        v28 = a1->f0x18_32;
                    }
                }
            }
            if (!v32) {
                if (v26 >= v30) {
                    if (v40 >= v27 && v28 > v31) {
                        v42 = (uint64_t)v9 + (uint64_t)(uint32_t)((v40 - v27) * (v26 - v8 + 1) + v22) * 40 + 28;
                        *(float_u *)v42 = 0.5f + *(float_u *)v42;
                        v26 = a1->f0x10_32;
                        v27 = a1->f0x14_32;
                        v28 = a1->f0x18_32;
                    }
                }
            }
            if (v34) goto continue_b61;
            if (v26 <= v30) goto continue_b61;
            if (v40 >= v27 && v28 > v31) {
                v43 = (uint64_t)v9 + (uint64_t)(uint32_t)((uint32_t)v22 + (uint64_t)(uint32_t)((v40 - v27) * (v26 - v8 + 1)) + 1) * 40 + 28;
                *(float_u *)v43 = 0.5f + *(float_u *)v43;
            }
        continue_b61:
            v10 = v10 + 40;
        } while (local_c0 != v10);
    }
    v44 = (uint32_t)sub_145211700((void *)v1 + 7600);
    if (v44 < 1) {
        return;
    }
    v45 = 0;
    for (;;) {
        sub_1451c86b0(sub_1451c86c0(a2->f0x2a070_64 + 7600, v45), &local_88);
        local_b8 = local_88;
        v46 = (uint32_t)sub_145234840(a1, &local_b8);
        if (v46 != -1) {
            v47 = a1->f0x10_32;
            v48 = a1->f0xc_32;
            v49 = v47 - v48 + 1;
            v50 = v46 / v49;
            v51 = v46 % v49;
            v52 = a1->f0x14_32;
            v53 = a1->f0x18_32;
            v54 = (uint32_t)v51 + (uint64_t)(uint32_t)v48 - 1;
            v55 = v52 + (uint64_t)(uint32_t)v50 - 1;
            if (v50 < 1 || v51 < 1 || v47 < v54) {
                v56 = v47;
                v57 = v52;
                v58 = v53;
            } else if (v53 < v55) {
                v56 = v47;
                v57 = v52;
                v58 = v53;
            } else {
                v59 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v51 + (uint64_t)((v55 - v52) * v49) - 1) * 40 + 32;
                *(float_u *)v59 = 0.5f + *(float_u *)v59;
                v56 = a1->f0x10_32;
                v57 = a1->f0x14_32;
                v58 = a1->f0x18_32;
            }
            v60 = v51 + v48;
            v61 = v52 + v50;
            v62 = v51 < 0;
            if (!v62) {
                if (v56 >= v60) {
                    if (v57 < v61) {
                        if (v58 >= v55) {
                            v63 = a1->f0x48_64 + (uint64_t)(uint32_t)((v56 - v48 + 1) * (v55 - v57) + v51) * 40 + 32;
                            *(float_u *)v63 = 0.5f + *(float_u *)v63;
                            v56 = a1->f0x10_32;
                            v57 = a1->f0x14_32;
                            v58 = a1->f0x18_32;
                        }
                    }
                }
            }
            v64 = v48 > v60 + 1;
            if (!v64) {
                if (v56 > v60) {
                    if (v57 < v61) {
                        if (v58 >= v55) {
                            v65 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v51 + (uint64_t)(uint32_t)((v56 - v48 + 1) * (v55 - v57)) + 1) * 40 + 32;
                            *(float_u *)v65 = 0.5f + *(float_u *)v65;
                            v56 = a1->f0x10_32;
                            v57 = a1->f0x14_32;
                            v58 = a1->f0x18_32;
                        }
                    }
                }
            }
            v66 = v51 < 1;
            if (!v66) {
                if (v56 >= v54) {
                    if (v61 >= v57 && v58 >= v61) {
                        v67 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v51 + (uint64_t)(uint32_t)((v61 - v57) * (v56 - v48 + 1)) - 1) * 40 + 32;
                        *(float_u *)v67 = 0.5f + *(float_u *)v67;
                        v56 = a1->f0x10_32;
                        v57 = a1->f0x14_32;
                        v58 = a1->f0x18_32;
                    }
                }
            }
            if (!v62) {
                if (v56 >= v60) {
                    if (v61 >= v57 && v58 >= v61) {
                        v68 = a1->f0x48_64 + (uint64_t)(uint32_t)((v61 - v57) * (v56 - v48 + 1) + v51) * 40 + 32;
                        *(float_u *)v68 = 1.0f + *(float_u *)v68;
                        v56 = a1->f0x10_32;
                        v57 = a1->f0x14_32;
                        v58 = a1->f0x18_32;
                    }
                }
            }
            if (!v64) {
                if (v56 > v60) {
                    if (v61 >= v57 && v58 >= v61) {
                        v69 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v51 + (uint64_t)(uint32_t)((v61 - v57) * (v56 - v48 + 1)) + 1) * 40 + 32;
                        *(float_u *)v69 = 0.5f + *(float_u *)v69;
                        v56 = a1->f0x10_32;
                        v57 = a1->f0x14_32;
                        v58 = a1->f0x18_32;
                    }
                }
            }
            v70 = v61 + 1;
            if (!v66) {
                if (v56 >= v54) {
                    if (v70 >= v57 && v58 > v61) {
                        v71 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v51 + (uint64_t)(uint32_t)((v70 - v57) * (v56 - v48 + 1)) - 1) * 40 + 32;
                        *(float_u *)v71 = 0.5f + *(float_u *)v71;
                        v56 = a1->f0x10_32;
                        v57 = a1->f0x14_32;
                        v58 = a1->f0x18_32;
                    }
                }
            }
            if (!v62) {
                if (v56 >= v60) {
                    if (v70 >= v57 && v58 > v61) {
                        v72 = a1->f0x48_64 + (uint64_t)(uint32_t)((v70 - v57) * (v56 - v48 + 1) + v51) * 40 + 32;
                        *(float_u *)v72 = 0.5f + *(float_u *)v72;
                        v56 = a1->f0x10_32;
                        v57 = a1->f0x14_32;
                        v58 = a1->f0x18_32;
                    }
                }
            }
            if (!v64) {
                if (v56 > v60) {
                    if (v70 >= v57 && v58 > v61) {
                        v73 = a1->f0x48_64 + (uint64_t)(uint32_t)((uint32_t)v51 + (uint64_t)(uint32_t)((v70 - v57) * (v56 - v48 + 1)) + 1) * 40 + 32;
                        *(float_u *)v73 = 0.5f + *(float_u *)v73;
                    }
                }
            }
        }
        v74 = v45 + 1;
        if ((uint32_t)v44 == v74) break;
        v45 = v74;
    }
    return;
}
