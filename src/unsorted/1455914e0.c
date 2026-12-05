#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455914e0.h"
#include "unsorted/140006410.h"
#include "unsorted/1406ab770.h"
#include "unsorted/1406ab7d0.h"
#include "unsorted/1406ab800.h"
#include "unsorted/144074740.h"

int32_t sub_1455914e0(struct class_1465a06b0 *a1, void *a2)
{
    int32_t v1, v3, v9, v11, v15, v17, v21, v23, v39, v44, v47, v49, v54, v56, v61, v63, v77, v79, v83,
        v86, v88, v93, v95, v100, v102;
    struct s_1455914e0_32 *v2, *v10, *v16, *v22, *v43, *v48, *v55, *v62, *v82, *v87, *v94, *v101;
    uint64_t v4, v8, v12, v18, v24, v33, v34, v36, v41, v42, v46, v50, v57, v64, v70, v71, v72, v73, v74,
        v81, v85, v89, v96, v103, v108, v109, v110, v111, v112, v113, v114;
    uint32_t v5, v7, v14, v20, v26, v27, v28, v29, v30, v31, v35, v40, v52, v53, v59, v60, v66, v67, v68,
        v80, v91, v92, v98, v99, v105, v106, v107;
    void *v6, *v13, *v19, *v25, *v45, *v51, *v58, *v65, *v84, *v90, *v97, *v104;
    bool v32, v69, v75, v78;
    uint8_t v37, v38, v76;
    uint8_t local_a8[45];
    uint8_t local_7b;
    uint8_t local_78[5];

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_1455914e0_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = sub_1406ab7d0(v2);
            v5 = v4;
        } else {
            v6 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v5 = *(uint8_t *)(v6 + v3);
            v4 = v3;
        }
        if (a1->f0x52c_32 != 0) {
            v4 = sub_144074740(a1, (uint8_t)v5);
            v5 = v4;
        }
        if (v5 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
            a1->f0x536_8 = 1;
            return v4;
        }
    } else {
        v7 = v1 - 1;
        v5 = *(uint8_t *)((void *)a1 + v7 + 144);
        a1->f0x490_32 = v7;
        v4 = v7;
    }
    if (v5 == 38) {
        v8 = 0;
        for (;;) {
            v9 = a1->f0x490_32;
            if (v9 < 1) {
                v10 = (struct s_1455914e0_32 *)a1->f0x8_64;
                v11 = v10->f0x20_32;
                if (v11 >= (int32_t)v10->f0x24_32) {
                    v12 = sub_1406ab7d0(v10);
                } else {
                    v13 = (void *)v10->f0x10_64;
                    v10->f0x20_32 = v11 + 1;
                    v12 = *(uint8_t *)(v13 + v11);
                }
                if (a1->f0x52c_32 != 0) {
                    v12 = sub_144074740(a1, (uint8_t)v12);
                }
                if ((uint32_t)v12 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    break;
                }
            } else {
                v14 = v9 - 1;
                v12 = *(uint8_t *)((void *)a1 + v14 + 144);
                a1->f0x490_32 = v14;
            }
            if ((uint32_t)(v12 - 97) > 25) {
                if (v8 != 0 || (uint32_t)v12 != 35) break;
                *(uint8_t *)local_78 = 35;
                v15 = a1->f0x490_32;
                if (v15 < 1) {
                    v16 = (struct s_1455914e0_32 *)a1->f0x8_64;
                    v17 = v16->f0x20_32;
                    if (v17 >= (int32_t)v16->f0x24_32) {
                        v18 = sub_1406ab7d0(v16);
                    } else {
                        v19 = (void *)v16->f0x10_64;
                        v16->f0x20_32 = v17 + 1;
                        v18 = *(uint8_t *)(v19 + v17);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v18 = sub_144074740(a1, (uint8_t)v18);
                    }
                    if ((uint32_t)v18 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v18 = 13;
                    }
                } else {
                    v20 = v15 - 1;
                    v18 = *(uint8_t *)((void *)a1 + v20 + 144);
                    a1->f0x490_32 = v20;
                }
                if ((uint32_t)v18 != 120 && (uint32_t)(v18 - 48) >= 10) {
                    if (((uint32_t)v18 & 0xffffffdf) - 65 >= 6) {
                        v8 = 1;
                        break;
                    }
                }
                *(uint8_t *)&local_78[1] = v18;
                v8 = 2;
                for (;;) {
                    v21 = a1->f0x490_32;
                    if (v21 < 1) {
                        v22 = (struct s_1455914e0_32 *)a1->f0x8_64;
                        v23 = v22->f0x20_32;
                        if (v23 >= (int32_t)v22->f0x24_32) {
                            v24 = sub_1406ab7d0(v22);
                        } else {
                            v25 = (void *)v22->f0x10_64;
                            v22->f0x20_32 = v23 + 1;
                            v24 = *(uint8_t *)(v25 + v23);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v24 = sub_144074740(a1, (uint8_t)v24);
                        }
                        if ((uint32_t)v24 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                            v24 = 13;
                        }
                    } else {
                        v26 = v21 - 1;
                        v24 = *(uint8_t *)((void *)a1 + v26 + 144);
                        a1->f0x490_32 = v26;
                    }
                    if ((uint32_t)(v24 - 48) >= 10 && ((uint32_t)v24 & 0xffffffdf) - 65 > 5) goto break_b129;
                    *(uint8_t *)(local_a8 + v8 + 48) = v24;
                    v8 = v8 + 1;
                }
            }
            if (v8 <= 62) {
                *(uint8_t *)(local_a8 + v8 + 48) = v12;
                v8 = v8 + 1;
            }
        }
    break_b129:
        *(uint8_t *)(local_a8 + (int32_t)v8 + 48) = 0;
        v27 = *(uint32_u *)local_78 ^ 0x746c;
        if ((*(uint8_t *)&local_78[2] | (uint16_t)v27) == 0) {
            v5 = 316;
            v4 = v27;
        } else {
            v28 = *(uint32_u *)local_78 ^ 0x7467;
            if ((*(uint8_t *)&local_78[2] | (uint16_t)v28) == 0) {
                v5 = 318;
                v4 = v28;
            } else {
                v29 = *(uint32_u *)local_78 ^ 0x736f7061;
                if ((*(uint8_t *)&local_78[4] | v29) == 0) {
                    v5 = 295;
                    v4 = v29;
                } else {
                    v30 = *(uint32_u *)local_78 ^ 0x746f7571;
                    if ((*(uint8_t *)&local_78[4] | v30) == 0) {
                        v5 = 290;
                        v4 = v30;
                    } else {
                        v31 = *(uint32_u *)local_78;
                        if (v31 == 0x706d61) {
                            v5 = 294;
                            v4 = v31;
                        } else if ((uint8_t)v31 != 35) {
                            v5 = 319;
                            v4 = v31;
                        } else {
                            v32 = (v31 & 0xff00) == 0x7800;
                            v33 = strtol(local_78 + v32 + 1, 0, v32 ? (uint32_t)16 : 10);
                            v4 = sub_1406ab770((uint16_t)v33, &local_7b);
                            if ((uint32_t)v4 >= 2) {
                                v34 = a1->f0x490_32;
                                v35 = v34 + v4 - 1;
                                a1->f0x490_32 = v35;
                                v36 = (uint64_t)((uint32_t)v4 - 1) + 1;
                                v4 = v35;
                                do {
                                    v37 = *(uint8_t *)(local_a8 + v36 + 44);
                                    v4 = (v4 & 0xffffffffffffff00) | v37;
                                    v36 = v36 - 1;
                                    *(uint8_t *)((void *)a1 + (uint32_t)v34 + 144) = v37;
                                    v34 = (uint32_t)v34 + 1;
                                } while (v36 > 1);
                            }
                            v5 = (int32_t)(int8_t)local_7b + 256;
                        }
                    }
                }
            }
        }
    }
    if (v5 != 34 && v5 != 39) {
        a1->f0x536_8 = 1;
        return v4;
    }
    v38 = a1->f0x20_64;
    v39 = a1->f0x490_32;
    if (v39 > 0) {
        v40 = v39 - 1;
        v41 = *(uint8_t *)((void *)a1 + v40 + 144);
        a1->f0x490_32 = v40;
        v42 = v40;
    } else {
        v43 = (struct s_1455914e0_32 *)a1->f0x8_64;
        v44 = v43->f0x20_32;
        if (v44 >= (int32_t)v43->f0x24_32) {
            v41 = sub_1406ab7d0(v43);
            v42 = __clobbered_r8;
        } else {
            v45 = (void *)v43->f0x10_64;
            v43->f0x20_32 = v44 + 1;
            v41 = *(uint8_t *)(v45 + v44);
            v42 = v44;
        }
        if (a1->f0x52c_32 != 0) {
            v41 = sub_144074740(a1, (uint8_t)v41);
            v42 = __clobbered_r8;
        }
        if ((uint32_t)v41 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
            v41 = 13;
            goto L_b10;
        }
    }
    if ((uint32_t)v41 == 38) {
        v46 = 0;
        for (;;) {
            v47 = a1->f0x490_32;
            if (v47 < 1) {
                v48 = (struct s_1455914e0_32 *)a1->f0x8_64;
                v49 = v48->f0x20_32;
                if (v49 >= (int32_t)v48->f0x24_32) {
                    v50 = sub_1406ab7d0(v48);
                    v42 = __clobbered_r8;
                } else {
                    v51 = (void *)v48->f0x10_64;
                    v52 = v49 + 1;
                    v48->f0x20_32 = v52;
                    v50 = *(uint8_t *)(v51 + v49);
                    v42 = v52;
                }
                if (a1->f0x52c_32 != 0) {
                    v50 = sub_144074740(a1, (uint8_t)v50);
                    v42 = __clobbered_r8;
                }
                if ((uint32_t)v50 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    break;
                }
            } else {
                v53 = v47 - 1;
                v50 = *(uint8_t *)((void *)a1 + v53 + 144);
                a1->f0x490_32 = v53;
            }
            if ((uint32_t)(v50 - 97) > 25) {
                if (v46 != 0 || (uint32_t)v50 != 35) break;
                *(uint8_t *)local_78 = 35;
                v54 = a1->f0x490_32;
                if (v54 < 1) {
                    v55 = (struct s_1455914e0_32 *)a1->f0x8_64;
                    v56 = v55->f0x20_32;
                    if (v56 >= (int32_t)v55->f0x24_32) {
                        v57 = sub_1406ab7d0(v55);
                        v42 = __clobbered_r8;
                    } else {
                        v58 = (void *)v55->f0x10_64;
                        v59 = v56 + 1;
                        v55->f0x20_32 = v59;
                        v57 = *(uint8_t *)(v58 + v56);
                        v42 = v59;
                    }
                    if (a1->f0x52c_32 != 0) {
                        v57 = sub_144074740(a1, (uint8_t)v57);
                        v42 = __clobbered_r8;
                    }
                    if ((uint32_t)v57 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v57 = 13;
                    }
                } else {
                    v60 = v54 - 1;
                    v57 = *(uint8_t *)((void *)a1 + v60 + 144);
                    a1->f0x490_32 = v60;
                }
                if ((uint32_t)v57 != 120 && (uint32_t)(v57 - 48) >= 10) {
                    if (((uint32_t)v57 & 0xffffffdf) - 65 >= 6) {
                        v46 = 1;
                        break;
                    }
                }
                *(uint8_t *)&local_78[1] = v57;
                v46 = 2;
                for (;;) {
                    v61 = a1->f0x490_32;
                    if (v61 < 1) {
                        v62 = (struct s_1455914e0_32 *)a1->f0x8_64;
                        v63 = v62->f0x20_32;
                        if (v63 >= (int32_t)v62->f0x24_32) {
                            v64 = sub_1406ab7d0(v62);
                            v42 = __clobbered_r8;
                        } else {
                            v65 = (void *)v62->f0x10_64;
                            v66 = v63 + 1;
                            v62->f0x20_32 = v66;
                            v64 = *(uint8_t *)(v65 + v63);
                            v42 = v66;
                        }
                        if (a1->f0x52c_32 != 0) {
                            v64 = sub_144074740(a1, (uint8_t)v64);
                            v42 = __clobbered_r8;
                        }
                        if ((uint32_t)v64 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                            v64 = 13;
                        }
                    } else {
                        v67 = v61 - 1;
                        v64 = *(uint8_t *)((void *)a1 + v67 + 144);
                        a1->f0x490_32 = v67;
                    }
                    if ((uint32_t)(v64 - 48) >= 10 && ((uint32_t)v64 & 0xffffffdf) - 65 > 5) goto break_b146;
                    *(uint8_t *)(local_a8 + v46 + 48) = v64;
                    v46 = v46 + 1;
                }
            }
            if (v46 <= 62) {
                *(uint8_t *)(local_a8 + v46 + 48) = v50;
                v46 = v46 + 1;
            }
        }
    break_b146:
        *(uint8_t *)(local_a8 + (int32_t)v46 + 48) = 0;
        if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x746c)) == 0) {
            v41 = 316;
        } else if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x7467)) == 0) {
            v41 = 318;
        } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x736f7061)) == 0) {
            v41 = 295;
        } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x746f7571)) == 0) {
            v41 = 290;
        } else {
            v68 = *(uint32_u *)local_78;
            if (v68 == 0x706d61) {
                v41 = 294;
            } else if ((uint8_t)v68 != 35) {
                v41 = 319;
            } else {
                v69 = (v68 & 0xff00) == 0x7800;
                v70 = strtol(local_78 + v69 + 1, 0, v69 ? (uint32_t)16 : 10);
                v71 = sub_1406ab770((uint16_t)v70, &local_7b);
                if ((uint32_t)v71 < 2) {
                    v42 = __clobbered_r8;
                } else {
                    v72 = a1->f0x490_32;
                    a1->f0x490_32 = v72 + v71 - 1;
                    v73 = (uint64_t)((uint32_t)v71 - 1) + 1;
                    do {
                        v42 = (uint32_t)v72;
                        v74 = v73 - 1;
                        *(uint8_t *)((void *)a1 + v42 + 144) = *(uint8_t *)(local_a8 + v73 + 44);
                        v73 = v74;
                        v72 = (uint32_t)v72 + 1;
                    } while (v73 > 1);
                }
                v41 = (uint32_t)((int32_t)(int8_t)local_7b + 256);
            }
        }
    }
L_b10:
    v75 = (uint32_t)v41 == v5;
    v76 = v75;
    if ((int32_t)v41 < 1 || v75) {
        v77 = 0;
    } else {
        v77 = 0;
        do {
            v78 = v77 > 1022;
            if ((((v38 & 0x10) == 0) & v78) == 0) {
                if ((uint32_t)v41 != 60) {
                    if (!v78) {
                        *(uint8_t *)(a2 + v77) = v41;
                        v77 = v77 + 1;
                    }
                    v79 = a1->f0x490_32;
                    if (v79 > 0) {
                        v80 = v79 - 1;
                        v41 = *(uint8_t *)((void *)a1 + v80 + 144);
                        a1->f0x490_32 = v80;
                        v81 = v80;
                    } else {
                        v82 = (struct s_1455914e0_32 *)a1->f0x8_64;
                        v83 = v82->f0x20_32;
                        if (v83 >= (int32_t)v82->f0x24_32) {
                            v41 = sub_1406ab7d0(v82);
                            v81 = __clobbered_r8;
                        } else {
                            v84 = (void *)v82->f0x10_64;
                            v82->f0x20_32 = v83 + 1;
                            v41 = *(uint8_t *)(v84 + v83);
                            v81 = v83;
                        }
                        if (a1->f0x52c_32 != 0) {
                            v41 = sub_144074740(a1, (uint8_t)v41);
                            v81 = __clobbered_r8;
                        }
                        if ((uint32_t)v41 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                            v41 = 13;
                            goto continue_b23;
                        }
                    }
                    if ((uint32_t)v41 != 38) goto continue_b23;
                    v85 = 0;
                    for (;;) {
                        v86 = a1->f0x490_32;
                        if (v86 < 1) {
                            v87 = (struct s_1455914e0_32 *)a1->f0x8_64;
                            v88 = v87->f0x20_32;
                            if (v88 >= (int32_t)v87->f0x24_32) {
                                v89 = sub_1406ab7d0(v87);
                                v81 = __clobbered_r8;
                            } else {
                                v90 = (void *)v87->f0x10_64;
                                v91 = v88 + 1;
                                v87->f0x20_32 = v91;
                                v89 = *(uint8_t *)(v90 + v88);
                                v81 = v91;
                            }
                            if (a1->f0x52c_32 != 0) {
                                v89 = sub_144074740(a1, (uint8_t)v89);
                                v81 = __clobbered_r8;
                            }
                            if ((uint32_t)v89 == 13) {
                                a1->f0x528_32 = a1->f0x528_32 + 1;
                                break;
                            }
                        } else {
                            v92 = v86 - 1;
                            v89 = *(uint8_t *)((void *)a1 + v92 + 144);
                            a1->f0x490_32 = v92;
                        }
                        if ((uint32_t)(v89 - 97) > 25) {
                            if (v85 != 0 || (uint32_t)v89 != 35) break;
                            *(uint8_t *)local_78 = 35;
                            v93 = a1->f0x490_32;
                            if (v93 < 1) {
                                v94 = (struct s_1455914e0_32 *)a1->f0x8_64;
                                v95 = v94->f0x20_32;
                                if (v95 >= (int32_t)v94->f0x24_32) {
                                    v96 = sub_1406ab7d0(v94);
                                    v81 = __clobbered_r8;
                                } else {
                                    v97 = (void *)v94->f0x10_64;
                                    v98 = v95 + 1;
                                    v94->f0x20_32 = v98;
                                    v96 = *(uint8_t *)(v97 + v95);
                                    v81 = v98;
                                }
                                if (a1->f0x52c_32 != 0) {
                                    v96 = sub_144074740(a1, (uint8_t)v96);
                                    v81 = __clobbered_r8;
                                }
                                if ((uint32_t)v96 == 13) {
                                    a1->f0x528_32 = a1->f0x528_32 + 1;
                                    v96 = 13;
                                }
                            } else {
                                v99 = v93 - 1;
                                v96 = *(uint8_t *)((void *)a1 + v99 + 144);
                                a1->f0x490_32 = v99;
                            }
                            if ((uint32_t)v96 != 120 && (uint32_t)(v96 - 48) >= 10) {
                                if (((uint32_t)v96 & 0xffffffdf) - 65 >= 6) {
                                    v85 = 1;
                                    break;
                                }
                            }
                            *(uint8_t *)&local_78[1] = v96;
                            v85 = 2;
                            for (;;) {
                                v100 = a1->f0x490_32;
                                if (v100 < 1) {
                                    v101 = (struct s_1455914e0_32 *)a1->f0x8_64;
                                    v102 = v101->f0x20_32;
                                    if (v102 >= (int32_t)v101->f0x24_32) {
                                        v103 = sub_1406ab7d0(v101);
                                        v81 = __clobbered_r8;
                                    } else {
                                        v104 = (void *)v101->f0x10_64;
                                        v105 = v102 + 1;
                                        v101->f0x20_32 = v105;
                                        v103 = *(uint8_t *)(v104 + v102);
                                        v81 = v105;
                                    }
                                    if (a1->f0x52c_32 != 0) {
                                        v103 = sub_144074740(a1, (uint8_t)v103);
                                        v81 = __clobbered_r8;
                                    }
                                    if ((uint32_t)v103 == 13) {
                                        a1->f0x528_32 = a1->f0x528_32 + 1;
                                        v103 = 13;
                                    }
                                } else {
                                    v106 = v100 - 1;
                                    v103 = *(uint8_t *)((void *)a1 + v106 + 144);
                                    a1->f0x490_32 = v106;
                                }
                                if ((uint32_t)(v103 - 48) >= 10 && ((uint32_t)v103 & 0xffffffdf) - 65 > 5) goto break_b56;
                                *(uint8_t *)(local_a8 + v85 + 48) = v103;
                                v85 = v85 + 1;
                            }
                        }
                        if (v85 <= 62) {
                            *(uint8_t *)(local_a8 + v85 + 48) = v89;
                            v85 = v85 + 1;
                        }
                    }
                break_b56:
                    *(uint8_t *)(local_a8 + (int32_t)v85 + 48) = 0;
                    if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x746c)) == 0) {
                        v41 = 316;
                    } else if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x7467)) == 0) {
                        v41 = 318;
                    } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x736f7061)) == 0) {
                        v41 = 295;
                    } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x746f7571)) == 0) {
                        v41 = 290;
                    } else {
                        v107 = *(uint32_u *)local_78;
                        if (v107 == 0x706d61) {
                            v41 = 294;
                        } else if ((uint8_t)v107 != 35) {
                            v41 = 319;
                        } else {
                            if ((v107 & 0xff00) != 0x7800) {
                                v108 = (uint64_t)&local_78[1];
                                v109 = 10;
                            } else {
                                v108 = (uint64_t)&local_78[2];
                                v109 = 16;
                            }
                            v110 = strtol(v108, 0, v109);
                            v111 = sub_1406ab770((uint16_t)v110, &local_7b);
                            if ((uint32_t)v111 < 2) {
                                v81 = __clobbered_r8;
                            } else {
                                v112 = a1->f0x490_32;
                                a1->f0x490_32 = v112 + v111 - 1;
                                v113 = (uint64_t)((uint32_t)v111 - 1) + 1;
                                do {
                                    v81 = (uint32_t)v112;
                                    v114 = v113 - 1;
                                    *(uint8_t *)((void *)a1 + v81 + 144) = *(uint8_t *)(local_a8 + v113 + 44);
                                    v113 = v114;
                                    v112 = (uint32_t)v112 + 1;
                                } while (v113 > 1);
                            }
                            v41 = (uint32_t)((int32_t)(int8_t)local_7b + 256);
                        }
                    }
                    goto continue_b23;
                }
                a1->f0x536_8 = 1;
            }
            v76 = 0;
            break;
        continue_b23:
            v76 = (uint32_t)v41 == v5;
        } while ((int32_t)v41 >= 1 && (uint32_t)v41 != v5);
    }
    if ((v38 & 0x10) == 0 && (v76 & (v77 < 1023)) == 0) {
        a1->f0x536_8 = 1;
    }
    v4 = v77;
    *(uint8_t *)(a2 + v4) = 0;
    return v4;
}
