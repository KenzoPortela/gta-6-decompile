#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14438eef0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400f25f0.h"

void sub_14438eef0(uint64_t a1, void *a2)
{
    uint64_t v1, v13, v20;
    void *v2;
    struct s_14438eef0_32 *v3;
    uint32_t v4, v5, v6, v8, v9, v14, v21;
    bool v7, v12, v15, v16, v19;
    int64_t v10, v11, v17, v18;
    uint64_t local_48;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if ((uint32_t)a1 == v1) {
                return;
            }
            v2 = v2 + 48;
        }
    }
    if ((uint32_t)v1 == (uint32_t)a1) {
        return;
    }
    for (;;) {
        v3 = *(ptr_u *)(a2 + (uint64_t)(uint32_t)v1 * 48 + 32);
        if (v3 != NULL) {
            v4 = v3->f0x0_32 - 1;
            v3->f0x0_32 = v4;
            if ((uint8_t)v4 == 0) {
                if ((v4 & 0xff0000) == 0) {
                    if ((v4 & 0xff00) != 0) {
                        v5 = v3->f0x0_32;
                        for (;;) {
                            v6 = v3->f0x0_32;
                            v7 = v5 == v6;
                            v3->f0x0_32 = v7 ? v5 & 0xffff00ff : v6;
                            v8 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                            if (v5 != v6) {
                                v5 = v8;
                            } else {
                                break;
                            }
                        }
                        v9 = (v8 >> 8) & 0xff;
                        if (v9 != 0) {
                            v10 = v3->f0x8_64;
                            local_48 = v10;
                            for (;;) {
                                if (v10 < 0) {
                                    a1 = (uint32_t)a1;
                                    if ((uint8_t)sub_1400062d0((void *)v3 + 8, v9, &local_48) != 0) break;
                                    v10 = local_48;
                                } else {
                                    v11 = v3->f0x8_64;
                                    v12 = v10 == v11;
                                    v3->f0x8_64 = v12 ? v10 + ((uint64_t)v9 << 32) : (uint64_t)v11;
                                    v10 = v12 ? v10 : v11;
                                    if (local_48 == (uint64_t)v10) break;
                                    local_48 = v10;
                                }
                            }
                        }
                    }
                } else {
                    v13 = v4;
                    for (;;) {
                        if (((uint32_t)v13 & 0xff0000) == 0) break;
                        v14 = v3->f0x0_32;
                        v15 = (uint32_t)v13 == v14;
                        v3->f0x0_32 = v15 ? (uint32_t)(v13 - 0x10000) : v14;
                        v16 = (uint32_t)v13 != v14;
                        if (v16) {
                            v13 = v15 ? (uint64_t)(uint32_t)v13 : (uint64_t)v14;
                        } else {
                            v17 = v3->f0x10_64;
                            for (;;) {
                                local_48 = v17;
                                for (;;) {
                                    if (v17 > -1) {
                                        v18 = v3->f0x10_64;
                                        v19 = v17 == v18;
                                        v3->f0x10_64 = v19 ? v17 + 4294967296 : v18;
                                        v17 = v19 ? v17 : v18;
                                        if (local_48 == (uint64_t)v17) goto break_b28;
                                        break;
                                    }
                                    v20 = sub_1400062d0((void *)v3 + 16, 1, &local_48);
                                    a1 = (uint32_t)a1;
                                    if ((uint8_t)v20 != 0) goto break_b28;
                                    v17 = local_48;
                                }
                            }
                        }
                    break_b28:
                        if (!v16) break;
                    }
                }
            }
        }
        for (;;) {
            v21 = (uint32_t)v1 + 1;
            if (v21 >= (uint32_t)a1) {
                if (v21 == (uint32_t)a1) {
                    return;
                }
                v1 = v21;
            } else {
                if (*(uint32_u *)(a2 + (uint64_t)v21 * 48) != 0) break;
                v1 = v21;
            }
        }
        v1 = v21;
    }
}
