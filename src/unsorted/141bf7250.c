#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf7250.h"
#include "unsorted/140007210.h"
#include "unsorted/140095400.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/1407cd470.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

void sub_141bf7250(struct s_141bf7250_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_141bf72d0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_141bf72d0(struct s_141bf72e0_0 *a1)
{
    return sub_141bf72e0(a1, 28);
}

uint64_t sub_141bf72e0(struct s_141bf72e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v11, v15, v17, v22, v26, v27, v28, v31, v33, v34, v35, v37, v38, v40, v42, v44,
        v46, v47;
    uint32_t v2, v4, v8, v9, v13, v14, v19, v20, v23, v24, v29, v36, v39, v41;
    struct s_141bf72e0_32 *v5;
    struct s_141bf72e0_33 *v7;
    void *v10, *v21, *v25, *v30;
    uint16_t v12, v16, v18, v32;
    struct s_141bf72e0_34 *v43;
    struct s_140e5eee0_0 *v45;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_58[16] = a1;
    v2 = a2 != 0 ? a2 : 28;
    if (((uint8_t)v1 & 2) != 0) {
        return sub_140aeb590(0, 0, *(uint64_u *)&g_1498cb7c8);
    }
    if ((*(uint8_t *)((((uint8_t)v1 & 1) != 0 ? (uint64_t)&g_14abc4750 : v1 & 0xfffffffffffffff8) + 108) & 0x18) != 0) {
        return sub_140aeb590(0, 0, *(uint64_u *)&g_1498cb7c8);
    }
    local_70 = v2 & 0x20;
    local_6c = v2 & 4;
    local_5c = 0xffffffff;
    local_68 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)&local_58[16];
        *(uint64_u *)&local_58[8] = v3;
        v6 = v5->f0x8_64;
        if (((uint32_t)v6 & 3) == 1) {
            v7 = (struct s_141bf72e0_33 *)&g_14abc4750;
        } else {
            v7 = (struct s_141bf72e0_33 *)(v6 & 0xfffffffffffffff8);
            if (v7 == NULL) goto L_b33;
        }
        if (v3 != 1) {
            if (((uint8_t)v2 & 0x10) == 0) {
                v8 = local_70 >> 5;
                for (;;) {
                    v9 = v7->f0x30_32;
                    if (v9 != 0) {
                        v10 = (void *)v7->f0x28_64;
                        if (((uint8_t)v2 & 8) == 0) {
                            v11 = 0;
                            do {
                                v12 = *(uint16_u *)(v10 + v11 + 16);
                                if (((((uint8_t)v12 & 3) == 0) | !((v12 >> 10) & 1)) == 0) {
                                    v13 = local_70;
                                    v14 = (uint32_t)v12 & 4;
                                    v4 = v4 + (v14 == 0 ? v14 : (v13 == 0 ? v13 : local_6c >> 2));
                                }
                                v11 = v11 + 32;
                            } while ((uint64_t)v9 << 5 != v11);
                        } else if (local_6c == 0) {
                            v15 = 0;
                            do {
                                v16 = *(uint16_u *)(v10 + v15 + 16);
                                if (((((uint8_t)v16 & 3) == 0) | !((v16 >> 10) & 1)) == 0) {
                                    v4 = v4 + ((((uint8_t)v16 & 4) == 0) & (local_70 != 0));
                                }
                                v15 = v15 + 32;
                            } while ((uint64_t)v9 << 5 != v15);
                        } else {
                            v17 = 0;
                            do {
                                v18 = *(uint16_u *)(v10 + v17 + 16);
                                v19 = (uint32_t)v18 & 3;
                                v17 = v17 + 32;
                                v4 = v4 + ((v18 >> 10) & 1 ? (v19 != 0 ? v8 : v19) : 0);
                            } while ((uint64_t)v9 << 5 != v17);
                        }
                    }
                    if (((uint8_t)v2 & 2) != 0) break;
                    v7 = (struct s_141bf72e0_33 *)v7->f0x20_64;
                    if (v7 == NULL) break;
                }
            } else if (((uint8_t)v2 & 2) != 0) {
                v20 = v7->f0x30_32;
                if (v20 == 0) goto L_b34;
                v21 = (void *)v7->f0x28_64;
                v22 = 0;
                do {
                    v23 = *(uint32_u *)(v21 + v22 + 16);
                    if (!((v23 >> 10) & 1)) goto continue_b83;
                    if (local_70 == 0) {
                        if ((v23 & 3) != 0) goto continue_b83;
                    }
                    if (((uint8_t)v2 & 8) != 0 || ((uint8_t)v23 & 4) != 0) {
                        if (local_6c != 0 || ((uint8_t)v23 & 4) == 0) {
                            v4 = v4 + 1;
                        }
                    }
                continue_b83:
                    v22 = v22 + 32;
                } while ((uint64_t)v20 << 5 != v22);
            } else if (((uint8_t)v2 & 8) == 0) {
                do {
                    v24 = v7->f0x30_32;
                    if (v24 == 0 || local_6c == 0) goto continue_b56;
                    v25 = (void *)v7->f0x28_64;
                    if (local_70 == 0) {
                        v26 = 0;
                        do {
                            v27 = v26 + 32;
                            v4 = v4 + ((*(uint16_u *)(v25 + v26 + 16) & 0x407) == 1028);
                            v26 = v27;
                        } while ((uint64_t)v24 << 5 != v26);
                    } else {
                        v28 = 0;
                        do {
                            v4 = v4 + ((uint16_t)(~*(uint32_u *)(v25 + v28 + 16) & 0x404) == 0);
                            v28 = v28 + 32;
                        } while ((uint64_t)v24 << 5 != v28);
                    }
                continue_b56:
                    v7 = (struct s_141bf72e0_33 *)v7->f0x20_64;
                } while (v7 != NULL);
            } else {
                do {
                    v29 = v7->f0x30_32;
                    if (v29 == 0) goto continue_b32;
                    v30 = (void *)v7->f0x28_64;
                    if (local_6c == 0) {
                        v31 = 0;
                        do {
                            v32 = *(uint32_u *)(v30 + v31 + 16);
                            if ((v32 >> 10) & 1) {
                                v4 = v4 + ((((uint8_t)v32 & 4) == 0) & ((((uint8_t)v32 & 3) == 0) | (local_70 != 0)));
                            }
                            v31 = v31 + 32;
                        } while ((uint64_t)v29 << 5 != v31);
                    } else if (local_70 == 0) {
                        v33 = 0;
                        do {
                            v34 = v33 + 32;
                            v4 = v4 + ((*(uint16_u *)(v30 + v33 + 16) & 0x403) == 1024);
                            v33 = v34;
                        } while ((uint64_t)v29 << 5 != v33);
                    } else {
                        v35 = 0;
                        do {
                            v4 = v4 + ((*(uint32_u *)(v30 + v35 + 16) >> 10) & 1);
                            v35 = v35 + 32;
                        } while ((uint64_t)v29 << 5 != v35);
                    }
                continue_b32:
                    v7 = (struct s_141bf72e0_33 *)v7->f0x20_64;
                } while (v7 != NULL);
            }
        } else {
            for (;;) {
                v36 = v7->f0x30_32;
                if (v36 != 0) {
                    v37 = 0;
                    v38 = 0;
                    v39 = v36;
                    do {
                        v40 = v7->f0x28_64 + v37;
                        v41 = *(uint32_u *)(v40 + 16);
                        if (!((v41 >> 10) & 1)) goto continue_b17;
                        if (((uint8_t)v2 & 0x10) == 0) {
                            if (((((uint8_t)v41 & 3) != 0) & (local_70 != 0)) == 0) goto continue_b17;
                        } else if (local_70 == 0 && (v41 & 3) != 0) goto continue_b17;
                        if (((uint8_t)v2 & 8) != 0 || ((uint8_t)v41 & 4) != 0) {
                            if (local_6c != 0 || ((uint8_t)v41 & 4) == 0) {
                                v42 = v7->f0x50_64;
                                sub_1407cd470(local_58, *(uint64_u *)&g_1498cb7c8);
                                v43 = *(ptr_u *)local_58;
                                if (v43 == NULL) {
                                    v44 = 0xffffffff;
                                } else {
                                    v44 = sub_145171ec0(v43);
                                }
                                v43->f0x10_32 = 1;
                                v43->f0x8_64 = (uint64_t)&g_146554a10;
                                v43->f0x18_64 = (uint64_t)&g_146554a60;
                                v43->f0x20_64 = v40;
                                v43->f0x28_64 = v42;
                                v43->f0x30_64 = 0;
                                sub_145171ef0((uint32_t)v44);
                                v45 = (struct s_140e5eee0_0 *)local_68;
                                *(ptr_u *)local_58 = v43;
                                sub_140e5eee0(v45, local_58);
                                v39 = v7->f0x30_32;
                                v4 = v4 + 1;
                            }
                        }
                    continue_b17:
                        v38 = v38 + 1;
                        v37 = v37 + 32;
                    } while (v38 < v39);
                }
                if (((uint8_t)v2 & 2) != 0) break;
                v7 = (struct s_141bf72e0_33 *)v7->f0x20_64;
                if (v7 == NULL) break;
            }
        }
    L_b33:
        v46 = *(uint64_u *)&local_58[8];
        if (v46 == 0) {
        L_b34:
            v47 = sub_140aeb590(0, v4, *(uint64_u *)&g_1498cb7c8);
            if (local_68 != 0) {
                sub_145171ef0(local_5c);
            }
            local_68 = 0;
            if (v47 == 0) {
                v3 = 1;
                continue;
            }
            local_5c = (uint32_t)sub_145171ec0(v47);
            local_68 = v47;
            v46 = *(uint64_u *)&local_58[8];
        }
        if (v46 != 1) {
            v3 = 1;
            continue;
        }
        if (local_68 == 0) {
            local_68 = sub_140aeb590(0, 0, *(uint64_u *)&g_1498cb7c8);
        } else {
            sub_145171ef0(local_5c);
        }
        return local_68;
    }
}
