#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e74890.h"
#include "unsorted/140062b90.h"
#include "unsorted/14010ae60.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/144e74b90.h"
#include "unsorted/1450bc930.h"

void sub_144e74890(struct s_144e74890_0 *a1)
{
    uint64_t rbx;
    uint64_t rdx;
    uint64_t r8;
    struct s_144e74890_32 *v1, *v8;
    uint8_t v2, v7, v9, v12, v17, v21, v27;
    uint32_t v3, v5, v13, v15, v23, v25;
    uint64_t v4, v6, v14, v16, v20, v22, v24, v26;
    void *v10, *v11;
    struct s_144e74890_33 *v18, *v19;
    uint8_t local_58[9];
    uint8_t local_48[9];

    v1 = (struct s_144e74890_32 *)a1->f0x8_64;
    if ((a1->f0x12_8 & 1) != 0) {
        *(uint8_t *)&local_58[8] = 0;
        v2 = a1->f0x10_8;
        rbx = (rbx & 0xffffffffffffff00) | v2;
        if (v2 == 255) {
            *(uint8_t *)&local_48[8] = 0;
            v3 = v1->f0x190_32;
            if (v3 == 0) {
                rbx = v3;
            } else {
                v4 = 0;
                do {
                    if ((*(uint8_t *)((void *)v1 + (v4 << 2) + 444) & 1) != 0) {
                        sub_144e74b90(*(uint64_u *)((void *)v1 + (v4 << 3) + 160), 0, (r8 & 0xffffffffffffff00) | 255, local_48);
                        rdx = __clobbered_rdx;
                        r8 = __clobbered_r8;
                    }
                    v4 = v4 + 1;
                } while (v3 != v4);
                rbx = v3;
            }
        } else {
            v5 = v1->f0x190_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    if ((*(uint8_t *)((void *)v1 + (v6 << 2) + 444) & 1) == 0) goto continue_b31;
                    v7 = *(uint8_t *)((void *)v1 + v6 + 408);
                    if (((v7 != v2) & (v7 != 255)) == 0) {
                        sub_144e74b90(*(uint64_u *)((void *)v1 + (v6 << 3) + 160), 0, (uint32_t)rbx, local_58);
                        rdx = __clobbered_rdx;
                        r8 = __clobbered_r8;
                    }
                continue_b31:
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    if (a1->f0x10_8 == 0) {
        v8 = (struct s_144e74890_32 *)a1->f0x8_64;
        v9 = *(uint8_t *)((void *)v8 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 26);
        if (v9 != 30) {
            v10 = *(ptr_u *)((void *)v8 + ((uint64_t)v9 << 3) + 160);
            if (v10 != NULL) {
                v11 = v10 + 18;
                if ((*(uint8_t *)v11 & 1) != 0) {
                    *(uint8_t *)&local_58[8] = 0;
                    v12 = *(uint8_t *)(v10 + 16);
                    if (v12 == 255) {
                        *(uint8_t *)&local_48[8] = 0;
                        v13 = v1->f0x190_32;
                        if (v13 != 0) {
                            v14 = 0;
                            do {
                                if ((*(uint8_t *)((void *)v1 + (v14 << 2) + 444) & 1) != 0) {
                                    sub_144e74b90(*(uint64_u *)((void *)v1 + (v14 << 3) + 160), 0, (r8 & 0xffffffffffffff00) | 255, local_48);
                                    rdx = __clobbered_rdx;
                                    r8 = __clobbered_r8;
                                }
                                v14 = v14 + 1;
                            } while (v13 != v14);
                        }
                    } else {
                        v15 = v1->f0x190_32;
                        if (v15 != 0) {
                            v16 = 0;
                            do {
                                if ((*(uint8_t *)((void *)v1 + (v16 << 2) + 444) & 1) == 0) goto continue_b17;
                                v17 = *(uint8_t *)((void *)v1 + v16 + 408);
                                if (((v17 != v12) & (v17 != 255)) == 0) {
                                    sub_144e74b90(*(uint64_u *)((void *)v1 + (v16 << 3) + 160), 0, (uint32_t)((rbx & 0xffffffffffffff00) | v12), local_58);
                                    rdx = __clobbered_rdx;
                                    r8 = __clobbered_r8;
                                }
                            continue_b17:
                                v16 = v16 + 1;
                            } while (v15 != v16);
                        }
                    }
                    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
                }
            }
        }
    }
    v18 = (struct s_144e74890_33 *)a1->f0x110_64;
    if (v18 != NULL) {
        for (;;) {
            v19 = (struct s_144e74890_33 *)v18->f0x18_64;
            v20 = *(uint64_u *)(v18->f0x0_64 + 8);
            if (v20 != (uint64_t)class_1463b6720__vf1) {
                ((fn_t)v20)(v18);
            } else {
                class_1463b6720__vf1((struct class_1463b6720 *)v18);
            }
            if (v19 == NULL) {
                rdx = __clobbered_rdx;
                r8 = __clobbered_r8;
                break;
            }
            v18 = v19;
        }
    }
    *(uint32_u *)local_58 = a1->f0x1c0_32;
    *(uint8_t *)&local_58[8] = 7;
    v21 = a1->f0x10_8;
    if (v21 == 255) {
        v22 = *(uint64_u *)local_58;
        *(uint8_t *)&local_48[8] = 7;
        *(uint64_u *)local_48 = v22;
        v23 = v1->f0x190_32;
        if (v23 == 0) {
            return;
        }
        v24 = 0;
        do {
            if ((*(uint8_t *)((void *)v1 + (v24 << 2) + 445) & 1) != 0) {
                sub_144e74b90(*(uint64_u *)((void *)v1 + (v24 << 3) + 160), (rdx & 0xffffffffffffff00) | 8, (r8 & 0xffffffffffffff00) | 255, local_48);
                rdx = __clobbered_rdx;
                r8 = __clobbered_r8;
            }
            v24 = v24 + 1;
        } while (v23 != v24);
    } else {
        v25 = v1->f0x190_32;
        if (v25 == 0) {
            return;
        }
        v26 = 0;
        do {
            if ((*(uint8_t *)((void *)v1 + (v26 << 2) + 445) & 1) == 0) goto continue_b6;
            v27 = *(uint8_t *)((void *)v1 + v26 + 408);
            if (((v27 != v21) & (v27 != 255)) == 0) {
                sub_144e74b90(*(uint64_u *)((void *)v1 + (v26 << 3) + 160), (rdx & 0xffffffffffffff00) | 8, v21, local_58);
                rdx = __clobbered_rdx;
            }
        continue_b6:
            v26 = v26 + 1;
        } while (v25 != v26);
    }
    return;
}
