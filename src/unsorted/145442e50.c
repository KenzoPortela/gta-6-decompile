#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145442e50.h"
#include "unsorted/140005030.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1409de670.h"
#include "unsorted/14501ae20.h"
#include "unsorted/1454432a0.h"

int8_t sub_145442e50(void *a1, struct s_145442e50_1 *a2, struct s_145442e50_2 *a3, struct s_145442e50_3 *a4)
{
    uint64_t v1, v4, v9, v10, v16, v18, v20, v21, v25, v30, v32, v34, v43, v45;
    uint32_t v2, v3, v8, v13, v26, v31, v37, v46;
    int16_t v5;
    void *v6, *v7, *v19, *v23, *v27, *v28, *v33, *v41, *v42, *v47, *v48;
    struct s_145442e50_33 *v11;
    uint16_t v12, v36;
    uint8_t v14, v17, v40;
    struct s_145442e50_1 *v15, *v24, *v29, *v39, *v44, *v49;
    struct s_145442e50_37 *v22;
    struct s_145442e50_34 *v35;
    bool v38;
    struct s_145442e50_36 *v50;
    uint64_t local_80;
    uint8_t local_78[48];
    uint8_t local_48[8];

    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    if (a2->f0x2c_8 > 2 || a3->f0x2c_8 > 2) {
        return 0;
    }
    if ((void *)a2 == a3) {
        v1 = 0;
        return 1;
    }
    v2 = a4->f0x0_32;
    v3 = a4->f0x4_32;
    if ((uint8_t)sub_14501b630(a2->f0xc_32, a2->f0x10_32, v2, v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14501b630(a3->f0xc_32, a3->f0x10_32, v2, v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1409def80(a2, a3) == 0) {
        return 0;
    }
    v4 = a2->f0x14_16;
    v5 = a2->f0x26_16;
    *(ptr_u *)&local_78[8] = a1;
    v6 = *(ptr_u *)(*(uint64_u *)(a1 + (v4 << 3) + 3120) + 16);
    v7 = v6 + ((uint64_t)(uint32_t)v5 << 5);
    v8 = *(uint32_u *)(v7 + 4);
    *(ptr_u *)&local_78[24] = v6;
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff) {
        v10 = 0;
    } else if ((uint32_t)v9 > 4799) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)(a1 + (v9 << 3) + 3120);
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x8_16;
            v13 = v8 >> 16;
            v14 = v11->f0x48_16 != 0;
            if (v13 >= v12 || ((v12 != 0) | v14) == 0) {
                v10 = 0;
            } else {
                v10 = (uint64_t)v13 * 52 + v11->f0x0_64;
            }
        }
    }
    *(uint64_u *)local_78 = v10;
    local_80 = (uint64_t)a2;
    *(ptr_u *)&local_78[16] = a3;
    if (*(uint8_t *)(v7 + 27) != 0) {
        v15 = a2;
        v16 = v5;
        for (;;) {
            v17 = v15->f0x2c_8;
            if (v17 > 2) {
                v18 = v15->f0x14_16;
                v19 = *(ptr_u *)&local_78[8];
                v20 = *(uint64_u *)local_78;
                v21 = (int16_t)v15->f0x26_16;
                *(uint64_u *)&local_78[32] = v16;
                v22 = *(ptr_u *)(v19 + (v18 << 3) + 3120);
                *(uint64_u *)&local_78[40] = v20;
                v23 = (void *)v22->f0x10_64;
                v24 = NULL;
                v25 = v17;
                for (;;) {
                    v26 = *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v21 << 5) + 4);
                    v27 = *(ptr_u *)(v19 + ((uint64_t)(uint16_t)v26 << 3) + 3120);
                    if (v27 == NULL) {
                        v1 = v26;
                    } else {
                        v28 = *(ptr_u *)v27;
                        if (v28 == NULL) {
                            v1 = v26;
                        } else {
                            v1 = (uint64_t)(v26 >> 16) * 52;
                            v29 = v28 + v1;
                            if ((uint64_t)v29 != *(uint64_u *)&local_78[40]) {
                                v1 = sub_14501b630(v29->f0xc_32, v29->f0x10_32, a4->f0x0_32, a4->f0x4_32);
                                if ((uint8_t)v1 == 0) {
                                    a3 = *(ptr_u *)&local_78[16];
                                    v16 = *(uint64_u *)&local_78[32];
                                    goto continue_b51;
                                }
                                v16 = *(uint64_u *)&local_78[32];
                                a3 = *(ptr_u *)&local_78[16];
                                if (v24 != NULL) goto break_b15;
                                v24 = v29;
                                goto continue_b51;
                            }
                        }
                    }
                    a3 = *(ptr_u *)&local_78[16];
                continue_b51:
                    if (v25 == 1) {
                        if (v24 == a2 || v24 == NULL) goto break_b15;
                        *(ptr_u *)local_78 = v15;
                        local_80 = (uint64_t)v24;
                        v15 = v24;
                        break;
                    }
                    v21 = v21 + 1;
                    v19 = *(ptr_u *)&local_78[8];
                    v25 = v25 - 1;
                }
            } else {
                v1 = sub_1454432a0(*(uint64_u *)&local_78[8], &local_80, local_78, local_48, a2);
                if ((uint8_t)v1 == 0) break;
                v15 = (struct s_145442e50_1 *)local_80;
                if (v15 == NULL) break;
            }
            if ((void *)v15 == a3) {
                return 1;
            }
        }
    } else {
        v16 = v5;
    }
break_b15:
    if (a2->f0x2c_8 == 1) {
        return 0;
    }
    v30 = *(uint64_u *)&local_78[24] + ((uint64_t)((uint32_t)v16 + 1) << 5);
    v31 = *(uint32_u *)(v30 + 4);
    v32 = (uint64_t)v31 & 0xffff;
    if (v32 == 0xffff) {
        v33 = *(ptr_u *)&local_78[8];
        v34 = 0;
    } else {
        v33 = *(ptr_u *)&local_78[8];
        if ((uint32_t)v32 > 4799) {
            v34 = 0;
        } else {
            v35 = *(ptr_u *)(v33 + (v32 << 3) + 3120);
            if (v35 == NULL) {
                v34 = 0;
            } else {
                v36 = v35->f0x8_16;
                v37 = v31 >> 16;
                v38 = v35->f0x48_16 != 0;
                if (v37 >= v36 || ((v36 != 0) | v38) == 0) {
                    v34 = 0;
                } else {
                    v34 = (uint64_t)v37 * 52 + v35->f0x0_64;
                }
            }
        }
    }
    *(uint64_u *)local_78 = v34;
    local_80 = (uint64_t)a2;
    if (*(uint8_t *)(v30 + 27) == 0) {
        return 0;
    }
    *(ptr_u *)&local_78[24] = a4;
    v39 = a2;
    do {
        v40 = v39->f0x2c_8;
        if (v40 > 2) {
            v41 = *(ptr_u *)local_78;
            v42 = *(ptr_u *)(*(uint64_u *)(v33 + ((uint64_t)v39->f0x14_16 << 3) + 3120) + 16);
            v43 = (int16_t)v39->f0x26_16;
            v44 = NULL;
            v45 = v40;
            do {
                v46 = *(uint32_u *)(v42 + ((uint64_t)(uint32_t)v43 << 5) + 4);
                v47 = *(ptr_u *)(v33 + ((uint64_t)(uint16_t)v46 << 3) + 3120);
                if (v47 == NULL) {
                    v1 = v46;
                    goto continue_b35;
                }
                v48 = *(ptr_u *)v47;
                if (v48 == NULL) {
                    v1 = v46;
                    goto continue_b35;
                }
                v1 = (uint64_t)(v46 >> 16) * 52;
                v49 = v48 + v1;
                if (v49 == v41) goto continue_b35;
                v50 = *(ptr_u *)&local_78[24];
                v1 = sub_14501b630(v49->f0xc_32, v49->f0x10_32, v50->f0x0_32, v50->f0x4_32);
                if ((uint8_t)v1 != 0) {
                    if (v44 != NULL) {
                        return 0;
                    }
                    v44 = v49;
                }
            continue_b35:
                v43 = v43 + 1;
                v33 = *(ptr_u *)&local_78[8];
                v45 = v45 - 1;
            } while (v45 != 0);
            if (v44 == a2 || v44 == NULL) {
                return 0;
            }
            a3 = *(ptr_u *)&local_78[16];
            v33 = *(ptr_u *)&local_78[8];
            *(ptr_u *)local_78 = v39;
            local_80 = (uint64_t)v44;
            v39 = v44;
        } else {
            if ((uint8_t)sub_1454432a0(v33, &local_80, local_78, local_48, a2) == 0) {
                return 0;
            }
            v39 = (struct s_145442e50_1 *)local_80;
            if (v39 == NULL) {
                return 0;
            }
            v1 = 0;
        }
    } while ((void *)v39 != a3);
    return 1;
}
