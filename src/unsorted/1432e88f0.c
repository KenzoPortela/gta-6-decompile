#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e88f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/140072420.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/14038b000.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/140ddc380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455bd340.h"

void sub_1432e88f0(uint32_t a1, void *a2, struct s_1432e88f0_2 *a3, struct s_1432e8b90_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v3, v4, v5;
    struct s_1432e88f0_36 *v2;
    struct s_1432e88f0_35 *v6;
    void *v7, *v8, *v14, *v16, *v17, *v21, *v26, *v27, *v28, *v34, *v37;
    struct s_1432e88f0_32 *v9;
    struct s_1432e88f0_33 *v10;
    struct s_1432e88f0_34 *v11;
    uint32_t v12, v18, v20, v22, v23, v25, v29, v31, v32, v35, v36;
    int32_t v13;
    uint64_t v15, v19, v24, v30, v33;

    v1 = a8;
    v2 = (struct s_1432e88f0_36 *)a5;
    v3 = a7;
    v4 = a10;
    v5 = a9;
    v6 = (struct s_1432e88f0_35 *)a6;
    if (a1 == 0) {
        return;
    }
    v7 = (void *)v6 + 16;
    v8 = a2;
    do {
        v9 = *(ptr_u *)v8;
        v10 = (struct s_1432e88f0_33 *)v9->f0x10_64;
        v11 = (struct s_1432e88f0_34 *)sub_14036b6c0(v10);
        if ((uint8_t)sub_1455bd340(v10) != v5) goto continue_b46;
        if (v4 != 0) {
            if (v10->f0xe8_8 != v4) goto continue_b46;
        }
        v12 = a3->f0x8_32;
        if (v12 != 0) {
            if (v3 != 0) {
                v13 = v2->f0x8_32;
                if (v13 < 1) {
                    v14 = (void *)a3->f0x0_64;
                    v15 = v11->f0x4_32;
                    v16 = (void *)v11->f0x8_64;
                    v17 = v14 + ((uint64_t)v12 << 2);
                } else {
                    v16 = (void *)v11->f0x8_64;
                    v18 = v11->f0x4_32;
                    v19 = 0;
                    for (;;) {
                        if (v18 != 0) {
                            v20 = *(uint32_u *)(v2->f0x0_64 + (v19 << 2));
                            v21 = NULL;
                            do {
                                if (*(uint32_u *)(v16 + (uint64_t)v21) == v20) {
                                    if (v19 == (uint32_t)(v13 - 1)) goto L_b27;
                                    goto continue_1432e89f9;
                                }
                                v21 = v21 + 4;
                            } while ((uint64_t)v18 << 2 != (uint64_t)v21);
                        }
                        if (v5 == 0) goto continue_b46;
                    continue_1432e89f9:
                        v19 = v19 + 1;
                        if (v19 == (uint64_t)v13) {
                            v22 = a3->f0x8_32;
                            if (v22 == 0) goto continue_b46;
                            v14 = (void *)a3->f0x0_64;
                            v15 = v18;
                            v17 = v14 + ((uint64_t)v22 << 2);
                            break;
                        }
                    }
                }
                if ((uint32_t)v15 == 0) goto continue_b46;
                for (;;) {
                    v23 = *(uint32_u *)v14;
                    v24 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v16 + v24) == v23) {
                            if ((uint8_t)sub_1432e8b90(a4, v1, v9) == 0) goto L_b27;
                            break;
                        }
                        v24 = v24 + 4;
                        if (v15 << 2 == v24) break;
                    }
                    v14 = v14 + 4;
                    if (v14 == v17) goto continue_b46;
                }
            }
            v25 = v11->f0x4_32;
            if (v25 == 0) goto continue_b46;
            v26 = (void *)v11->f0x8_64;
            v27 = (void *)a3->f0x0_64;
            v28 = v27;
            do {
                v29 = *(uint32_u *)v28;
                v30 = 0;
                while (*(uint32_u *)(v26 + v30) != v29) {
                    v30 = v30 + 4;
                    if ((uint64_t)v25 << 2 == v30) goto continue_b46;
                }
                v28 = v28 + 4;
            } while ((uint64_t)v28 != (uint64_t)v27 + ((uint64_t)v12 << 2));
        }
        if ((uint8_t)sub_1432e8b90(a4, v1, v9) != 0) goto continue_b46;
    L_b27:
        v31 = v9->f0x20_32;
        v32 = v6->f0x4_32;
        if (v32 != v6->f0x0_32) {
            v33 = v32;
            v34 = (void *)v6->f0x8_64;
        } else {
            v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
            if (v35 < 65) {
                v36 = v32;
                v34 = v7;
            } else {
                v34 = (void *)sub_144d9c140(4, (uint64_t)v35 << 2);
                v36 = v6->f0x4_32;
            }
            if (v36 != 0) {
                memcpy(v34, v6->f0x8_64, (uint64_t)v36 << 2);
            }
            v37 = (void *)v6->f0x8_64;
            if (((v37 == NULL) | (v7 == v37)) == 0) {
                sub_144d9c130(v37);
            }
            v6->f0x8_64 = (uint64_t)v34;
            v6->f0x0_32 = v35;
            v33 = v6->f0x4_32;
        }
        v6->f0x4_32 = v33 + 1;
        *(uint32_u *)(v34 + ((uint64_t)(uint32_t)v33 << 2)) = v31;
    continue_b46:
        v8 = v8 + 8;
    } while ((uint64_t)v8 != (uint64_t)a2 + ((uint64_t)a1 << 3));
    return;
}

int8_t sub_1432e8b90(struct s_1432e8b90_0 *a1, uint8_t a2, struct s_1432e8b90_2 *a3)
{
    uint32_t v1, v5, v6, v10, v17, v18, v19, v24, v25, v29, v30, v32, v34, v36, v39, v42, v44;
    struct s_1432e8b90_32 *v2;
    struct s_1432e8b90_33 *v3;
    struct s_1432e8b90_34 *v4, *v11;
    void *v7, *v8, *v13, *v14, *v20, *v21, *v23, *v43;
    uint64_t v9, v15, v16, v26, v27, v31, v33, v35, v37, v40, v45;
    int32_t v12;
    struct s_1432e8b90_35 *v22;
    struct s_1432e8b90_36 *v28;
    struct s_1432e8b90_37 *v38;
    struct s_1432e8b90_38 *v41;
    uint32_t local_3c;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1432e8b90_32 *)a3->f0x10_64;
    sub_140019da0(v2->f0xc_32, &local_3c);
    v3 = *(ptr_u *)&g_14a922f20;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = local_3c;
        if (v5 == 0) {
            v4 = NULL;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v6 = v3->f0x14_32;
                if (v6 == 0) {
                    v4 = NULL;
                    goto L_b21;
                }
                v7 = (void *)v3->f0x18_64;
                v8 = *(ptr_u *)&g_14ab83ec0;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(v7 + v9);
                    v11 = v8 + v10;
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v5) break;
                    v9 = v9 + 4;
                    if ((uint64_t)v6 << 2 == v9) {
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            } else {
                v12 = v3->f0x14_32 - 1;
                if (v12 < 0) {
                    v4 = NULL;
                    goto L_b21;
                }
                v13 = (void *)v3->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                    v11 = v14 + v18;
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v5) break;
                    if (v19 > v5) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v4 = NULL;
                        goto L_b21;
                    }
                }
            }
            if (v11 == NULL) {
                v4 = NULL;
            } else {
                v4 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    }
L_b21:
    v20 = (void *)a1->f0x0_64;
    v21 = v20 + ((uint64_t)v1 << 2);
    v22 = (struct s_1432e8b90_35 *)sub_14036b6c0(v2);
    v23 = (void *)v22->f0x8_64;
    v24 = v22->f0x4_32;
    if ((a2 & 1) != 0) {
        if (v4 != NULL) {
            do {
                if (v24 != 0) {
                    v25 = *(uint32_u *)v20;
                    v26 = 0;
                    do {
                        if (*(uint32_u *)(v23 + v26) == v25) {
                            v27 = v25;
                            return 1;
                        }
                        v26 = v26 + 4;
                    } while ((uint64_t)v24 << 2 != v26);
                }
                v28 = (struct s_1432e8b90_36 *)sub_140ddc560(v4->f0x10_64);
                v29 = v28->f0x4_32;
                if (v29 == 0) goto continue_1432e8d07;
                v27 = v28->f0x8_64;
                v30 = *(uint32_u *)v20;
                v31 = 0;
                do {
                    if (*(uint32_u *)(v27 + v31) == v30) {
                        return 1;
                    }
                    v31 = v31 + 4;
                } while ((uint64_t)v29 << 2 != v31);
            continue_1432e8d07:
                v20 = v20 + 4;
            } while (v20 != v21);
            return 0;
        }
        if (v24 == 0) {
            return 0;
        }
        do {
            v32 = *(uint32_u *)v20;
            v33 = 0;
            do {
                if (*(uint32_u *)(v23 + v33) == v32) {
                    v27 = v32;
                    return 1;
                }
                v33 = v33 + 4;
            } while ((uint64_t)v24 << 2 != v33);
            v20 = v20 + 4;
        } while (v20 != v21);
        return 0;
    }
    if (v4 == NULL) {
        if (v24 == 0) {
            return 0;
        }
        do {
            v34 = *(uint32_u *)v20;
            v35 = 0;
            while (*(uint32_u *)(v23 + v35) != v34) {
                v35 = v35 + 4;
                if ((uint64_t)v24 << 2 == v35) {
                    return 0;
                }
            }
            v20 = v20 + 4;
        } while (v20 != v21);
        return 1;
    }
    if (v24 != 0) {
        do {
            v36 = *(uint32_u *)v20;
            v37 = 0;
            while (*(uint32_u *)(v23 + v37) != v36) {
                v37 = v37 + 4;
                if ((uint64_t)v24 << 2 == v37) {
                    v38 = (struct s_1432e8b90_37 *)sub_140ddc560(v4->f0x10_64);
                    v39 = v38->f0x4_32;
                    if (v39 == 0) {
                        return 0;
                    }
                    v37 = v38->f0x8_64;
                    v40 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v37 + v40) == v36) goto break_b44;
                        v40 = v40 + 4;
                        if ((uint64_t)v39 << 2 == v40) {
                            return 0;
                        }
                    }
                }
            }
        break_b44:
            v20 = v20 + 4;
        } while (v20 != v21);
        return 1;
    }
    v41 = (struct s_1432e8b90_38 *)sub_140ddc560(v4->f0x10_64);
    v42 = v41->f0x4_32;
    if (v42 == 0) {
        return 0;
    }
    v43 = (void *)v41->f0x8_64;
    do {
        v44 = *(uint32_u *)v20;
        v45 = 0;
        while (*(uint32_u *)(v43 + v45) != v44) {
            v45 = v45 + 4;
            if ((uint64_t)v42 << 2 == v45) {
                return 0;
            }
        }
        v20 = v20 + 4;
    } while (v20 != v21);
    return 1;
}
