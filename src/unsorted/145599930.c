#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145599930.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002e380.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/14503f490.h"
#include "unsorted/145208280.h"
#include "unsorted/1455db8cc.h"

void sub_145599930(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v6, v10, v14, v20, v22, v24, v27, v28, v31, v36, v38, v39, v40, v43, v44;
    uint32_t v2, v8, v12, v30, v45;
    struct s_145599930_34 *v4;
    void *v5, *v13, *v19, *v23, *v26, *v32;
    uint16_t v7, v15, v25, v33, v41;
    struct s_145599930_40 *v9;
    struct s_145599930_35 *v11;
    struct s_145599930_41 *v16;
    uint8_t v17, v18;
    struct s_145599930_44 *v21;
    struct s_145599930_36 *v29;
    struct s_145599930_38 *v34;
    struct s_145599930_33 *v35, *v37, *v42;
    uint8_t local_898[80];
    uint8_t local_848[1032];
    uint64_t local_440;

    *(uint64_u *)&local_848[1024] = 0x100000080;
    local_440 = (uint64_t)a1;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    v2 = 1;
    for (;;) {
        *(uint64_u *)&local_898[72] = 128;
        v3 = (uint64_t)&local_440;
        for (;;) {
            v4 = *(ptr_u *)v3;
            if ((v4->f0x1c_8 & 8) != 0) {
                v4 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x38_64 + 168) + 128);
            }
            if (*(uint16_u *)v1 == 0) {
                v5 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_898[40] = v4;
                v6 = *(uint64_u *)v5 + 4976;
                v7 = *(uint16_u *)v6;
                if (v7 != 0) {
                    v8 = v7;
                } else {
                    sub_1400716e0(&g_14a95deb8);
                    v8 = *(uint16_u *)v6;
                }
                v9 = *(ptr_u *)&local_898[40];
                *(uint16_u *)v6 = v8 + 1;
                v10 = v9->f0x38_64;
                *(uint64_u *)&local_898[56] = v10;
                if (v10 == 0) {
                    v4 = *(ptr_u *)&local_898[40];
                    v11 = NULL;
                    v12 = 0xffffffff;
                    goto L_b6;
                }
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = *(uint64_u *)v13 + 4842;
                *(uint64_u *)&local_898[48] = v14;
                v15 = *(uint16_u *)v14;
                v16 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint64_u *)&local_898[32] = v15;
                v17 = v16->f0x8_8;
                if (v15 != 0) {
                    *(uint64_u *)&local_898[64] = *(uint64_u *)(*(uint64_u *)&local_898[56] + 168);
                    if (v17 == 0) {
                        v18 = 0;
                        v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v20 = 0;
                        for (;;) {
                            if (v18 == 0) {
                                sub_1455db994();
                                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v18 = v21->f0x8_8;
                            }
                            if (*(uint64_u *)v19 == *(uint64_u *)&local_898[64]) break;
                            v20 = v20 + 1;
                            v22 = *(uint16_u *)*(uint64_u *)&local_898[48];
                            *(uint64_u *)&local_898[32] = v22;
                            if (v20 >= v22) goto L_b60;
                            v19 = v19 + 16;
                        }
                    } else {
                        v23 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v20 = 0;
                        while (*(uint64_u *)v23 != *(uint64_u *)&local_898[64]) {
                            v20 = v20 + 1;
                            if (*(uint64_u *)&local_898[32] == v20) {
                                *(uint16_u *)*(uint64_u *)&local_898[48] = (uint32_t)*(uint64_u *)&local_898[32] + 1;
                                goto L_b62;
                            }
                            v23 = v23 + 16;
                        }
                    }
                    v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v20 << 4) + 4856;
                    *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                    v12 = (uint16_t)v20;
                    goto L_b63;
                }
                *(uint64_u *)&local_898[32] = 0;
                v18 = v17;
            L_b60:
                *(uint16_u *)*(uint64_u *)&local_898[48] = (uint32_t)*(uint64_u *)&local_898[32] + 1;
                if (v18 == 0) {
                    sub_1455db994();
                }
            L_b62:
                v25 = *(uint16_u *)&local_898[32];
                v26 = *(ptr_u *)(*(uint64_u *)&local_898[56] + 168);
                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v25 << 4);
                *(ptr_u *)(v27 + 4848) = v26;
                *(uint16_u *)(v27 + 4856) = 1;
                sub_1400716e0(v26 + 8);
                v12 = v25;
            L_b63:
                v4 = *(ptr_u *)&local_898[40];
            } else {
                v12 = 0xffffffff;
            }
            if (v4 != NULL) {
                v11 = (struct s_145599930_35 *)v4->f0x38_64;
                for (;;) {
                L_b6:
                    *(uint64_u *)(a3 + ((uint64_t)v4->f0x10_16 << 3)) = a2;
                    v28 = *(uint64_u *)(v4->f0x0_64 + 744);
                    if (v28 != (uint64_t)class_146535930__vf93) {
                        if (v28 == (uint64_t)sub_14503f490) goto L_b9;
                        if (v28 != (uint64_t)class_14651c380__vf93) {
                            v29 = (struct s_145599930_36 *)((fn_t)v28)(v4, class_14651c380__vf93);
                        } else {
                            v29 = (struct s_145599930_36 *)class_14651c380__vf93((struct class_14651c380 *)v4);
                        }
                    } else {
                        v29 = (struct s_145599930_36 *)class_146535930__vf93((struct class_146535930 *)v4);
                    }
                    if (v29 != NULL && *(uint64_u *)(a3 + ((uint64_t)v29->f0x10_16 << 3)) == 0) {
                        v30 = *(uint32_u *)&local_898[76];
                        if (v30 <= 127) {
                            *(uint32_u *)&local_898[76] = v30 + 1;
                            *(ptr_u *)(local_898 + ((uint64_t)v30 << 3) + 80) = v29;
                        }
                    }
                L_b9:
                    if (v11 == NULL) break;
                    v11 = (struct s_145599930_35 *)v11->f0xa0_64;
                    if (v11 == NULL) break;
                    v4 = (struct s_145599930_34 *)v11->f0x80_64;
                    if (v4 == NULL) break;
                }
            }
            if (*(uint16_u *)v1 == 0) {
                if ((int32_t)v12 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v12 << 4);
                    v32 = (void *)(v31 + 4856);
                    v33 = *(uint16_u *)v32;
                    *(uint16_u *)v32 = v33 - 1;
                    if (v33 == 1) {
                        v34 = *(ptr_u *)(v31 + 4848);
                        v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v36 = v34->f0x20_64;
                        if (v35->f0x1440_8 != 1) {
                            v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            *(ptr_u *)&local_898[32] = v34;
                            v37->f0x1440_8 = 1;
                            v38 = sub_1400063f0();
                            v34 = *(ptr_u *)&local_898[32];
                            v35->f0x1438_64 = v38;
                        } else {
                            v38 = v35->f0x1438_64;
                        }
                        if (v38 != v36) {
                            sub_1402c59f0((void *)v34 + 8);
                        }
                        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v39 = *(uint16_u *)v39 - 1;
                    }
                }
                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v41 = *(uint16_u *)v40;
                *(uint16_u *)v40 = v41 - 1;
                if (v41 == 1) {
                    v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v43 = *(uint64_u *)&g_14a95ded0;
                    if (v42->f0x1440_8 != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v44 = sub_1400063f0();
                        v42->f0x1438_64 = v44;
                    } else {
                        v44 = v42->f0x1438_64;
                    }
                    if (v44 != v43) {
                        sub_1402c59f0(&g_14a95deb8);
                    }
                }
            }
            if (v3 == (uint64_t)local_898 + ((uint64_t)v2 << 3) + 1104) break;
            v3 = v3 + 8;
        }
        v45 = *(uint32_u *)&local_898[76];
        if (v45 == 0) {
            return;
        }
        if (*(uint32_u *)&local_848[1024] < v45) {
            *(uint32_u *)&local_848[1024] = v45;
        }
        if (v45 != 1) {
            memcpy(&local_440, local_848, (uint64_t)v45 << 3);
        } else {
            local_440 = *(uint64_u *)local_848;
        }
        *(uint32_u *)&local_848[1028] = v45;
        v2 = v45;
    }
}
