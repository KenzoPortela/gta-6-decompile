#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547b440.h"
#include "unsorted/140004c80.h"
#include "unsorted/140014c20.h"
#include "unsorted/1402ba4e0.h"
#include "unsorted/140b4c230.h"
#include "unsorted/141152320.h"
#include "unsorted/144f86e10.h"
#include "unsorted/145546f50.h"

void sub_14547b440(struct s_14547b440_0 *a1, struct s_14547b440_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_14547b440_32 *v1, *v13;
    struct s_14547b440_34 *v2;
    uint32_t v3, v6, v10, v11, v16, v20, v21, v22, v23;
    void *v4;
    uint64_t v5, v7, v8, v9, v14, v17, v18, v19;
    struct s_14547b440_35 *v12;
    struct s_14547b440_33 *v15;
    uint8_t local_30[20];

    if (a3 != 3) {
        if (a3 == 1) {
            if (a2 == NULL) {
                return;
            }
            v1 = (struct s_14547b440_32 *)a2->f0x8_64;
            if (v1 == NULL) {
                return;
            }
            v2 = *(ptr_u *)(g_14a9f28b8 + (uint64_t)v1->f0x1af_8 * 24);
            if (v2 == NULL) {
                sub_144f86e10(a1, 0xffffffff); return;
            }
            v3 = v2->f0x8_32;
            if ((int32_t)v3 < 1) {
                sub_144f86e10(a1, 0xffffffff); return;
            }
            v4 = (void *)v2 + 12;
            v5 = v3 - 1;
            if (a4 == 0) {
                for (;;) {
                    v6 = (uint32_t)v5 >> 1;
                    if (v3 <= v6 || *(uint32_u *)(v4 + ((uint64_t)v6 << 3)) == 0) {
                        v7 = v6;
                        if (v3 <= (uint32_t)v7) {
                            sub_144f86e10(a1, 0xffffffff); return;
                        }
                        v8 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v7 << 3) + 4);
                        sub_144f86e10(a1, v8); return;
                    }
                    if ((uint32_t)v5 > 1) {
                        v5 = v6 - 1;
                    } else {
                        break;
                    }
                }
                sub_144f86e10(a1, 0xffffffff); return;
            }
            v9 = 0;
            do {
                v10 = (uint32_t)(v9 + v5) >> 1;
                if (v3 > v10) {
                    v11 = *(uint32_u *)(v4 + ((uint64_t)v10 << 3));
                    if (v11 >= a4) {
                        if (v11 <= a4) {
                            v7 = v10;
                            if (v3 <= (uint32_t)v7) {
                                sub_144f86e10(a1, 0xffffffff); return;
                            }
                            v8 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v7 << 3) + 4);
                            sub_144f86e10(a1, v8); return;
                        }
                        v5 = v10 - 1;
                        continue;
                    }
                }
                v9 = v10 + 1;
            } while ((int32_t)v9 <= (int32_t)v5);
            sub_144f86e10(a1, 0xffffffff); return;
        }
        if (a3 != 0) {
            if (a3 != 2) {
                return;
            }
            v12 = *(ptr_u *)&g_14a9f3860;
        } else {
            v12 = *(ptr_u *)&g_14a9f3878;
        }
    } else if (a5 != 0) {
        v12 = *(ptr_u *)&g_14a9f3848;
    } else {
        if (a2 != NULL) {
            v13 = (struct s_14547b440_32 *)a2->f0x8_64;
            if (v13 != NULL) {
                v14 = v13->f0x1cc_32;
                *(uint64_u *)local_30 = 0;
                *(uint64_u *)&local_30[8] = 0xffffffff00000000;
                *(uint32_u *)&local_30[16] = 0;
                sub_140b4ce50(local_30, v14 | 0xffffffff00000000);
                v15 = *(ptr_u *)local_30;
                if (v15 != NULL) {
                    v16 = v15->f0x8_32;
                    if ((int32_t)v16 < 1) {
                        v17 = 0xffffffff;
                    } else {
                        v18 = v16 - 1;
                        if (a4 != 0) {
                            v19 = 0;
                            for (;;) {
                                v20 = (uint32_t)(v19 + v18) >> 1;
                                if (v16 > v20) {
                                    v21 = *(uint32_u *)((void *)v15 + ((uint64_t)v20 << 3) + 12);
                                    if (v21 >= a4) {
                                        if (v21 <= a4) {
                                            v22 = v20;
                                            break;
                                        }
                                        v18 = v20 - 1;
                                        goto continue_b17;
                                    }
                                }
                                v19 = v20 + 1;
                            continue_b17:
                                if ((int32_t)v19 > (int32_t)v18) {
                                    v17 = 0xffffffff;
                                    goto L_b21;
                                }
                            }
                        } else {
                            for (;;) {
                                v23 = (uint32_t)v18 >> 1;
                                if (v16 <= v23 || *(uint32_u *)((void *)v15 + ((uint64_t)v23 << 3) + 12) == 0) {
                                    v22 = v23;
                                    break;
                                }
                                if ((uint32_t)v18 <= 1) {
                                    v17 = 0xffffffff;
                                    goto L_b21;
                                }
                                v18 = v23 - 1;
                            }
                        }
                        if (v16 <= v22) {
                            v17 = 0xffffffff;
                        } else {
                            v17 = *(uint32_u *)((void *)v15 + ((uint64_t)v22 << 3) + 16);
                        }
                    }
                L_b21:
                    sub_144f86e10(a1, v17);
                }
            }
        }
        if (a1->f0x20_64 != 0) {
            return;
        }
        v12 = *(ptr_u *)&g_14a9f3830;
    }
    v7 = sub_145546f50(v12, a4);
    if (((v12 == NULL) | ((int32_t)v7 < 0)) != 0 || v12->f0x8_32 <= (uint32_t)v7) {
        sub_144f86e10(a1, 0xffffffff); return;
    }
    v4 = (void *)v12 + 12;
    v8 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v7 << 3) + 4);
    sub_144f86e10(a1, v8); return;
}
