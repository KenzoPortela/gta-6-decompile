#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14132f5c0.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140077680.h"
#include "unsorted/140323580.h"
#include "unsorted/14076ac80.h"
#include "unsorted/140c3c430.h"
#include "unsorted/143b1efa0.h"

uint64_t sub_14132f5c0(struct s_14132f5c0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    int8_t v1;
    uint64_t v2, v5, v7, v8;
    uint32_t v3, v9, v11, v12;
    uint8_t v4, v6;
    void *v10;

    v1 = a1->f0xa8_8;
    v2 = (rax & 0xffffffffffffff00) | (uint8_t)v1;
    if (v1 > 0) {
        return v2;
    }
    if (a1->f0xaa_8 != 0) {
        return v2;
    }
    a1->f0xaa_8 = 1;
    do {
        v3 = a1->f0xcc_32;
        v4 = v3 <= a2;
        if ((((int32_t)(v3 - 1) < (int32_t)a2) | v4) != 0) {
            v2 = (v2 & 0xffffffffffffff00) | v4;
            break;
        }
        v5 = v3;
        v6 = 0;
        for (;;) {
            v7 = (uint32_t)(v5 - 1);
            v8 = v7 << 2;
            v2 = sub_14132f670(a1, *(uint32_u *)(a1->f0xd0_64 + v8));
            if ((uint8_t)v2 == 0) goto continue_b8;
            v9 = a1->f0xcc_32;
            if ((uint32_t)v5 != v9) {
                v10 = (void *)a1->f0xd0_64;
                v11 = *(uint32_u *)(v10 + ((uint64_t)(v9 - 1) << 2));
                *(uint32_u *)(v10 + v8) = v11;
                v12 = a1->f0xcc_32;
                v2 = v11;
            } else {
                v12 = v5;
                v2 = v9;
            }
            a1->f0xcc_32 = v12 - 1;
            v6 = 1;
        continue_b8:
            if ((int32_t)((uint32_t)v5 - 2) >= (int32_t)a2) {
                v5 = v7;
            } else {
                break;
            }
        }
    } while ((v6 & 1) != 0);
    a1->f0xaa_8 = 0;
    return v2;
}

int32_t sub_14132f670(struct s_14132f670_0 *a1, uint32_t a2)
{
    struct s_14132f670_32 *rdi;
    uint32_t v1, v2, v5, v7, v9, v16, v17, v19, v22, v23, v24, v29, v31, v33, v41, v43, v45;
    bool v3, v6, v11, v15, v18, v25, v30, v35, v39, v42, v47, v51;
    uint64_t v4, v21, v28, v40;
    int64_t v8, v10, v12, v13, v14, v32, v34, v36, v37, v38, v44, v46, v48, v49, v50;
    void *v20;
    int32_t v26, v27;
    uint8_t local_50[16];

    if ((int8_t)a1->f0xa8_8 < 1) {
        if (a1->f0xaa_8 != 0) {
            rdi = NULL;
        } else {
            v1 = a1->f0xb0_32;
            for (;;) {
            continue_b5:
                if ((v1 & 0x1ff0000) == 0) {
                    v2 = a1->f0xb0_32;
                    v3 = v1 == v2;
                    a1->f0xb0_32 = v3 ? v1 + 1 : v2;
                    if (v1 == v2) break;
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                } else {
                    v4 = v1;
                    v5 = a1->f0xb0_32;
                    v6 = v1 == v5;
                    a1->f0xb0_32 = v6 ? v1 + 256 : v5;
                    if (v1 != v5) {
                        v1 = v6 ? v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                    v8 = a1->f0xb8_64;
                    v9 = v7;
                    while (v9 != 0) {
                        if (v8 < 4294967296) {
                            pause();
                            v8 = a1->f0xb8_64;
                        } else {
                            v10 = a1->f0xb8_64;
                            v11 = v8 == v10;
                            a1->f0xb8_64 = v11 ? v8 + -4294967296 : v10;
                            v12 = v11 ? v8 : v10;
                            if (v8 == v12) {
                                v1 = v4;
                                goto continue_b5;
                            }
                            v8 = v12;
                        }
                        v9 = v9 - 1;
                    }
                    v13 = a1->f0xb8_64;
                    do {
                        *(uint64_u *)local_50 = v13;
                        for (; v13 <= 4294967295; v13 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) {
                                v1 = v4;
                                goto continue_b5;
                            }
                        }
                        v14 = a1->f0xb8_64;
                        v15 = v13 == v14;
                        a1->f0xb8_64 = v15 ? v13 + -4294967296 : v14;
                        v13 = v15 ? v13 : v14;
                    } while (*(uint64_u *)local_50 != (uint64_t)v13);
                    v1 = v4;
                }
            }
            rdi = (struct s_14132f670_32 *)(uint64_t)a1->f0xcc_32;
            sub_140323580((void *)a1 + 176);
        }
        *(uint32_u *)&local_50[12] = (uint32_t)(uint64_t)rdi;
        v16 = a1->f0x0_32;
        for (;;) {
        continue_b22:
            if ((v16 & 0x1ff0000) == 0) {
                v17 = a1->f0x0_32;
                v18 = v16 == v17;
                a1->f0x0_32 = v18 ? v16 + 1 : v17;
                if (v16 != v17) {
                    v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                    continue;
                }
                if ((int32_t)a2 < 0) {
                    sub_140323580(a1);
                } else {
                    v19 = a1->f0x1c_32;
                    if (v19 == 0) {
                        sub_140323580(a1);
                    } else {
                        v20 = (void *)a1->f0x20_64;
                        v21 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(v20 + (v21 << 3)) == a2) break;
                            v21 = v21 + 1;
                            if (v19 == v21) {
                                sub_140323580(a1);
                                goto L_b44;
                            }
                        }
                        rdi = *(ptr_u *)(v20 + ((uint64_t)(uint32_t)v21 << 3));
                        sub_140323580(a1);
                        if (rdi != NULL) {
                            if ((rdi->f0x5c2_8 & 0x20) != 0) {
                                if (a1->f0xaa_8 == 0) {
                                    sub_143b1f950(a1, rdi);
                                    return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                                }
                                return 0;
                            }
                            sub_140c3c430(a1, rdi, 0xffffffff);
                        }
                    }
                }
            L_b44:
                v22 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                if (a1->f0xaa_8 != 0) {
                    return v22;
                }
                v23 = a1->f0xb0_32;
                for (;;) {
                continue_b46:
                    if ((v23 & 0x1ff0000) == 0) {
                        v24 = a1->f0xb0_32;
                        v25 = v23 == v24;
                        a1->f0xb0_32 = v25 ? v23 + 1 : v24;
                        if (v23 != v24) {
                            v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                            continue;
                        }
                        v26 = a1->f0xcc_32;
                        sub_140323580((void *)a1 + 176);
                        v27 = *(uint32_u *)&local_50[12];
                        if (v26 <= v27) {
                            return v22;
                        }
                        sub_14132f5c0(a1, (uint32_t)v27);
                        return v22;
                    }
                    v28 = v23;
                    v29 = a1->f0xb0_32;
                    v30 = v23 == v29;
                    a1->f0xb0_32 = v30 ? v23 + 256 : v29;
                    if (v23 != v29) {
                        v23 = v30 ? v28 : (uint64_t)v29;
                        continue;
                    }
                    v31 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
                    v32 = a1->f0xb8_64;
                    v33 = v31;
                    while (v33 != 0) {
                        if (v32 < 4294967296) {
                            pause();
                            v32 = a1->f0xb8_64;
                        } else {
                            v34 = a1->f0xb8_64;
                            v35 = v32 == v34;
                            a1->f0xb8_64 = v35 ? v32 + -4294967296 : v34;
                            v36 = v35 ? v32 : v34;
                            if (v32 == v36) {
                                v23 = v28;
                                goto continue_b46;
                            }
                            v32 = v36;
                        }
                        v33 = v33 - 1;
                    }
                    v37 = a1->f0xb8_64;
                    do {
                        *(uint64_u *)local_50 = v37;
                        for (; v37 <= 4294967295; v37 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)a1 + 184, 1, local_50) != 0) {
                                v23 = v28;
                                goto continue_b46;
                            }
                        }
                        v38 = a1->f0xb8_64;
                        v39 = v37 == v38;
                        a1->f0xb8_64 = v39 ? v37 + -4294967296 : v38;
                        v37 = v39 ? v37 : v38;
                    } while (*(uint64_u *)local_50 != (uint64_t)v37);
                    v23 = v28;
                }
            } else {
                v40 = v16;
                v41 = a1->f0x0_32;
                v42 = v16 == v41;
                a1->f0x0_32 = v42 ? v16 + 256 : v41;
                if (v16 != v41) {
                    v16 = v42 ? v40 : (uint64_t)v41;
                    continue;
                }
                v43 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v44 = a1->f0x8_64;
                v45 = v43;
                while (v45 != 0) {
                    if (v44 < 4294967296) {
                        pause();
                        v44 = a1->f0x8_64;
                    } else {
                        v46 = a1->f0x8_64;
                        v47 = v44 == v46;
                        a1->f0x8_64 = v47 ? v44 + -4294967296 : v46;
                        v48 = v47 ? v44 : v46;
                        if (v44 == v48) {
                            v16 = v40;
                            goto continue_b22;
                        }
                        v44 = v48;
                    }
                    v45 = v45 - 1;
                }
                v49 = a1->f0x8_64;
                do {
                    *(uint64_u *)local_50 = v49;
                    for (; v49 <= 4294967295; v49 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_50) != 0) {
                            v16 = v40;
                            goto continue_b22;
                        }
                    }
                    v50 = a1->f0x8_64;
                    v51 = v49 == v50;
                    a1->f0x8_64 = v51 ? v49 + -4294967296 : v50;
                    v49 = v51 ? v49 : v50;
                } while (*(uint64_u *)local_50 != (uint64_t)v49);
                v16 = v40;
            }
        }
    }
    sub_140077970(a1, a2, 0);
    return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
}
