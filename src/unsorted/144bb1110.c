#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb1110.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076c60.h"
#include "unsorted/1401be7e0.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402feac0.h"
#include "unsorted/140323250.h"
#include "unsorted/140340570.h"
#include "unsorted/140340880.h"
#include "unsorted/14048ec90.h"
#include "unsorted/140a357a0.h"
#include "unsorted/141bbf460.h"
#include "unsorted/141be35a0.h"
#include "unsorted/142125280.h"
#include "unsorted/1433d6ab0.h"
#include "unsorted/144bacec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da4020.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/1452a5b60.h"
#include "unsorted/1455ce860.h"
#include "unsorted/1455d9b40.h"
#include "unsorted/1455d9db0.h"
#include "unsorted/1455d9dc0.h"
#include "unsorted/1455d9e10.h"
#include "unsorted/1455d9e40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145f35b50.h"
#include "unsorted/145f35b60.h"

int32_t sub_144bb1110(struct s_144bb1110_0 *a1, void *a2, void *a3, uint8_t a4)
{
    bool v1, v6, v12, v17, v20, v21, v24, v29, v34, v37, v38, v41, v45, v50, v54;
    void *v2, *v8;
    uint32_t v3, v5, v7, v9, v10, v11, v13, v14, v19, v26, v27, v28, v30, v31, v36, v44, v46, v48;
    uint64_t v4, v18, v25, v35, v42, v43;
    int64_t v15, v16, v22, v23, v32, v33, v39, v40, v47, v49, v51, v52, v53;
    uint8_t local_68[40];

    v1 = a4 != 0;
    v2 = (void *)a1 + (v1 ? (uint64_t)0x2a90 : 7800);
    if (*(uint32_u *)v2 == 0) {
        return 0;
    }
    *(uint64_u *)&local_68[24] = a4 == 0 ? (uint64_t)a1 + 6256 : (uint64_t)a1 + 9352;
    *(ptr_u *)&local_68[8] = a2;
    *(ptr_u *)&local_68[16] = a3;
    *(uint64_u *)&local_68[32] = ((uint64_t)a4 << 2) + 0x2ab4;
    v3 = a1->f0x2a98_32;
    for (;;) {
        v4 = v3;
        if ((v3 & 0x1ff0000) == 0) {
            v5 = a1->f0x2a98_32;
            v6 = v3 == v5;
            a1->f0x2a98_32 = v6 ? v3 + 1 : v5;
            if (v3 != v5) {
                v3 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            if (a1->f0x2ab0_8 == 0) {
                v7 = a1->f0x2a98_32 - 1;
                a1->f0x2a98_32 = v7;
                if ((uint8_t)v7 != 0) {
                    v8 = (void *)a1 + *(uint64_u *)&local_68[32];
                    v9 = *(uint32_u *)v8;
                    *(uint32_u *)v8 = v9 == 0 ? 1 : v9;
                    return 0;
                }
                if ((v7 & 0xff0000) == 0) {
                    if ((v7 & 0xff00) == 0) {
                        v8 = (void *)a1 + *(uint64_u *)&local_68[32];
                        v9 = *(uint32_u *)v8;
                        *(uint32_u *)v8 = v9 == 0 ? 1 : v9;
                        return 0;
                    }
                    v10 = a1->f0x2a98_32;
                    for (;;) {
                        v11 = a1->f0x2a98_32;
                        v12 = v10 == v11;
                        a1->f0x2a98_32 = v12 ? v10 & 0xffff00ff : v11;
                        v13 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                        if (v10 != v11) {
                            v10 = v13;
                        } else {
                            break;
                        }
                    }
                    v14 = (v13 >> 8) & 0xff;
                    if (v14 == 0) {
                        v8 = (void *)a1 + *(uint64_u *)&local_68[32];
                        v9 = *(uint32_u *)v8;
                        *(uint32_u *)v8 = v9 == 0 ? 1 : v9;
                        return 0;
                    }
                    v15 = a1->f0x2aa0_64;
                    *(uint64_u *)local_68 = v15;
                    for (;;) {
                        if (v15 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v14, local_68) != 0) break;
                            v15 = *(uint64_u *)local_68;
                        } else {
                            v16 = a1->f0x2aa0_64;
                            v17 = v15 == v16;
                            a1->f0x2aa0_64 = v17 ? v15 + ((uint64_t)v14 << 32) : (uint64_t)v16;
                            v15 = v17 ? v15 : v16;
                            if (*(uint64_u *)local_68 == (uint64_t)v15) break;
                            *(uint64_u *)local_68 = v15;
                        }
                    }
                } else {
                    v18 = v7;
                    do {
                        if (((uint32_t)v18 & 0xff0000) == 0) {
                            v8 = (void *)a1 + *(uint64_u *)&local_68[32];
                            v9 = *(uint32_u *)v8;
                            *(uint32_u *)v8 = v9 == 0 ? 1 : v9;
                            return 0;
                        }
                        v19 = a1->f0x2a98_32;
                        v20 = (uint32_t)v18 == v19;
                        a1->f0x2a98_32 = v20 ? (uint32_t)(v18 - 0x10000) : v19;
                        v21 = (uint32_t)v18 != v19;
                        if (v21) {
                            v18 = v20 ? (uint64_t)(uint32_t)v18 : (uint64_t)v19;
                        } else {
                            v22 = a1->f0x2aa8_64;
                            for (;;) {
                                *(uint64_u *)local_68 = v22;
                                for (;;) {
                                    if (v22 > -1) {
                                        v23 = a1->f0x2aa8_64;
                                        v24 = v22 == v23;
                                        a1->f0x2aa8_64 = v24 ? v22 + 4294967296 : v23;
                                        v22 = v24 ? v22 : v23;
                                        if (*(uint64_u *)local_68 == (uint64_t)v22) goto break_b37;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_68) != 0) goto break_b37;
                                    v22 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b37:;
                    } while (v21);
                }
                v8 = (void *)a1 + *(uint64_u *)&local_68[32];
                v9 = *(uint32_u *)v8;
                *(uint32_u *)v8 = v9 == 0 ? 1 : v9;
                return 0;
            }
            v25 = sub_144bb26e0(v1 ? (uint64_t)a1 + 7808 : (uint64_t)a1 + 4712);
            if (v25 == 0) {
                v25 = sub_144bb26e0(*(uint64_u *)&local_68[24]);
                if (v25 == 0) {
                    v26 = a1->f0x2a98_32 - 1;
                    a1->f0x2a98_32 = v26;
                    if ((uint8_t)v26 != 0) break;
                    if ((v26 & 0xff0000) == 0) {
                        if ((v26 & 0xff00) == 0) break;
                        v27 = a1->f0x2a98_32;
                        for (;;) {
                            v28 = a1->f0x2a98_32;
                            v29 = v27 == v28;
                            a1->f0x2a98_32 = v29 ? v27 & 0xffff00ff : v28;
                            v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                            if (v27 != v28) {
                                v27 = v30;
                            } else {
                                break;
                            }
                        }
                        v31 = (v30 >> 8) & 0xff;
                        if (v31 == 0) break;
                        v32 = a1->f0x2aa0_64;
                        *(uint64_u *)local_68 = v32;
                        for (;;) {
                            if (v32 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v31, local_68) != 0) {
                                    return 0;
                                }
                                v32 = *(uint64_u *)local_68;
                            } else {
                                v33 = a1->f0x2aa0_64;
                                v34 = v32 == v33;
                                a1->f0x2aa0_64 = v34 ? v32 + ((uint64_t)v31 << 32) : (uint64_t)v33;
                                v32 = v34 ? v32 : v33;
                                if (*(uint64_u *)local_68 == (uint64_t)v32) {
                                    return 0;
                                }
                                *(uint64_u *)local_68 = v32;
                            }
                        }
                    }
                    v35 = v26;
                    do {
                        if (((uint32_t)v35 & 0xff0000) == 0) {
                            return 0;
                        }
                        v36 = a1->f0x2a98_32;
                        v37 = (uint32_t)v35 == v36;
                        a1->f0x2a98_32 = v37 ? (uint32_t)(v35 - 0x10000) : v36;
                        v38 = (uint32_t)v35 != v36;
                        if (v38) {
                            v35 = v37 ? (uint64_t)(uint32_t)v35 : (uint64_t)v36;
                        } else {
                            v39 = a1->f0x2aa8_64;
                            for (;;) {
                                *(uint64_u *)local_68 = v39;
                                for (;;) {
                                    if (v39 > -1) {
                                        v40 = a1->f0x2aa8_64;
                                        v41 = v39 == v40;
                                        a1->f0x2aa8_64 = v41 ? v39 + 4294967296 : v40;
                                        v39 = v41 ? v39 : v40;
                                        if (*(uint64_u *)local_68 == (uint64_t)v39) goto break_b64;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_68) != 0) goto break_b64;
                                    v39 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b64:;
                    } while (v38);
                    return 0;
                }
                *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
                v42 = (uint64_t)sub_141bbf460;
            } else {
                *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
                v42 = (uint64_t)sub_141be35a0;
            }
            *(uint64_u *)*(uint64_u *)&local_68[8] = v42;
            v43 = *(uint64_u *)&local_68[16];
            *(uint64_u *)v43 = v25;
            return (v43 & 0xffffffffffffff00) | 1;
        }
        v44 = a1->f0x2a98_32;
        v45 = v3 == v44;
        a1->f0x2a98_32 = v45 ? v3 + 256 : v44;
        if (v3 != v44) {
            v3 = v45 ? v4 : (uint64_t)v44;
            continue;
        }
        v46 = ((uint32_t)a1->f0x2aa0_64 >> 7) & 0xffffff;
        v47 = a1->f0x2aa0_64;
        v48 = v46;
        while (v48 != 0) {
            if (v47 < 4294967296) {
                pause();
                v47 = a1->f0x2aa0_64;
            } else {
                v49 = a1->f0x2aa0_64;
                v50 = v47 == v49;
                a1->f0x2aa0_64 = v50 ? v47 + -4294967296 : v49;
                v51 = v50 ? v47 : v49;
                if (v47 == v51) goto L_b17;
                v47 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = a1->f0x2aa0_64;
        do {
            *(uint64_u *)local_68 = v52;
            for (; v52 <= 4294967295; v52 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x2aa0, 1, local_68) != 0) goto L_b17;
            }
            v53 = a1->f0x2aa0_64;
            v54 = v52 == v53;
            a1->f0x2aa0_64 = v54 ? v52 + -4294967296 : v53;
            v52 = v54 ? v52 : v53;
        } while (*(uint64_u *)local_68 != (uint64_t)v52);
    L_b17:
        v3 = v4;
    }
    return 0;
}

int32_t sub_144bb1500(struct s_144bb1500_0 *a1, void *a2, void *a3, uint8_t a4)
{
    bool v1, v8, v14, v19, v22, v23, v26, v33, v38, v41, v42, v45, v48, v53, v57;
    void *v2, *v3, *v5, *v10, *v29;
    uint64_t v4, v20, v27, v28, v39, v46;
    uint32_t v6, v7, v9, v11, v12, v13, v15, v16, v21, v30, v31, v32, v34, v35, v40, v47, v49, v51;
    int64_t v17, v18, v24, v25, v36, v37, v43, v44, v50, v52, v54, v55, v56;
    uint8_t local_60[32];

    v1 = a4 != 0;
    v2 = (void *)(v1 ? (uint64_t)a1 + 0x72e0 : (uint64_t)a1 + 0x42c8);
    v3 = (void *)(a4 == 0 ? (uint64_t)a1 + 0x2ac0 : (uint64_t)a1 + 0x5ad8);
    if ((uint8_t)sub_1455d9e10(v2) == 0) {
        v4 = sub_1455d9e40(v2);
        if (v4 != 0) {
            *(ptr_u *)a2 = (void *)sub_145f35b60;
            *(uint64_u *)a3 = v4;
            v5 = (void *)a1 + (v1 ? (uint64_t)0x8aec : 0x5ad4);
            *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
            return 0x45f35b01;
        }
    }
    if ((uint8_t)sub_1455d9e10(v3) != 0) {
        return 0;
    }
    *(ptr_u *)&local_60[8] = a2;
    *(ptr_u *)&local_60[16] = a3;
    *(uint64_u *)&local_60[24] = ((uint64_t)a4 << 2) + 0x2ab4;
    v6 = a1->f0x2a98_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = a1->f0x2a98_32;
            v8 = v6 == v7;
            a1->f0x2a98_32 = v8 ? v6 + 1 : v7;
            if (v6 != v7) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            if (a1->f0x2ab0_8 == 0) {
                v9 = a1->f0x2a98_32 - 1;
                a1->f0x2a98_32 = v9;
                if ((uint8_t)v9 != 0) {
                    v10 = (void *)a1 + *(uint64_u *)&local_60[24];
                    v11 = *(uint32_u *)v10;
                    *(uint32_u *)v10 = v11 == 0 ? 1 : v11;
                    return 0;
                }
                if ((v9 & 0xff0000) == 0) {
                    if ((v9 & 0xff00) == 0) {
                        v10 = (void *)a1 + *(uint64_u *)&local_60[24];
                        v11 = *(uint32_u *)v10;
                        *(uint32_u *)v10 = v11 == 0 ? 1 : v11;
                        return 0;
                    }
                    v12 = a1->f0x2a98_32;
                    for (;;) {
                        v13 = a1->f0x2a98_32;
                        v14 = v12 == v13;
                        a1->f0x2a98_32 = v14 ? v12 & 0xffff00ff : v13;
                        v15 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                        if (v12 != v13) {
                            v12 = v15;
                        } else {
                            break;
                        }
                    }
                    v16 = (v15 >> 8) & 0xff;
                    if (v16 == 0) {
                        v10 = (void *)a1 + *(uint64_u *)&local_60[24];
                        v11 = *(uint32_u *)v10;
                        *(uint32_u *)v10 = v11 == 0 ? 1 : v11;
                        return 0;
                    }
                    v17 = a1->f0x2aa0_64;
                    *(uint64_u *)local_60 = v17;
                    for (;;) {
                        if (v17 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v16, local_60) != 0) break;
                            v17 = *(uint64_u *)local_60;
                        } else {
                            v18 = a1->f0x2aa0_64;
                            v19 = v17 == v18;
                            a1->f0x2aa0_64 = v19 ? v17 + ((uint64_t)v16 << 32) : (uint64_t)v18;
                            v17 = v19 ? v17 : v18;
                            if (*(uint64_u *)local_60 == (uint64_t)v17) break;
                            *(uint64_u *)local_60 = v17;
                        }
                    }
                } else {
                    v20 = v9;
                    do {
                        if (((uint32_t)v20 & 0xff0000) == 0) {
                            v10 = (void *)a1 + *(uint64_u *)&local_60[24];
                            v11 = *(uint32_u *)v10;
                            *(uint32_u *)v10 = v11 == 0 ? 1 : v11;
                            return 0;
                        }
                        v21 = a1->f0x2a98_32;
                        v22 = (uint32_t)v20 == v21;
                        a1->f0x2a98_32 = v22 ? (uint32_t)(v20 - 0x10000) : v21;
                        v23 = (uint32_t)v20 != v21;
                        if (v23) {
                            v20 = v22 ? (uint64_t)(uint32_t)v20 : (uint64_t)v21;
                        } else {
                            v24 = a1->f0x2aa8_64;
                            for (;;) {
                                *(uint64_u *)local_60 = v24;
                                for (;;) {
                                    if (v24 > -1) {
                                        v25 = a1->f0x2aa8_64;
                                        v26 = v24 == v25;
                                        a1->f0x2aa8_64 = v26 ? v24 + 4294967296 : v25;
                                        v24 = v26 ? v24 : v25;
                                        if (*(uint64_u *)local_60 == (uint64_t)v24) goto break_b54;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_60) != 0) goto break_b54;
                                    v24 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b54:;
                    } while (v23);
                }
                v10 = (void *)a1 + *(uint64_u *)&local_60[24];
                v11 = *(uint32_u *)v10;
                *(uint32_u *)v10 = v11 == 0 ? 1 : v11;
                return 0;
            }
            v27 = sub_1455d9e40(v3);
            if (v27 != 0) {
                *(ptr_u *)*(uint64_u *)&local_60[8] = (void *)sub_145f35b50;
                v28 = *(uint64_u *)&local_60[16];
                *(uint64_u *)v28 = v27;
                v29 = (void *)a1 + (v1 ? (uint64_t)0x8ae8 : 0x5ad0);
                *(uint32_u *)v29 = *(uint32_u *)v29 - 1;
                return (v28 & 0xffffffffffffff00) | 1;
            }
            v30 = a1->f0x2a98_32 - 1;
            a1->f0x2a98_32 = v30;
            if ((uint8_t)v30 != 0) break;
            if ((v30 & 0xff0000) == 0) {
                if ((v30 & 0xff00) == 0) break;
                v31 = a1->f0x2a98_32;
                for (;;) {
                    v32 = a1->f0x2a98_32;
                    v33 = v31 == v32;
                    a1->f0x2a98_32 = v33 ? v31 & 0xffff00ff : v32;
                    v34 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                    if (v31 != v32) {
                        v31 = v34;
                    } else {
                        break;
                    }
                }
                v35 = (v34 >> 8) & 0xff;
                if (v35 == 0) break;
                v36 = a1->f0x2aa0_64;
                *(uint64_u *)local_60 = v36;
                for (;;) {
                    if (v36 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v35, local_60) != 0) {
                            return 0;
                        }
                        v36 = *(uint64_u *)local_60;
                    } else {
                        v37 = a1->f0x2aa0_64;
                        v38 = v36 == v37;
                        a1->f0x2aa0_64 = v38 ? v36 + ((uint64_t)v35 << 32) : (uint64_t)v37;
                        v36 = v38 ? v36 : v37;
                        if (*(uint64_u *)local_60 == (uint64_t)v36) {
                            return 0;
                        }
                        *(uint64_u *)local_60 = v36;
                    }
                }
            }
            v39 = v30;
            do {
                if (((uint32_t)v39 & 0xff0000) == 0) {
                    return 0;
                }
                v40 = a1->f0x2a98_32;
                v41 = (uint32_t)v39 == v40;
                a1->f0x2a98_32 = v41 ? (uint32_t)(v39 - 0x10000) : v40;
                v42 = (uint32_t)v39 != v40;
                if (v42) {
                    v39 = v41 ? (uint64_t)(uint32_t)v39 : (uint64_t)v40;
                } else {
                    v43 = a1->f0x2aa8_64;
                    for (;;) {
                        *(uint64_u *)local_60 = v43;
                        for (;;) {
                            if (v43 > -1) {
                                v44 = a1->f0x2aa8_64;
                                v45 = v43 == v44;
                                a1->f0x2aa8_64 = v45 ? v43 + 4294967296 : v44;
                                v43 = v45 ? v43 : v44;
                                if (*(uint64_u *)local_60 == (uint64_t)v43) goto break_b40;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_60) != 0) goto break_b40;
                            v43 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b40:;
            } while (v42);
            return 0;
        }
        v46 = v6;
        v47 = a1->f0x2a98_32;
        v48 = v6 == v47;
        a1->f0x2a98_32 = v48 ? v6 + 256 : v47;
        if (v6 != v47) {
            v6 = v48 ? v46 : (uint64_t)v47;
            continue;
        }
        v49 = ((uint32_t)a1->f0x2aa0_64 >> 7) & 0xffffff;
        v50 = a1->f0x2aa0_64;
        v51 = v49;
        while (v51 != 0) {
            if (v50 < 4294967296) {
                pause();
                v50 = a1->f0x2aa0_64;
            } else {
                v52 = a1->f0x2aa0_64;
                v53 = v50 == v52;
                a1->f0x2aa0_64 = v53 ? v50 + -4294967296 : v52;
                v54 = v53 ? v50 : v52;
                if (v50 == v54) goto L_b21;
                v50 = v54;
            }
            v51 = v51 - 1;
        }
        v55 = a1->f0x2aa0_64;
        do {
            *(uint64_u *)local_60 = v55;
            for (; v55 <= 4294967295; v55 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x2aa0, 1, local_60) != 0) goto L_b21;
            }
            v56 = a1->f0x2aa0_64;
            v57 = v55 == v56;
            a1->f0x2aa0_64 = v57 ? v55 + -4294967296 : v56;
            v55 = v57 ? v55 : v56;
        } while (*(uint64_u *)local_60 != (uint64_t)v55);
    L_b21:
        v6 = v46;
    }
    return 0;
}

void sub_144bb1930(struct s_144bb1930_0 *a1, struct s_144bb1930_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_144bb1930_32 *v2;

    if (a2->f0x10_16 == (uint16_t)(a2->f0x8_64 >> 16)) {
        return;
    }
    if (a1->f0x20b40_16 > 15) {
        return;
    }
    v1 = a2->f0x0_64;
    a2->f0x0_64 = v1 == 0 ? 0xffffffffffffffff : v1;
    if (-v1 == 0) {
        v2 = (struct s_144bb1930_32 *)sub_1452a8440();
        if (v2 != NULL) {
            a2->f0x0_64 = (uint64_t)v2;
            a2->f0xc_16 = 0;
            a2->f0xe_8 = 0;
            v3 = sub_1455d9b40((uint16_t)(a2->f0x10_16 - a2->f0xa_16), *(uint32_u *)((a3 != 0 ? (uint64_t)a1 + 1960 : (uint64_t)a1 + 40) + 1688));
            a1->f0x20b40_16 = a1->f0x20b40_16 + 1;
            v2->f0x768_32 = 3;
            sub_14048fef0(v2, sub_144bb1ad0, (uint32_t)v3);
            v2->f0x76c_32 = a3;
            sub_144da4020(v2, a2); return;
        }
        a2->f0x0_64 = 0;
    }
    return;
}

int8_t sub_144bb1a10(void *a1, uint8_t a2)
{
    bool v1, v6;
    uint32_t v2, v3, v5, v7, v10;
    uint64_t v4, v9;
    int32_t v8;

    v1 = a2 == 0;
    v2 = *(uint32_u *)(v1 ? (uint64_t)a1 + 7800 : (uint64_t)a1 + 0x2a90);
    v3 = *(uint32_u *)(v1 ? (uint64_t)a1 + 0x5ad0 : (uint64_t)a1 + 0x8ae8);
    v4 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 0x2ab4;
    v5 = *(uint32_u *)v4;
    v6 = v5 == 1;
    *(uint32_u *)v4 = v6 ? 2 : v5;
    if (v5 != 1) {
        return v6;
    }
    v7 = *(uint32_u *)&g_14a95ddb8;
    v8 = v7 + 1;
    *(uint32_u *)&g_14a95ddb8 = v8;
    if (!((v7 == -1) | ((v8 < 0) ^ add_overflow_s32(v7, 1)))) {
        v9 = *(uint64_u *)&g_14a95ddc0;
        sub_1402a1be0(v9, 1);
        *(uint32_u *)&g_14a95ddbc = *(uint32_u *)&g_14a95ddbc - 1;
    }
    v10 = v3 + v2;
    if (v10 >= 2) {
        sub_142125280(a2 != 0 ? (uint64_t)a1 + 1960 : (uint64_t)a1 + 40, v10 - 1);
    }
    return v6;
}

void sub_144bb1ad0(struct s_144bb1ad0_0 *a1)
{
    struct s_144bb1ad0_33 *v1;
    struct s_1404901b0_0 *v2;
    uint8_t v3, v4, v6, v7, v10, v11, v16, v22, v56, v65, v67, v70;
    void *v5, *v15, *v32, *v44;
    uint32_t v8, v13, v18, v24, v26, v31, v40, v43, v49, v54, v61, v63, v69;
    uint64_t v9, v12, v17, v20, v21, v23, v25, v27, v28, v30, v34, v35, v37, v41, v42, v46, v47, v48,
        v50, v51, v62;
    struct s_144bb2170_1 *v14;
    bool v19, v29, v52, v71;
    struct s_144bb1ad0_54 *v33;
    struct s_144bb1ad0_36 *v36;
    struct s_144bb1ad0_38 *v38;
    struct s_144bb1ad0_39 *v39;
    struct s_144bb1ad0_55 *v45;
    struct s_144bb1ad0_34 *v53;
    struct s_144bb1ad0_43 *v55;
    struct s_144bb1ad0_51 *v57;
    struct s_144bb1ad0_44 *v58;
    struct s_144bb1ad0_46 *v59;
    struct s_144bb1ad0_47 *v60;
    struct s_144bb1ad0_50 *v64;
    struct s_144bb1ad0_52 *v66;
    struct s_144bb1ad0_53 *v68;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14a95ddf8;
    local_48 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1404901b0_0 *)a1->f0x0_64;
    if ((uint64_t)v2 + 1 < 2) {
        return;
    }
    sub_140323250((void *)v1 + 0x20bab, (void *)v1 + 0x20ba8);
    v3 = a1->f0x12_8;
    v4 = a1->f0x13_8;
    local_4c = 0;
    v5 = (void *)(v3 == 0 ? (uint64_t)v1 + 0x8af0 : (uint64_t)v1 + 0x14b00);
    v6 = v4 ^ 1;
    local_4d = v6;
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = a1->f0x8_64;
        if (!((v9 >> 48) & 1)) {
            v10 = (a1->f0x10_16 > (uint16_t)v9) & v1->f0x20baa_8;
            v11 = v10 == 0 ? 1 : (uint32_t)(v9 >> 48);
            v12 = a1->f0x8_64;
            a1->f0x8_64 = v9 == v12 ? (uint16_t)(v9 + v10) | (((uint64_t)(uint8_t)((~v7 & v10) + (uint8_t)(v9 >> 32)) << 32) | ((v9 & 0xff00ff0000000000) | ((uint64_t)v11 << 48)) | ((uint32_t)v9 & 0xffff0000)) : v12;
            if (v9 != v12) {
                v13 = 0;
                goto continue_b16;
            }
            if ((v11 & 1) == 0) {
                v14 = (struct s_144bb2170_1 *)sub_1455d9dc0(v5);
                if (v14 != NULL) {
                    v15 = v5 + 0xc008;
                    *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
                    sub_144bb2170(v1, v14, v2, a1->f0x12_8);
                }
                v16 = 0;
                do {
                    v17 = a1->f0x8_64;
                    v18 = ((uint32_t)v17 >> 16) + 1;
                    v19 = (uint16_t)v18 == a1->f0x10_16;
                    v20 = v19 ? 0x1000000000000 : v17 & 0xff000000000000;
                    v21 = v17 & 0xff00ffff00000000;
                    v22 = v16 | v19;
                    v23 = a1->f0x8_64;
                    a1->f0x8_64 = v17 == v23 ? (v18 << 16) | v21 | v20 | (uint16_t)v17 : v23;
                    v16 = v22;
                } while (v17 != v23);
                v7 = 1;
                if (((v22 | v6) & 1) != 0) {
                    v13 = ((uint32_t)v22 & 1) * 5;
                    goto continue_b16;
                }
                v8 = v8 + 1;
                if ((uint16_t)v8 == 5) {
                    v24 = v1->f0x1258_32;
                    v8 = (v21 & 0xffffffffffff0000) | 5;
                    local_4c = v8;
                    if (v24 != v1->f0x1254_32) goto L_b18;
                    v13 = 0;
                    goto continue_b16;
                }
                local_4c = v8;
                v13 = 0;
                goto continue_b16;
            }
        }
    L_b17:
        if ((v7 & 1) != 0) goto L_b18;
        for (;;) {
            v25 = a1->f0x8_64;
            v26 = (v25 & 0x1000000000000) != 0 ? 1 : (uint32_t)(v25 >> 40);
            v27 = (v25 & 0xffff00ffffffffff) | ((uint64_t)(uint8_t)v26 << 40);
            if (v27 == v25) goto L_b32;
            v28 = a1->f0x8_64;
            v29 = v25 == v28;
            a1->f0x8_64 = v29 ? v27 : v28;
            if (v25 == v28) {
                v30 = v29 ? v25 : v28;
                v31 = v26;
                goto L_b26;
            }
        }
    continue_b16:
        if (v13 != 0) goto L_b17;
    }
L_b32:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v33 = *(ptr_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v34 = *(uint64_u *)v32 + 4976;
        *(uint16_u *)v34 = *(uint16_u *)v34 + 1;
        if (v33->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v35 = *(uint16_u *)v35 + 1;
    }
    v36 = *(ptr_u *)&g_14a95dee0;
    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
    v38 = *(ptr_u *)(v36->f0x20ec8_64 + 8);
    v39 = (struct s_144bb1ad0_39 *)v38->f0x8_64;
    v40 = v38->f0x4_32;
    if (v40 != 0) {
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        v42 = ((uint64_t)v40 << 4) + ((uint64_t)v40 << 5);
        while ((v43 = a1->f0x8_64, (uint16_t)(v43 >> 16) != (uint16_t)v43)) {
            if (v39->f0x8_64 != (uint64_t)v2) goto continue_b45;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v41 = *(uint16_u *)v41 + 1;
            if (v39->f0x20_32 != 0) {
                sub_140340880(v39);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v41 = *(uint16_u *)v41 - 1;
        continue_b45:
            if (v42 == 48) break;
            v39 = (void *)v39 + 48;
            v42 = v42 - 48;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v44 = (void *)*(uint64_t __seg_gs *)0x58;
        v45 = *(ptr_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v46 = *(uint64_u *)v44 + 4976;
        *(uint16_u *)v46 = *(uint16_u *)v46 - 1;
        if (v45->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v47 = *(uint16_u *)v47 - 1;
    }
    *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
    return;
    for (;;) {
    L_b18:
        v48 = a1->f0x8_64;
        v49 = (uint8_t)(v48 >> 32) == 1 ? 1 : (uint32_t)(v48 >> 48);
        if (((uint8_t)v49 & 1) != 0) {
            v31 = 1;
        } else {
            v31 = v48 >> 40;
        }
        v50 = (v48 & 0xff000000ffffffff) | (((uint64_t)(uint8_t)((uint8_t)(v48 >> 32) - 1) << 32) | (((uint64_t)(v31 & 0xff) << 40) | ((uint64_t)(v49 & 0xff) << 48)));
        if (v50 == v48) goto L_b32;
        v51 = a1->f0x8_64;
        v52 = v48 == v51;
        a1->f0x8_64 = v52 ? v50 : v51;
        if (v48 == v51) {
            v30 = v52 ? v48 : v51;
            break;
        }
    }
L_b26:
    if ((v30 >> 40) & 1 || ((uint8_t)v31 & 1) == 0) goto L_b32;
    v53 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v54 = a1->f0x8_64;
    if ((uint16_t)(v54 >> 16) != (uint16_t)v54) {
        v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v56 = v55->f0x8_8;
        do {
            if (v56 == 0) {
                sub_1455db994();
                v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v53->f0x1370_16 = v53->f0x1370_16 + 1;
                if (v57->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v53->f0x1370_16 = v53->f0x1370_16 + 1;
            }
            v58 = *(ptr_u *)&g_14a95dee0;
            v53->f0x12e8_16 = v53->f0x12e8_16 + 1;
            v59 = *(ptr_u *)(v58->f0x20ec8_64 + 8);
            v60 = (struct s_144bb1ad0_47 *)v59->f0x8_64;
            v61 = v59->f0x4_32;
            if (v61 != 0) {
                v62 = ((uint64_t)v61 << 4) + ((uint64_t)v61 << 5);
                while ((v63 = a1->f0x8_64, (uint16_t)(v63 >> 16) != (uint16_t)v63)) {
                    if (v60->f0x8_64 != (uint64_t)v2) goto continue_b64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v53->f0x13a4_16 = v53->f0x13a4_16 + 1;
                    if (v60->f0x20_32 != 0) {
                        sub_140340880(v60);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v53->f0x13a4_16 = v53->f0x13a4_16 - 1;
                continue_b64:
                    if (v62 == 48) break;
                    v60 = (void *)v60 + 48;
                    v62 = v62 - 48;
                }
            }
            v64 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v65 = v64->f0x8_8;
            if (v65 == 0) {
                sub_1455db994();
                v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v53->f0x1370_16 = v53->f0x1370_16 - 1;
                v67 = v66->f0x8_8;
                if (v67 != 0) {
                    v56 = v67;
                } else {
                    sub_1455db994();
                    v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v56 = v68->f0x8_8;
                }
            } else {
                v53->f0x1370_16 = v53->f0x1370_16 - 1;
                v56 = v65;
            }
            v53->f0x12e8_16 = v53->f0x12e8_16 - 1;
            v69 = a1->f0x8_64;
        } while ((uint16_t)(v69 >> 16) != (uint16_t)v69);
    }
    sub_1404901b0(v2);
    if (a1->f0x0_64 == -1) {
        return;
    }
    v70 = v1->f0x20b44_8;
    v71 = v70 == 0;
    v1->f0x20b44_8 = v71 ? 1 : v70;
    if (((uint8_t)(v71 ? 0 : (uint64_t)v70) & 1) != 0) {
        return;
    }
    sub_1450f6b70((void *)v1 + 40);
    v1->f0x20b44_8 = 0;
    return;
}

void sub_144bb2170(struct s_144bb2170_0 *a1, struct s_144bb2170_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v32, v33, v34, v41, v42, v45, v47, v51, v55, v56;
    uint32_t v2, v6, v12, v14, v17, v22, v24, v27, v29;
    void *v3, *v4, *v7, *v30, *v35, *v37, *v39, *v43, *v46, *v53;
    struct s_144bb2170_34 *v5;
    struct s_144bb2170_35 *v8;
    uint8_t v9, v19, v40, v44, v50;
    struct s_144bb2170_42 *v10;
    struct s_144bb2170_43 *v11, *v16, *v21, *v26;
    uint16_t v13, v18, v23, v28;
    struct s_144bb2170_44 *v15;
    struct s_144bb2170_48 *v20;
    struct s_144bb2170_49 *v25;
    struct s_144bb2170_52 *v31;
    struct s_144bb2170_53 *v36;
    struct s_144bb2170_54 *v38;
    struct s_144bb2170_39 *v48;
    struct s_144bb2170_47 *v49;
    struct s_144bb2170_41 *v52;
    struct s_144bb2170_57 *v54;
    uint8_t local_4068[16384];
    uint8_t local_68[40];

    __chkstk();
    if (a4 == 0) {
        v1 = sub_1455d9db0(a1);
        v2 = a2->f0x0_32;
        v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v4 = v3 + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)) {
            v5 = NULL;
        } else {
            v5 = *(ptr_u *)v4;
        }
        v6 = a2->f0x4_32;
        v7 = v3 + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)v7;
        }
        if (v5->f0x156_8 != 3) {
            v9 = v5->f0x1f_8;
            if ((((uint8_t)v1 | v9) & 1) == 0) {
                v10 = (struct s_144bb2170_42 *)sub_1402c4ea0(v5);
                v11 = (struct s_144bb2170_43 *)a1->f0x10_64;
                v12 = v10->f0x10_32;
                v13 = *(uint16_u *)(v11->f0x10_64 + ((uint64_t)(uint16_t)v12 << 1));
                v14 = v11->f0x1c_32;
                if (v13 >= (uint16_t)v14 || *(uint32_u *)(v11->f0x20_64 + ((uint64_t)v13 << 2)) != v12) {
                    v15 = (struct s_144bb2170_44 *)VCALL(v5, 91)(v5, v13, v14);
                    if (v15 == NULL) goto L_b50;
                    v16 = (struct s_144bb2170_43 *)a1->f0x10_64;
                    if ((v15->f0x1c_8 & 8) != 0) {
                        v15 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v15->f0x38_64 + 168) + 128);
                    }
                    v17 = v15->f0x10_32;
                    v18 = *(uint16_u *)(v16->f0x10_64 + ((uint64_t)(uint16_t)v17 << 1));
                    if (v18 >= (uint16_t)v16->f0x1c_32) goto L_b50;
                    if (*(uint32_u *)(v16->f0x20_64 + ((uint64_t)v18 << 2)) != v17) goto L_b50;
                }
            } else if ((v9 & 1) != 0) goto L_b50;
        }
        if (v8->f0x156_8 == 3) goto L_b9;
        v19 = v8->f0x1f_8;
        if ((((uint8_t)v1 | v19) & 1) == 0) {
            v20 = (struct s_144bb2170_48 *)sub_1402c4ea0(v8);
            v21 = (struct s_144bb2170_43 *)a1->f0x10_64;
            v22 = v20->f0x10_32;
            v23 = *(uint16_u *)(v21->f0x10_64 + ((uint64_t)(uint16_t)v22 << 1));
            v24 = v21->f0x1c_32;
            if (v23 < (uint16_t)v24 && *(uint32_u *)(v21->f0x20_64 + ((uint64_t)v23 << 2)) == v22) goto L_b9;
            v25 = (struct s_144bb2170_49 *)VCALL(v8, 91)(v8, v23, v24);
            if (v25 != NULL) {
                v26 = (struct s_144bb2170_43 *)a1->f0x10_64;
                if ((v25->f0x1c_8 & 8) != 0) {
                    v25 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v25->f0x38_64 + 168) + 128);
                }
                v27 = v25->f0x10_32;
                v28 = *(uint16_u *)(v26->f0x10_64 + ((uint64_t)(uint16_t)v27 << 1));
                if (v28 < (uint16_t)v26->f0x1c_32 && *(uint32_u *)(v26->f0x20_64 + ((uint64_t)v28 << 2)) == v27) goto L_b9;
            }
        } else if ((v19 & 1) == 0) goto L_b9;
    L_b50:
        v29 = a1->f0x20b08_32 + 1;
        a1->f0x20b08_32 = v29;
        if (v29 > 4095) {
            a1->f0x20b08_32 = a1->f0x20b08_32 - 1;
        } else {
            sub_1455ce860((void *)a1 + 0x14b00, a2);
        }
        a1->f0x20b38_16 = a1->f0x20b38_16 + 1;
        return;
    }
L_b9:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = (void *)*(uint64_t __seg_gs *)0x58;
        v31 = *(ptr_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = *(uint64_u *)v30 + 4976;
        *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
        if (v31->f0x8_8 != 0) {
            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            *(uint16_u *)v33 = *(uint16_u *)v33 + 1;
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
            *(uint16_u *)v34 = *(uint16_u *)v34 + 1;
        } else {
            sub_1455db994();
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(ptr_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = *(uint64_u *)v35 + 4840;
            *(uint16_u *)v33 = *(uint16_u *)v33 + 1;
            if (v36->f0x8_8 != 0) {
                v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
                *(uint16_u *)v34 = *(uint16_u *)v34 + 1;
            } else {
                sub_1455db994();
                v37 = (void *)*(uint64_t __seg_gs *)0x58;
                v38 = *(ptr_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = *(uint64_u *)v37 + 5028;
                *(uint16_u *)v34 = *(uint16_u *)v34 + 1;
                if (v38->f0x8_8 == 0) {
                    sub_1455db994();
                    v39 = (void *)*(uint64_t __seg_gs *)0x58;
                    v40 = *(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v41 = *(uint64_u *)v39 + 4832;
                    *(uint64_u *)&local_68[32] = 0;
                    *(uint8_t *)&local_68[24] = 0;
                    *(ptr_u *)&local_68[8] = local_4068;
                    *(ptr_u *)&local_68[16] = local_68;
                    *(ptr_u *)v41 = a3;
                    *(ptr_u *)local_68 = local_4068;
                    if (v40 != 0) {
                        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5001;
                        *(uint8_t *)v42 = 1;
                        goto L_b15;
                    }
                    sub_1455db994();
                    v43 = (void *)*(uint64_t __seg_gs *)0x58;
                    v44 = *(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v42 = *(uint64_u *)v43 + 5001;
                    *(uint8_t *)v42 = 1;
                    if (v44 != 0) goto L_b15;
                    sub_1455db994();
                    goto L_b15;
                }
            }
        }
    } else {
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v45 = *(uint16_u *)v45 + 1;
        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        *(uint16_u *)v33 = *(uint16_u *)v33 + 1;
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v34 = *(uint16_u *)v34 + 1;
    }
    v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4832;
    *(uint64_u *)&local_68[32] = 0;
    *(uint8_t *)&local_68[24] = 0;
    *(ptr_u *)&local_68[8] = local_4068;
    *(ptr_u *)&local_68[16] = local_68;
    *(ptr_u *)v41 = a3;
    *(ptr_u *)local_68 = local_4068;
    v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5001;
    *(uint8_t *)v42 = 1;
L_b15:
    v46 = (void *)*(uint64_t __seg_gs *)0x58;
    v47 = *(uint64_u *)v46 + 5002;
    *(uint8_t *)v47 = 1;
    sub_140340570(a2, local_4068);
    if (*(uint8_t *)(*(uint64_u *)(v46 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)v42 = 0;
        if (v48->f0x8_8 == 0) {
            sub_1455db994();
            v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)v47 = 0;
            if (v49->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)v47 = 0;
        }
    } else {
        *(uint8_t *)v42 = 0;
        *(uint8_t *)v47 = 0;
    }
    v50 = *(uint8_t *)&local_68[24];
    *(uint64_u *)v41 = 0;
    if (v50 == 1) {
        v51 = *(uint64_u *)&local_68[8];
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
        if (v52->f0x8_8 == 0) {
            sub_1455db994();
            v53 = (void *)*(uint64_t __seg_gs *)0x58;
            v54 = *(ptr_u *)(v53 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v55 = *(uint64_u *)v53 + 4976;
            *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
            if (v54->f0x8_8 != 0) {
                *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
                return;
            }
            sub_1455db994();
            *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
            return;
        }
    } else {
        *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
    }
    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    *(uint16_u *)v56 = *(uint16_u *)v56 - 1;
    *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
    return;
}

uint64_t sub_144bb26e0(struct s_144bb26e0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4, v6;
    bool v8;

    v1 = a1->f0x4_32;
    for (;;) {
        v2 = v1 & 0x7f;
        v3 = v1 + 1;
        v4 = (uint64_t)a1 + (v2 << 2) + 8;
        v5 = *(uint32_u *)v4;
        if (v5 != v3) {
            if ((int32_t)(v5 - v3) < 0) {
                v6 = 0;
                break;
            }
            v1 = a1->f0x4_32;
        } else {
            v7 = a1->f0x4_32;
            v8 = v1 == v7;
            a1->f0x4_32 = v8 ? v5 : v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v6 = *(uint64_u *)((void *)a1 + (v2 << 3) + 520);
                *(uint32_u *)v4 = v1 + 128;
                break;
            }
            v1 = v9;
        }
    }
    return v6;
}
