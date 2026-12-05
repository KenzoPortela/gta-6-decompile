#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447bfa0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14038b000.h"
#include "unsorted/1407558c0.h"
#include "unsorted/14332e730.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e68150.h"

void sub_14447bfa0(uint64_t a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v9, v11, v13, v14, v15, v16, v17, v20, v22, v24, v26, v31, v32, v33, v34, v35, v36,
        v38, v40, v43, v47, v54, v55, v58;
    struct s_14447bfa0_32 *v2;
    struct s_14447bfa0_33 *v4;
    struct s_14447bfa0_34 *v5;
    struct s_14447bfa0_35 *v6;
    uint64_t v7, v8, v21, v29, v30, v42, v46, v52, v53, v56, v60;
    struct s_14447bfa0_36 *v10;
    struct s_14447bfa0_37 *v12;
    void *v18, *v19, *v27, *v28, *v39, *v44, *v45, *v50, *v51, *v59;
    struct s_14447bfa0_38 *v23;
    int32_t v25, v49;
    struct s_14447bfa0_39 *v37;
    struct s_14447bfa0_40 *v41;
    struct s_14447bfa0_41 *v48;
    struct s_14447bfa0_42 *v57;
    uint32_t local_68;
    uint32_t local_60;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a5;
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v3 = 30;
    } else {
        v4 = (struct s_14447bfa0_33 *)sub_144dd7540(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 30;
            a1 = (uint32_t)a1;
            a2 = (uint32_t)a2;
        } else {
            v5 = (struct s_14447bfa0_34 *)v4->f0x898_64;
            if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
                v6 = (struct s_14447bfa0_35 *)v5->f0x20_64;
                v7 = (uint32_t)a2;
                v8 = (uint32_t)a1;
                if (v6 == NULL) {
                    v3 = 30;
                    a1 = v8;
                    a2 = v7;
                } else {
                    v9 = (uint32_t)v6->f0x3da_8 & 0x1f;
                    if ((uint8_t)v9 > 7 || !(lshr32(208, v9) & 1)) {
                        v10 = (struct s_14447bfa0_36 *)sub_144e68150(v5->f0x9c_32);
                        if (v10 == NULL) {
                            v11 = v9;
                        } else {
                            v12 = *(ptr_u *)&g_14a922f20;
                            if (v12 == NULL) {
                                v13 = v9;
                                v11 = v13;
                            } else {
                                v14 = v10->f0x2e0_32;
                                *(uint32_u *)local_50 = v14;
                                if (v14 == 0) {
                                    v15 = v9;
                                    v11 = v15;
                                } else {
                                    if (v12->f0x20_8 != 1 || v12->f0x21_8 == 1) {
                                        v16 = v12->f0x14_32;
                                        if (v16 == 0) {
                                            v17 = v9;
                                            v11 = v17;
                                            goto L_b34;
                                        }
                                        v18 = (void *)v12->f0x18_64;
                                        v19 = *(ptr_u *)&g_14ab83ec0;
                                        v20 = *(uint32_u *)local_50;
                                        local_48 = (uint64_t)v18;
                                        v21 = 0;
                                        for (;;) {
                                            v22 = *(uint32_u *)(v18 + v21);
                                            v23 = v19 + v22;
                                            if (*(uint32_u *)((v22 != 0 ? (uint64_t)v23 : (uint64_t)v22) + 32) == v20) break;
                                            v21 = v21 + 4;
                                            if ((uint64_t)v16 << 2 == v21) {
                                                v24 = v9;
                                                v11 = v24;
                                                goto L_b34;
                                            }
                                        }
                                    } else {
                                        v25 = v12->f0x14_32 - 1;
                                        if (v25 < 0) {
                                            v26 = v9;
                                            v11 = v26;
                                            goto L_b34;
                                        }
                                        v27 = (void *)v12->f0x18_64;
                                        v28 = *(ptr_u *)&g_14ab83ec0;
                                        local_48 = (uint64_t)v27;
                                        v29 = 0;
                                        v30 = (uint32_t)v25;
                                        for (;;) {
                                            v31 = (uint32_t)(v29 + v30) >> 1;
                                            v32 = *(uint32_u *)(v27 + ((uint64_t)v31 << 2));
                                            v23 = v28 + v32;
                                            v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v23 : (uint64_t)v32) + 32);
                                            v34 = *(uint32_u *)local_50;
                                            if (v33 == v34) break;
                                            if (v33 > v34) {
                                                v30 = v31 - 1;
                                            } else {
                                                v29 = v31 + 1;
                                            }
                                            if ((int32_t)v29 > (int32_t)v30) {
                                                v35 = v9;
                                                v11 = v35;
                                                goto L_b34;
                                            }
                                        }
                                    }
                                    if (v23 == NULL) {
                                        v36 = v9;
                                        v11 = v36;
                                    } else if (v23->f0x19_8 != 1) {
                                        v11 = v9;
                                    } else {
                                        v37 = (struct s_14447bfa0_39 *)v23->f0x10_64;
                                        v38 = v37->f0x5c_32;
                                        v39 = (void *)v37->f0x60_64;
                                        *(ptr_u *)local_50 = v39;
                                        if ((uint8_t)sub_1402f4220(v38, v39, 0xba36579a) != 0) {
                                            v11 = 4;
                                        } else if ((uint8_t)sub_1402f4220(v38, *(uint64_u *)local_50, 0xe6444fbb) != 0) {
                                            v11 = 4;
                                        } else if ((uint8_t)sub_1402f4220(v38, *(uint64_u *)local_50, 0x71951a8c) != 0) {
                                            v11 = 7;
                                        } else {
                                            v40 = (uint8_t)sub_1402f4220(v38, *(uint64_u *)local_50, 0x586d7d8e) != 0 ? 6 : v9;
                                            v11 = v40;
                                        }
                                    }
                                }
                            }
                        }
                    L_b34:
                        v41 = *(ptr_u *)&g_14a922f30;
                        if (v41 == NULL) {
                            v3 = v11;
                            a1 = v8;
                            a2 = v7;
                        } else {
                            v42 = v6->f0x60_64;
                            if (v42 == 0) {
                                v3 = v11;
                                a1 = v8;
                                a2 = v7;
                            } else {
                                if (v41->f0x20_8 != 1 || v41->f0x21_8 == 1) {
                                    v43 = v41->f0x14_32;
                                    if (v43 == 0) {
                                        v3 = v11;
                                        a1 = v8;
                                        a2 = v7;
                                        goto L_b57;
                                    }
                                    *(uint32_u *)local_50 = v11;
                                    v44 = (void *)v41->f0x18_64;
                                    v45 = *(ptr_u *)&g_14ab83ec0;
                                    v46 = 0;
                                    for (;;) {
                                        v47 = *(uint32_u *)(v44 + v46);
                                        v48 = v45 + v47;
                                        if (*(uint64_u *)((v47 != 0 ? (uint64_t)v48 : (uint64_t)v47) + 32) == v42) break;
                                        v46 = v46 + 4;
                                        if ((uint64_t)v43 << 2 == v46) {
                                            v3 = *(uint32_u *)local_50;
                                            a1 = v8;
                                            a2 = v7;
                                            goto L_b57;
                                        }
                                    }
                                } else {
                                    v49 = v41->f0x14_32 - 1;
                                    if (v49 < 0) {
                                        v3 = v11;
                                        a1 = v8;
                                        a2 = v7;
                                        goto L_b57;
                                    }
                                    *(uint32_u *)local_50 = v11;
                                    v50 = (void *)v41->f0x18_64;
                                    v51 = *(ptr_u *)&g_14ab83ec0;
                                    v52 = 0;
                                    v53 = (uint32_t)v49;
                                    for (;;) {
                                        v54 = (uint32_t)(v52 + v53) >> 1;
                                        v55 = *(uint32_u *)(v50 + ((uint64_t)v54 << 2));
                                        v48 = v51 + v55;
                                        v56 = *(uint64_u *)((v55 != 0 ? (uint64_t)v48 : (uint64_t)v55) + 32);
                                        if (v56 == v42) break;
                                        if (v56 > v42) {
                                            v53 = v54 - 1;
                                        } else {
                                            v52 = v54 + 1;
                                        }
                                        if ((int32_t)v52 > (int32_t)v53) {
                                            v3 = *(uint32_u *)local_50;
                                            a1 = v8;
                                            a2 = v7;
                                            goto L_b57;
                                        }
                                    }
                                }
                                if (v48 == NULL) {
                                    v3 = *(uint32_u *)local_50;
                                    a1 = v8;
                                    a2 = v7;
                                } else if (v48->f0x19_8 != 1) {
                                    v3 = *(uint32_u *)local_50;
                                    a1 = v8;
                                    a2 = v7;
                                } else {
                                    v57 = (struct s_14447bfa0_42 *)v48->f0x10_64;
                                    v58 = v57->f0x54_32;
                                    v59 = (void *)v57->f0x58_64;
                                    if ((uint8_t)sub_1402f4220(v58, v59, 0xba36579a) != 0) {
                                        v3 = 4;
                                        a1 = (uint32_t)a1;
                                        a2 = (uint32_t)a2;
                                    } else if ((uint8_t)sub_1402f4220(v58, v59, 0xe6444fbb) != 0) {
                                        v3 = 4;
                                        a1 = v8;
                                        a2 = v7;
                                    } else if ((uint8_t)sub_1402f4220(v58, v59, 0x71951a8c) != 0) {
                                        v3 = 7;
                                        a1 = v8;
                                        a2 = v7;
                                    } else {
                                        v60 = sub_1402f4220(v58, v59, 0x586d7d8e);
                                        v3 = (uint8_t)v60 != 0 ? 6 : *(uint32_u *)local_50;
                                        a1 = v8;
                                        a2 = v7;
                                    }
                                }
                            }
                        }
                    } else {
                        v3 = v9;
                        a1 = v8;
                        a2 = v7;
                    }
                }
            } else {
                v3 = 30;
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
            }
        }
    }
L_b57:
    local_60 = v1;
    local_68 = a4;
    sub_143330700(a1, a2, v3, a3);
    return;
}
