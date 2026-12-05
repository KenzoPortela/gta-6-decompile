#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145480e30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000eac0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140117a50.h"
#include "unsorted/14019a000.h"
#include "unsorted/1404b6540.h"
#include "unsorted/14067b160.h"
#include "unsorted/1407558c0.h"
#include "unsorted/140b7b4f0.h"
#include "unsorted/140ba3960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eac490.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/145121f70.h"
#include "unsorted/14535f4c0.h"

void sub_145480e30(struct s_145480e30_0 *a1)
{
    struct s_145480e30_32 *v1;
    uint8_t local_98[136];

    v1 = (struct s_145480e30_32 *)a1->f0xe8_64;
    if (v1 != NULL && v1->f0xc_32 != 0) {
        sub_144eac4a0(local_98, a1->f0xd0_64, a1, 0xffffffff);
        sub_145480e90(a1->f0xe8_64);
        sub_144eac600(local_98);
    }
    return;
}

void sub_145480e90(struct s_145480e90_0 *a1)
{
    struct s_145480e90_32 *v1;
    uint32_t v2, v6, v8, v10, v30, v35, v40, v42, v44, v47, v52, v55, v60, v66, v67, v70;
    void *v3, *v21, *v23, *v24, *v25, *v28, *v29, *v31, *v45, *v46, *v48, *v59, *v62, *v64;
    uint64_t v4, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v32, v34, v36, v38, v41, v49, v50,
        v51, v53, v56, v61;
    struct s_145480e90_33 *v5;
    uint8_t v7;
    uint16_t v20, v27, v69;
    struct s_145480e90_34 *v26;
    struct s_145480e90_44 *v33;
    struct s_145480e90_35 *v37;
    struct s_145480e90_36 *v39;
    struct s_145480e90_37 *v43;
    struct s_145480e90_40 *v54, *v57;
    struct s_145480e90_39 *v58;
    struct s_145480e90_42 *v63;
    struct s_145480e90_43 *v65;
    struct s_145480e90_38 *v68;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = (struct s_145480e90_32 *)sub_145121f70();
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        while (*(uint64_u *)(v3 + (v4 << 3)) == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b38;
        }
    }
    if ((uint32_t)v4 != v2) {
        local_8c = 0xffffffff;
        local_68 = 0;
        local_78 = (uint64_t)a1;
        local_80 = v2;
        local_88 = (uint64_t)v3;
        local_70 = (uint64_t)a1 + 88;
        v5 = *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v4 << 3));
        v6 = v2;
        for (;;) {
            if (v5 != NULL) {
                v5->f0x38_16 = v5->f0x38_16 + 1;
                v7 = 1;
                v8 = *(uint32_u *)local_70;
                if (v8 == 0) {
                    v9 = v8;
                } else {
                    v10 = v8 - 1;
                    v11 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
                    v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                    v13 = (v12 >> 33) ^ v12;
                    v14 = a1->f0x60_64;
                    v15 = v10 & (uint32_t)v13;
                    v16 = *(uint64_u *)(v14 + (v15 << 7));
                    if (v16 == 0) {
                        v9 = v10;
                    } else {
                        for (;;) {
                            v17 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                            v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                            v19 = (v18 >> 33) ^ v18;
                            v7 = v19 != v13;
                            if (v19 == v13) {
                                v9 = v10;
                                break;
                            }
                            v15 = (uint32_t)(((v15 << 7) + (v14 + 128) - v14) >> 7) & v10;
                            v16 = *(uint64_u *)(v14 + (v15 << 7));
                            if (v16 == 0) {
                                v9 = v10;
                                break;
                            }
                        }
                    }
                }
                v20 = v5->f0x38_16;
                v5->f0x38_16 = v20 - 1;
                if (v20 == 1) {
                    VCALL(v5, 0)(v5, 1, v9);
                    if (v7 != 0) {
                        v6 = local_80;
                        v3 = (void *)local_88;
                        a1 = (struct s_145480e90_0 *)local_78;
                        goto L_b33;
                    }
                } else if (v7 != 0) {
                    v3 = (void *)local_88;
                    goto L_b33;
                }
                local_60 = (uint64_t)v5;
                v5->f0x38_16 = v5->f0x38_16 + 1;
                sub_14535f4c0(local_70, local_58, &local_60);
                v21 = *(ptr_u *)local_58;
                v22 = *(uint32_u *)&local_58[12];
                if (*(uint8_t *)&local_58[16] == 1) {
                    v23 = v21 + (v22 << 7);
                    v24 = v23 + 24;
                    *(ptr_u *)(v23 + 16) = v24;
                    *(uint64_u *)(v23 + 8) = 8;
                    *(v256_u *)v24 = v256(0, 0, 0, 0);
                    *(v256_u *)(v23 + 56) = v256(0, 0, 0, 0);
                    v25 = v23 + 88;
                    *(uint64_u *)v25 = 0;
                    *(ptr_u *)(v23 + 96) = v23 + 104;
                    *(uint32_u *)v25 = 2;
                    *(uint8_t *)(v23 + 120) = 0;
                }
                v26 = (struct s_145480e90_34 *)local_60;
                if (v26 != NULL) {
                    v27 = v26->f0x38_16;
                    v26->f0x38_16 = v27 - 1;
                    if (v27 == 1) {
                        VCALL(v26, 0)(v26, 1);
                    }
                }
                v28 = v21 + (v22 << 7);
                v29 = v28 + 8;
                *(uint8_t *)(v28 + 120) = 1;
                local_98 = (uint64_t)v29;
                v30 = *(uint32_u *)v29;
                v31 = *(ptr_u *)(v28 + 16);
                if (v1 == NULL) {
                    if (v30 == 0) {
                        v32 = 0;
                    } else {
                        v32 = 0;
                        while (*(uint64_u *)(v31 + (v32 << 3)) == 0) {
                            v32 = v32 + 1;
                            if (v30 == v32) goto L_b32;
                        }
                    }
                    if ((uint32_t)v32 != v30) {
                        v33 = *(ptr_u *)(v31 + ((uint64_t)(uint32_t)v32 << 3));
                        for (;;) {
                            v34 = VCALL(v5, 1)(v5);
                            if (v33->f0x10_8 == 0) {
                                VCALL(v33, 5)(v33, v34);
                            }
                            for (;;) {
                                v35 = (uint32_t)v32 + 1;
                                if (v35 >= v30) {
                                    if (v30 == v35) goto L_b32;
                                    v32 = v35;
                                } else {
                                    v33 = *(ptr_u *)(v31 + ((uint64_t)v35 << 3));
                                    if (v33 != NULL) break;
                                    v32 = v35;
                                }
                            }
                            v32 = v35;
                        }
                    }
                } else {
                    if (v30 == 0) {
                        v36 = 0;
                    } else {
                        v36 = 0;
                        while (*(uint64_u *)(v31 + (v36 << 3)) == 0) {
                            v36 = v36 + 1;
                            if (v30 == v36) goto L_b32;
                        }
                    }
                    if ((uint32_t)v36 != v30) {
                        v37 = *(ptr_u *)(v31 + ((uint64_t)(uint32_t)v36 << 3));
                        for (;;) {
                            v38 = v37->f0x20_64;
                            if (local_68 != v38) {
                                v39 = (struct s_145480e90_36 *)v1->f0x78_64;
                                local_8c = (uint32_t)sub_140b7b4f0(v39->f0x4_32, v39->f0x8_64, v38);
                                local_68 = v38;
                            }
                            v40 = local_8c;
                            sub_144eac490(v1, v40);
                            v41 = VCALL(v5, 1)(v5, v40);
                            if (v37->f0x10_8 == 0) {
                                VCALL(v37, 5)(v37, v41);
                            }
                            for (;;) {
                                v42 = (uint32_t)v36 + 1;
                                if (v42 >= v30) {
                                    if (v30 == v42) goto L_b32;
                                    v36 = v42;
                                } else {
                                    v37 = *(ptr_u *)(v31 + ((uint64_t)v42 << 3));
                                    if (v37 != NULL) break;
                                    v36 = v42;
                                }
                            }
                            v36 = v42;
                        }
                    }
                }
            L_b32:
                v43 = (struct s_145480e90_37 *)local_98;
                a1 = (struct s_145480e90_0 *)local_78;
                v3 = (void *)local_88;
                v6 = local_80;
                v43->f0x70_8 = 0;
                v44 = v43->f0x54_32;
                if (v44 != 0) {
                    v45 = (void *)v43->f0x58_64;
                    v46 = v45;
                    v47 = v43->f0x0_32;
                    v48 = (void *)v43->f0x8_64;
                    do {
                        v49 = *(uint64_u *)v46;
                        if (v47 == 0) {
                            v50 = 0;
                        } else {
                            v50 = 0;
                            while (*(uint64_u *)(v48 + (v50 << 3)) == 0) {
                                v50 = v50 + 1;
                                if (v47 == v50) goto continue_b61;
                            }
                        }
                        if ((uint32_t)v50 == v47) goto continue_b61;
                        v51 = *(uint64_u *)(v48 + ((uint64_t)(uint32_t)v50 << 3));
                        for (; v51 != v49; v50 = v52) {
                            for (;;) {
                                v52 = (uint32_t)v50 + 1;
                                if (v52 >= v47) {
                                    if (v52 == v47) goto continue_b61;
                                    v50 = v52;
                                } else {
                                    v51 = *(uint64_u *)(v48 + ((uint64_t)v52 << 3));
                                    if (v51 != 0) break;
                                    v50 = v52;
                                }
                            }
                        }
                        if ((uint32_t)v50 == v47) goto continue_b61;
                        do {
                            v53 = (uint32_t)v50;
                            if (*(uint64_u *)(v48 + (v53 << 3)) != 0) {
                                v54 = (struct s_145480e90_40 *)local_98;
                                sub_1404b6540(v54, v48 + (v53 << 3));
                                v47 = v54->f0x0_32;
                                v48 = (void *)v54->f0x8_64;
                                goto continue_b61;
                            }
                            v55 = (uint32_t)v50 + 1;
                            v50 = v55;
                        } while (v47 != v55);
                        v56 = v47;
                        v57 = (struct s_145480e90_40 *)local_98;
                        sub_1404b6540(v57, v48 + (v56 << 3));
                        v47 = v57->f0x0_32;
                        v48 = (void *)v57->f0x8_64;
                    continue_b61:
                        v46 = v46 + 8;
                    } while ((uint64_t)v46 != (uint64_t)v45 + ((uint64_t)v44 << 3));
                    v58 = (struct s_145480e90_39 *)local_98;
                    v59 = (void *)v58->f0x58_64;
                    v60 = v58->f0x54_32;
                    if (v60 != 0) {
                        v61 = 0;
                        do {
                            v62 = *(ptr_u *)(v59 + v61);
                            if (v62 != NULL) {
                                VCALL(v62, 2)(v62);
                            }
                            v61 = v61 + 8;
                        } while ((uint64_t)v60 << 3 != v61);
                        v59 = *(ptr_u *)(local_98 + 88);
                    }
                    v63 = (struct s_145480e90_42 *)local_98;
                    v64 = (void *)v63 + 96;
                    v63->f0x54_32 = 0;
                    if (((v59 == NULL) | (v64 == v59)) == 0) {
                        sub_144d9c130(v59);
                    }
                    v65 = (struct s_145480e90_43 *)local_98;
                    v65->f0x58_64 = (uint64_t)v64;
                    v65->f0x50_32 = 2;
                    v6 = local_80;
                    v3 = (void *)local_88;
                    a1 = (struct s_145480e90_0 *)local_78;
                }
            }
            for (;;) {
            L_b33:
                v66 = (uint32_t)v4 + 1;
                if (v66 >= v6) {
                    if (v66 == v6) {
                        v3 = (void *)a1->f0x10_64;
                        goto L_b38;
                    }
                    v4 = v66;
                } else {
                    v5 = *(ptr_u *)(v3 + ((uint64_t)v66 << 3));
                    if (v5 != NULL) break;
                    v4 = v66;
                }
            }
            v4 = v66;
        }
    }
L_b38:
    v67 = a1->f0xc_32;
    for (; v67 != 0; v3 = (uint64_t)v3 + 8) {
        v68 = *(ptr_u *)v3;
        if (v68 == NULL) continue;
        v69 = v68->f0x38_16;
        v68->f0x38_16 = v69 - 1;
        if (v69 == 1) {
            VCALL(v68, 0)(v68, 1);
        }
        *(uint64_u *)v3 = 0;
        v70 = a1->f0xc_32 - 1;
        a1->f0xc_32 = v70;
        v67 = v70;
    }
    return;
}
