#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145370c30.h"
#include "unsorted/140006410.h"
#include "unsorted/1406ab7d0.h"
#include "unsorted/1406ab800.h"
#include "unsorted/14135a3b0.h"
#include "unsorted/144074740.h"
#include "unsorted/14536f770.h"

int32_t sub_145370c30(struct class_1465a06b0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v8, v15, v20, v22, v25, v28, v35, v40, v50;
    uint8_t v2, v7, v30, v44;
    bool v3;
    int32_t v4, v5, v10, v12, v14, v18, v21, v24, v27, v31, v34, v39, v42, v43, v47;
    uint32_t v6, v17, v29, v32, v37, v45, v48, v49;
    struct s_145370c30_32 *v9, *v13, *v23, *v33, *v38;
    void *v11, *v16, *v19, *v26, *v36, *v41, *v46;
    uint64_t local_50;

    v1 = a3;
    v2 = 0;
    for (;;) {
        v3 = a2 != NULL;
        v4 = v3 ? 0 : (uint32_t)(v1 - 2);
        for (;;) {
            if (v4 < (int32_t)(v1 - 1)) {
                v5 = a1->f0x490_32;
                if (v5 > 0) {
                    v6 = v5 - 1;
                    v7 = *(uint8_t *)((void *)a1 + v6 + 144);
                    a1->f0x490_32 = v6;
                    if (v7 != 60) {
                        v8 = v7;
                        goto L_b9;
                    }
                } else {
                    v9 = (struct s_145370c30_32 *)a1->f0x8_64;
                    v10 = v9->f0x20_32;
                    if (v10 >= (int32_t)v9->f0x24_32) {
                        local_50 = (uint64_t)a1;
                        v8 = sub_1406ab7d0(v9);
                    } else {
                        v11 = (void *)v9->f0x10_64;
                        v9->f0x20_32 = v10 + 1;
                        v8 = *(uint8_t *)(v11 + v10);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v8 = sub_144074740(a1, (uint8_t)v8);
                    }
                    if ((uint32_t)v8 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v8 = 13;
                        goto L_b10;
                    }
                    if ((uint32_t)v8 != 60) goto L_b9;
                }
                v12 = a1->f0x490_32;
                if (v12 < 1) {
                    v13 = (struct s_145370c30_32 *)a1->f0x8_64;
                    v14 = v13->f0x20_32;
                    if (v14 >= (int32_t)v13->f0x24_32) {
                        local_50 = (uint64_t)a1;
                        v15 = sub_1406ab7d0(v13);
                    } else {
                        v16 = (void *)v13->f0x10_64;
                        v13->f0x20_32 = v14 + 1;
                        v15 = *(uint8_t *)(v16 + v14);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v15 = sub_144074740(a1, (uint8_t)v15);
                    }
                    if ((uint32_t)v15 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v15 = 13;
                        goto L_b23;
                    }
                } else {
                    v17 = v12 - 1;
                    v15 = *(uint8_t *)((void *)a1 + v17 + 144);
                    a1->f0x490_32 = v17;
                }
                if ((uint32_t)v15 != 63 && (uint32_t)v15 != 33) goto L_b23;
                v18 = a1->f0x490_32;
                local_50 = (uint64_t)a1;
                a1->f0x490_32 = v18 + 1;
                *(uint8_t *)((void *)a1 + v18 + 144) = v15;
                if ((uint8_t)sub_1453707b0(a1, "!--", 1) != 0) {
                    v19 = (void *)"-->";
                    sub_1406ab800(a1, v19);
                    continue;
                }
                v20 = sub_1453707b0(a1, "![CDATA[", 0);
                v21 = a1->f0x490_32;
                if ((uint8_t)v20 != 0) {
                    a1->f0x490_32 = v21 + 1;
                    v22 = v21;
                } else {
                    if (v21 == 0) {
                        v23 = (struct s_145370c30_32 *)a1->f0x8_64;
                        v24 = v23->f0x20_32;
                        if (v24 >= (int32_t)v23->f0x24_32) {
                            v25 = sub_1406ab7d0(v23);
                        } else {
                            v26 = (void *)v23->f0x10_64;
                            v23->f0x20_32 = v24 + 1;
                            v25 = *(uint8_t *)(v26 + v24);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v25 = sub_144074740(a1, (uint8_t)v25);
                        }
                        if ((uint32_t)v25 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                        }
                        v27 = a1->f0x490_32;
                        a1->f0x490_32 = v27 + 1;
                        *(uint8_t *)((void *)a1 + v27 + 144) = v25;
                        v28 = a1->f0x490_32;
                    } else {
                        v28 = (uint32_t)v21;
                    }
                    v29 = (uint32_t)v28 - 1;
                    v30 = *(uint8_t *)((void *)a1 + (int32_t)v28 + 143);
                    if (v30 == 33) {
                        a1->f0x490_32 = v29;
                        v31 = v29;
                        v32 = 1;
                        for (;;) {
                            if (v31 < 1) {
                                v33 = (struct s_145370c30_32 *)a1->f0x8_64;
                                v34 = v33->f0x20_32;
                                if (v34 >= (int32_t)v33->f0x24_32) {
                                    v35 = sub_1406ab7d0(v33);
                                } else {
                                    v36 = (void *)v33->f0x10_64;
                                    v33->f0x20_32 = v34 + 1;
                                    v35 = *(uint8_t *)(v36 + v34);
                                }
                                if (a1->f0x52c_32 != 0) {
                                    v35 = sub_144074740(a1, (uint8_t)v35);
                                }
                                if ((uint32_t)v35 == 13) {
                                    a1->f0x528_32 = a1->f0x528_32 + 1;
                                    goto continue_b60;
                                }
                            } else {
                                v37 = v31 - 1;
                                v35 = *(uint8_t *)((void *)a1 + v37 + 144);
                                a1->f0x490_32 = v37;
                            }
                            if ((uint32_t)v35 == 60) {
                                v32 = v32 + 1;
                            } else if ((uint32_t)v35 == 62) {
                                if (v32 == 1) break;
                                v32 = v32 - 1;
                            } else if ((uint32_t)v35 == -1) {
                                a1->f0x536_8 = 1;
                                goto L_b25;
                            }
                        continue_b60:
                            v31 = a1->f0x490_32;
                        }
                        continue;
                    }
                    if ((uint32_t)v28 == 0) {
                        v38 = (struct s_145370c30_32 *)a1->f0x8_64;
                        v39 = v38->f0x20_32;
                        if (v39 >= (int32_t)v38->f0x24_32) {
                            v40 = sub_1406ab7d0(v38);
                        } else {
                            v41 = (void *)v38->f0x10_64;
                            v38->f0x20_32 = v39 + 1;
                            v40 = *(uint8_t *)(v41 + v39);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v40 = sub_144074740(a1, (uint8_t)v40);
                        }
                        if ((uint32_t)v40 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                        }
                        v42 = a1->f0x490_32;
                        a1->f0x490_32 = v42 + 1;
                        *(uint8_t *)((void *)a1 + v42 + 144) = v40;
                        v43 = a1->f0x490_32;
                        v44 = *(uint8_t *)((void *)a1 + v43 + 143);
                        v45 = v43 - 1;
                        v28 = v43;
                    } else {
                        v44 = v30;
                        v45 = v29;
                    }
                    if (v44 == 63) {
                        a1->f0x490_32 = v45;
                        v46 = (void *)"\?>";
                        sub_1406ab800(a1, v46);
                        continue;
                    }
                    a1->f0x490_32 = v28 + 1;
                    v22 = (int32_t)v28;
                }
                *(uint8_t *)((void *)a1 + v22 + 144) = 60;
                goto L_b25;
            L_b9:
                if ((*(uint8_t *)(g_1465a05b0 + (uint8_t)v8) & 2) == 0) {
                    if ((uint32_t)v8 == -1) goto L_b25;
                    v47 = a1->f0x490_32;
                    a1->f0x490_32 = v47 + 1;
                    *(uint8_t *)((void *)a1 + v47 + 144) = v8;
                    if (v3) break;
                    return (v2 & 1) != 0 ? (uint32_t)rbp : (uint32_t)v4;
                }
            L_b10:
                if (a2 == NULL) continue;
                *(uint8_t *)(a2 + v4) = v8;
                v4 = v4 + 1;
                continue;
            }
        L_b25:
            if (a2 != NULL) break;
            return (v2 & 1) != 0 ? (uint32_t)rbp : (uint32_t)v4;
        }
        *(uint8_t *)(a2 + v4) = 0;
        v48 = v4 + 1;
        if (v48 == (uint32_t)v1) goto continue_145370f3e;
        v4 = v48;
        break;
    L_b23:
        v49 = a1->f0x490_32;
        a1->f0x490_32 = v49 + 2;
        *(uint8_t *)((void *)a1 + v49 + 144) = v15;
        v50 = v49 + 1;
        *(uint8_t *)((void *)a1 + v50 + 144) = 60;
        goto L_b25;
    continue_145370f3e:
        a2 = NULL;
        rbp = (v2 & 1) == 0 ? (uint32_t)v1 : (uint32_t)rbp;
        v1 = 0xffffffff;
        v2 = 1;
    }
    return (v2 & 1) != 0 ? (uint32_t)rbp : (uint32_t)v4;
}
