#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553ba10.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1419f7960.h"
#include "unsorted/144fc2280.h"

void *sub_14553ba10(uint64_t a1, void *a2)
{
    uint64_t rax;
    void *v1, *v8, *v12, *v19;
    uint8_t v2, v5, v6, v9, v13, v15, v17, v20, v21, v23, v31;
    uint64_t v3, v4, v7, v14, v16, v18, v22, v27, v28, v29;
    uint32_t v10, v11, v24, v25, v26, v30;
    uint8_t local_168[32];
    uint8_t local_148[264];

    v1 = a2 != NULL ? a2 : (void *)&g_14678d1bb;
    v2 = *(uint8_t *)v1;
    if (v2 == 0) {
        v3 = a1;
    } else {
        v4 = (rax & 0xffffffffffffff00) | v2;
        v5 = 0;
        v6 = 1;
        v3 = a1;
        do {
            if ((uint8_t)v4 == 47 || (v5 & 1) != 0) {
                v7 = 0;
                for (;;) {
                    v8 = v1 + (~v5 & 1) + v7;
                    v9 = *(uint8_t *)v8;
                    if (v9 == 0 || v9 == 47 || v9 == 91 || v7 > 254) break;
                    *(uint8_t *)(local_168 + v7 + 32) = v9;
                    v7 = v7 + 1;
                }
                *(uint8_t *)(local_168 + v7 + 32) = 0;
                v4 = sub_144fc2280(local_148, 0);
                if ((v6 & 1) != 0) {
                    if ((uint32_t)v4 != 0xff387e65 && *(uint32_u *)v3 != (uint32_t)v4) {
                        v3 = 0;
                        break;
                    }
                } else {
                    v10 = *(uint32_u *)(v3 + 4);
                    if ((v10 >> 12) & 1) {
                        v3 = v3 + ((uint64_t)(v10 & 0x1f) << 2) + ((uint64_t)((v10 >> 5) & 0x3f) << 2) + 8;
                        while (*(uint32_u *)v3 != (uint32_t)v4) {
                            v11 = *(uint32_u *)(v3 + 4);
                            if (v11 <= 8191) {
                                v3 = 0;
                                break;
                            }
                            v3 = v3 + ((uint64_t)(v11 >> 13) << 2) + 8;
                        }
                    } else {
                        v3 = 0;
                    }
                }
                if (*(uint8_t *)v8 == 91) {
                    v12 = v8 + 2;
                    v13 = *(uint8_t *)v12;
                    if (v13 == 0) {
                        v14 = (uint64_t)local_148;
                    } else {
                        v15 = v13;
                        v16 = 0;
                        do {
                            if (((v16 < 255) & (v15 != 61)) != 1) break;
                            *(uint8_t *)(local_168 + v16 + 32) = v15;
                            v16 = v16 + 1;
                            v12 = v12 + 1;
                            v17 = *(uint8_t *)v12;
                            v15 = v17;
                        } while (v15 != 0);
                        v14 = (uint64_t)local_168 + v16 + 32;
                    }
                    *(uint8_t *)v14 = 0;
                    v18 = sub_144fc2280(local_148, 0);
                    v19 = v12 + 2;
                    v20 = *(uint8_t *)v19;
                    if (v20 == 0) {
                        v4 = (uint64_t)local_148;
                    } else {
                        v21 = v20;
                        v22 = 0;
                        do {
                            if (v21 == 39 || v22 > 254) break;
                            *(uint8_t *)(local_168 + v22 + 32) = v21;
                            v22 = v22 + 1;
                            v19 = v19 + 1;
                            v23 = *(uint8_t *)v19;
                            v21 = v23;
                        } while (v21 != 0);
                        v4 = (uint64_t)local_168 + v22 + 32;
                    }
                    v1 = v19 + 2;
                    *(uint8_t *)v4 = 0;
                    if (v3 != 0) {
                        v24 = *(uint32_u *)a1;
                        do {
                            if (*(uint32_u *)v3 != v24) {
                                v25 = *(uint32_u *)(v3 + 4);
                            } else {
                                v26 = *(uint32_u *)(v3 + 4);
                                v27 = v3 + ((uint64_t)(v26 & 0x1f) << 2);
                                v28 = v27 + 12;
                                if (*(uint32_u *)(v27 + 8) != (uint32_t)v18) {
                                    for (;;) {
                                        v29 = v28 + 4;
                                        v30 = *(uint32_u *)v28;
                                        if ((~((0x1010100 - v30) | v30) & 0x80808080) == 0) {
                                            v28 = v29;
                                            continue;
                                        }
                                        v28 = v28 + 8;
                                        if (*(uint32_u *)v29 == (uint32_t)v18) break;
                                    }
                                }
                                v4 = strcmp(v28, local_148);
                                if ((uint32_t)v4 == 0) goto continue_b21;
                                v25 = v26;
                            }
                            v4 = v25 >> 13;
                            v3 = v3 + (v4 << 2) + 8;
                        } while (v25 > 8191);
                        v3 = 0;
                    }
                } else {
                    v1 = v8;
                }
            } else {
                if ((uint8_t)v4 == 46) {
                    if (*(uint8_t *)(v1 + 1) == 46) {
                        v4 = sub_1419f7960(a1);
                        v1 = v1 + 2;
                        v3 = v4;
                        goto continue_b21;
                    }
                } else {
                    if ((uint8_t)v4 == 64) {
                        __trap("bp");
                    }
                    v4 = (uint8_t)v4;
                }
                v5 = 1;
            }
        continue_b21:
            v31 = *(uint8_t *)v1;
            v4 = (v4 & 0xffffffffffffff00) | v31;
            v6 = 0;
        } while (v31 != 0 && v3 != 0);
    }
    return (void *)v3;
}
