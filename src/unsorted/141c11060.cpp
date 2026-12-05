#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c11060.h"
#include "unsorted/140007d70.h"
#include "unsorted/14003bd50.h"
#include "unsorted/140048780.h"
#include "unsorted/140048a30.h"
#include "unsorted/14018d860.h"
#include "unsorted/140253860.h"
#include "unsorted/140263a30.h"
#include "unsorted/140301860.h"
#include "unsorted/140355ca0.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1409addc0.h"
#include "unsorted/140a1fec0.h"
#include "unsorted/1443d0450.h"
#include "unsorted/1443d0600.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e665b0.h"
#include "unsorted/145006910.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/145365ea0.h"
#include "unsorted/145414e50.h"

int32_t class_14662c150::vf21()
{
    struct s_141c11060_33 *v1;
    struct s_145006910_0 *v2;
    uint64_t v3, v4, v8, v10, v11, v12, v14, v15, v17, v20, v21, v23, v24, v25, v27, v28, v30, v32;
    struct s_144dd3550_0 *v5;
    struct s_141c11060_34 *v6;
    uint32_t v7, v9, v18, v22, v31;
    struct s_141c11060_35 *v13;
    struct s_141c11060_38 *v16;
    struct s_141c11060_36 *v19;
    struct s_141c11060_37 *v26;
    struct s_141c11060_39 *v29;
    uint8_t local_378[56];
    uint32_t local_340;
    uint32_t local_33c;
    uint8_t local_338[16];
    uint64_t local_320;
    uint32_t local_318;
    uint8_t local_310[24];
    uint8_t local_2f8[8];
    uint8_t local_2f0[68];
    uint8_t local_1a8[24];
    uint8_t local_190[76];

    v1 = ((struct s_140a1ff30_0 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    *(uint128_t *)local_338 = 0;
    v2 = (struct s_145006910_0 *)sub_144ddb100(1);
    if ((uint8_t)sub_145414e50(v2, v1->f0x10_64, ((struct s_145414e50_2 *)(local_338))) == 0) {
        v3 = v1->f0x10_64;
        v4 = v3 >> 32;
    } else if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_338)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_338[8])), 52, 1) == 0) {
        v3 = v1->f0x10_64;
        v4 = v3 >> 32;
    } else {
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        sub_145213fe0((uint8_t)v1->f0x10_32, v1->f0x14_32, ((struct s_140196350_32 *)(&local_318)));
        v6 = (struct s_141c11060_34 *)sub_144dd3550(v5, local_318, 52);
        if (v6 == NULL) {
            v3 = 0xffffffff;
            v4 = 0xffffffff;
        } else if (v6->f0x7_16 == 0) {
            v3 = 0xffffffff;
            v4 = 0xffffffff;
        } else {
            v3 = v6->f0x9_64;
            v4 = v3 >> 32;
        }
    }
    v7 = (uint32_t)sub_144e66270((uint32_t)v3);
    if (v7 == 0xe38fcf16) {
        return 0;
    }
    *(ptr_u *)&local_378[40] = v1;
    if (v7 == 0) {
        return 0;
    }
    *(uint64_u *)&local_378[48] = v4;
    *(ptr_u *)local_310 = (void *)&g_146682458;
    *(uint64_u *)&local_310[16] = 16;
    *(uint16_u *)&local_2f0[56] = 256;
    *(uint64_u *)&local_2f0[60] = 32;
    v8 = this->f0x40_64;
    local_33c = 0;
    *(uint64_u *)&local_310[8] = v8;
    sub_1453678c0((uint32_t)v3 | (v4 << 32), local_310, &local_33c);
    v9 = *(uint32_u *)&local_310[20];
    v10 = (uint64_t)v9 << 2;
    v11 = (uint64_t)local_378 + v10 + 128;
    if (v9 != 0) {
        v12 = 0;
        do {
            v13 = (struct s_141c11060_35 *)sub_145366470(*(uint32_u *)(local_378 + v12 + 128));
            if (v13 == NULL) goto continue_141c111d9;
            if ((v13->f0xbc_8 & 0x40) == 0) goto continue_141c111d9;
            v14 = (uint64_t)local_2f8 + v12;
            if (v14 + 4 == v11) goto L_b15;
            for (;;) {
                v15 = (uint64_t)local_378 + v12 + 132;
                v16 = (struct s_141c11060_38 *)sub_145366470(*(uint32_u *)v15);
                if (v16 == NULL || (v16->f0xbc_8 & 0x40) == 0) {
                    *(uint32_u *)v14 = *(uint32_u *)v15;
                    v14 = v14 + 4;
                }
                v12 = v12 + 4;
                if (v10 - 4 == v12) goto L_b15;
            }
        continue_141c111d9:
            v12 = v12 + 4;
        } while (v10 != v12);
        v17 = *(uint32_u *)&local_310[20];
        goto L_b17;
    }
    v14 = (uint64_t)local_2f8;
L_b15:
    v17 = *(uint32_u *)&local_310[20];
    if (v14 != v11) {
        memmove(((void *)(v14)), ((void *)(v11)), (v17 - v9) << 2);
        v18 = *(uint32_u *)&local_310[20] - (uint32_t)((v11 - v14) >> 2);
        *(uint32_u *)&local_310[20] = v18;
        v17 = v18;
    }
L_b17:
    if ((uint32_t)v17 != 2) {
        if ((uint32_t)v17 != 1) {
            if ((uint32_t)v17 != 0) {
                return 0;
            }
        } else {
            v19 = ((struct s_141c11060_36 *)(*(ptr_u *)&local_378[40]));
            this->f0x68_32 = *(uint32_u *)local_2f8;
            v20 = v19->f0x114_64;
            *(ptr_u *)local_1a8 = (void *)&g_146682458;
            *(uint64_u *)&local_1a8[16] = 16;
            *(uint16_u *)&local_190[64] = 256;
            *(uint64_u *)&local_190[68] = 32;
            v21 = this->f0x40_64;
            local_340 = 0;
            *(uint64_u *)&local_1a8[8] = v21;
            sub_1453678c0(v20, local_1a8, &local_340);
            v22 = *(uint32_u *)&local_1a8[20];
            v23 = (uint64_t)v22 << 2;
            v24 = (uint64_t)local_378 + v23 + 488;
            if (v22 != 0) {
                v25 = 0;
                do {
                    v26 = (struct s_141c11060_37 *)sub_145366470(*(uint32_u *)(local_378 + v25 + 488));
                    if (v26 == NULL) goto continue_141c1132f;
                    if ((v26->f0xbc_8 & 0x40) == 0) goto continue_141c1132f;
                    v27 = (uint64_t)local_190 + v25;
                    if (v27 + 4 == v24) goto L_b47;
                    for (;;) {
                        v28 = (uint64_t)local_378 + v25 + 492;
                        v29 = (struct s_141c11060_39 *)sub_145366470(*(uint32_u *)v28);
                        if (v29 == NULL || (v29->f0xbc_8 & 0x40) == 0) {
                            *(uint32_u *)v27 = *(uint32_u *)v28;
                            v27 = v27 + 4;
                        }
                        v25 = v25 + 4;
                        if (v23 - 4 == v25) goto L_b47;
                    }
                continue_141c1132f:
                    v25 = v25 + 4;
                } while (v23 != v25);
                v30 = *(uint32_u *)&local_1a8[20];
                goto L_b27;
            }
            v27 = (uint64_t)local_190;
        L_b47:
            v30 = *(uint32_u *)&local_1a8[20];
            if (v27 != v24) {
                memmove(((void *)(v27)), ((void *)(v24)), (v30 - v22) << 2);
                v30 = *(uint32_u *)&local_1a8[20] - (uint32_t)((v24 - v27) >> 2);
            }
        L_b27:
            if ((uint32_t)v30 != 1) {
                v31 = 0xffffffff;
            } else {
                v31 = *(uint32_u *)local_190;
            }
            this->f0x6c_32 = v31;
        }
    } else {
        sub_141c11590(local_2f8, local_2f0, 2);
        this->f0x68_64 = *(uint64_u *)local_2f8;
    }
    sub_145213fe0((uint8_t)v3, *(uint64_u *)&local_378[48], ((struct s_140196350_32 *)(&local_320)));
    v32 = sub_141c11450(((struct class_1465fb480 *)(this->f0x40_64)), ((char *)((void *)this)) + 104, ((char *)((void *)this)) + 112, local_320);
    return v32;
}

int32_t sub_141c11450(struct s_141c11450_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v9;
    uint32_t v3, v4, v7, v8;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;

    v1 = *(uint32_u *)&g_14ab4344c;
    local_50 = a4;
    sub_145213ee0(((struct s_140196350_32 *)(&local_50)), ((struct s_140196350_32 *)(local_58)));
    if (*(uint32_u *)local_58 - 1 > 0xfffffffc) {
        v2 = (uint64_t)local_58;
    } else {
        *(uint64_u *)local_58 = v1 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_58)), ((struct s_140196350_32 *)(&local_48)));
        v3 = local_48;
        sub_145213ee0(((struct s_140196350_32 *)(&local_50)), ((struct s_140196350_32 *)(&local_40)));
        if (v3 != local_40) {
            v4 = *(uint32_u *)a2;
            if (v4 != -1) {
                v5 = (uint64_t)&local_40;
                v6 = v4;
            } else {
                sub_14068bfd0(&local_48, a4, local_58, 0, 0, 1);
                v7 = local_48;
                *(uint32_u *)a2 = v7;
                if (v7 == -1) {
                    return 0;
                }
                v5 = 0;
                v6 = v7;
            }
            v8 = (v5 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v6 == -2) {
                return v8;
            }
            if (*(uint64_u *)a3 != 0) {
                return v8;
            }
            v9 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e2ced0)), v6, 0x4538c3b2, 0, ((uint32_t)a1->f0x120_8 & 1) * 3)));
            *(uint64_u *)a3 = v9;
            if (v9 != 0) {
                return v8;
            }
            if ((a1->f0x120_8 & 1) != 0) {
                *(uint32_u *)&g_149e2cc30 = 3;
            }
            return 0;
        }
        v2 = (uint64_t)&local_40;
    }
    sub_144e65ca0(local_58, 0xfffffffe);
    *(uint32_u *)a2 = *(uint32_u *)local_58;
    return (v2 & 0xffffffffffffff00) | 1;
}

void sub_141c11590(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v9, v16, v17, v18, v23, v24, v27, v28, v29, v32, v33, v36, v37, v38, v39, v42, v43,
        v47, v54, v55, v58, v59, v67, v78, v79, v84, v89, v90;
    int64_t v2, v3, v12, v77;
    void *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v15, *v19, *v20, *v48, *v50, *v52, *v60, *v61, *v63,
        *v68, *v72, *v73, *v76, *v80, *v81, *v86, *v87, *v91;
    uint32_t v21, v22, v25, v26, v30, v31, v34, v35, v40, v41, v44, v45, v49, v51, v53, v56, v57, v62,
        v64, v65, v66, v69, v70, v71, v74, v75, v82, v83, v85, v88;
    bool v46;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        local_50 = a3;
        local_70 = (uint64_t)a1;
        local_58 = (uint64_t)a2;
        for (;;) {
            v2 = local_50;
            local_60 = (uint64_t)a2;
            if (v2 < 1) {
                v3 = (v1 >> 3) - 1;
                for (;;) {
                    v4 = (void *)local_70;
                    local_48 = *(uint32_u *)(((char *)(v4)) + (v3 << 2));
                    sub_1443d0450(v4, v3, v1 >> 2, &local_48);
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (void *)local_60;
                v6 = (uint64_t)v5 - local_70;
                if ((int64_t)v6 < 5) {
                    return;
                }
                v7 = ((char *)(v5)) - 4;
                do {
                    v8 = (void *)local_70;
                    v6 = v6 - 4;
                    local_44 = *(uint32_u *)v7;
                    *(uint32_u *)v7 = *(uint32_u *)v8;
                    sub_1443d0450(v8, 0, (int64_t)v6 >> 2, &local_44);
                    v7 = ((char *)(v7)) - 4;
                } while ((int64_t)v6 > 4);
                return;
            }
            v9 = local_70;
            v10 = (void *)(v9 + (v1 >> 3 << 2));
            v11 = (void *)(local_60 - 4);
            v12 = (int64_t)((uint64_t)v11 - v9) >> 2;
            if (v12 < 41) {
                v13 = (void *)local_70;
                v14 = v11;
            } else {
                v15 = (void *)local_70;
                v16 = v12 + 1;
                v17 = v16 & 0xfffffffffffffff8;
                v18 = v16 >> 3 << 2;
                v13 = ((char *)(v15)) + v18;
                sub_1443d0600(v15, v13, ((char *)(v15)) + v17);
                sub_1443d0600(((char *)(v10)) - v18, v10, ((char *)(v10)) + v18);
                v14 = ((char *)(v11)) - v18;
                sub_1443d0600(((char *)(v11)) - v17, v14, v11);
            }
            sub_1443d0600(v13, v10, v14);
            v19 = v10;
            for (;;) {
                v20 = ((char *)(v19)) - 4;
                v21 = *(uint32_u *)v20;
                v22 = *(uint32_u *)v19;
                v23 = sub_14003bd50(((void *)(sub_140048a40(v21))), ((void *)("Extra")));
                if ((sub_14003bd50(((void *)(sub_140048a40(v22))), ((void *)("Extra"))) == 0) ^ (v23 != 0)) {
                    v24 = sub_140048780(v21, 0, 0);
                    if ((uint32_t)v24 < (uint32_t)sub_140048780(v22, 0, 0)) break;
                } else if (v23 == 0) break;
                v25 = *(uint32_u *)v19;
                v26 = *(uint32_u *)v20;
                v27 = sub_14003bd50(((void *)(sub_140048a40(v25))), ((void *)("Extra")));
                if ((sub_14003bd50(((void *)(sub_140048a40(v26))), ((void *)("Extra"))) == 0) ^ (v27 != 0)) {
                    v28 = sub_140048780(v25, 0, 0);
                    if ((uint32_t)v28 < (uint32_t)sub_140048780(v26, 0, 0)) break;
                } else if (v27 == 0) break;
                if ((uint64_t)v20 <= local_70) {
                    v19 = v20;
                    break;
                }
                v19 = v20;
            }
            v29 = (uint64_t)v10 + 4;
            local_78 = v29;
            if (v29 < local_60) {
                do {
                    v30 = *(uint32_u *)v19;
                    v31 = *(uint32_u *)local_78;
                    v32 = sub_14003bd50(((void *)(sub_140048a40(v31))), ((void *)("Extra")));
                    if ((sub_14003bd50(((void *)(sub_140048a40(v30))), ((void *)("Extra"))) == 0) ^ (v32 != 0)) {
                        v33 = sub_140048780(v31, 0, 0);
                        if ((uint32_t)v33 < (uint32_t)sub_140048780(v30, 0, 0)) break;
                    } else if (v32 == 0) break;
                    v34 = *(uint32_u *)v19;
                    v35 = *(uint32_u *)local_78;
                    v36 = sub_14003bd50(((void *)(sub_140048a40(v34))), ((void *)("Extra")));
                    if ((sub_14003bd50(((void *)(sub_140048a40(v35))), ((void *)("Extra"))) == 0) ^ (v36 != 0)) {
                        v37 = sub_140048780(v34, 0, 0);
                        if ((uint32_t)v37 < (uint32_t)sub_140048780(v35, 0, 0)) break;
                    } else if (v36 == 0) break;
                    v38 = local_78 + 4;
                    local_78 = v38;
                } while (v38 < local_60);
            }
            v39 = local_78;
            local_68 = (uint64_t)v19;
            for (;;) {
                if (v39 < local_60) {
                    v40 = *(uint32_u *)v19;
                    v41 = *(uint32_u *)v39;
                    v42 = sub_14003bd50(((void *)(sub_140048a40(v40))), ((void *)("Extra")));
                    if ((sub_14003bd50(((void *)(sub_140048a40(v41))), ((void *)("Extra"))) == 0) ^ (v42 != 0)) {
                        v43 = sub_140048780(v40, 0, 0);
                        if ((uint32_t)v43 < (uint32_t)sub_140048780(v41, 0, 0)) {
                            v39 = v39 + 4;
                            continue;
                        }
                    } else if (v42 == 0) {
                        v39 = v39 + 4;
                        continue;
                    }
                    v44 = *(uint32_u *)v39;
                    v45 = *(uint32_u *)v19;
                    v46 = sub_14003bd50(((void *)(sub_140048a40(v44))), ((void *)("Extra"))) != 0;
                    if ((sub_14003bd50(((void *)(sub_140048a40(v45))), ((void *)("Extra"))) == 0) ^ v46) {
                        v47 = sub_140048780(v44, 0, 0);
                        if ((uint32_t)v47 < (uint32_t)sub_140048780(v45, 0, 0)) goto L_b51;
                    } else if (!v46) goto L_b51;
                    if (v39 == local_78) {
                        local_78 = local_78 + 4;
                        v39 = v39 + 4;
                        continue;
                    }
                    v48 = (void *)local_78;
                    v49 = *(uint32_u *)v48;
                    *(uint32_u *)v48 = *(uint32_u *)v39;
                    local_78 = (uint64_t)v48 + 4;
                    *(uint32_u *)v39 = v49;
                    v39 = v39 + 4;
                    continue;
                }
            L_b51:
                if (local_68 > local_70) {
                    do {
                        v50 = (void *)local_68;
                        v51 = *(uint32_u *)v19;
                        v52 = ((char *)(v50)) - 4;
                        v53 = *(uint32_u *)v52;
                        local_68 = (uint64_t)v52;
                        v54 = sub_14003bd50(((void *)(sub_140048a40(v53))), ((void *)("Extra")));
                        if ((sub_14003bd50(((void *)(sub_140048a40(v51))), ((void *)("Extra"))) == 0) ^ (v54 != 0)) {
                            v55 = sub_140048780(v53, 0, 0);
                            if ((uint32_t)v55 >= (uint32_t)sub_140048780(v51, 0, 0)) goto L_b58;
                        } else if (v54 != 0) goto L_b58;
                        continue;
                    L_b58:
                        v56 = *(uint32_u *)v19;
                        v57 = *(uint32_u *)local_68;
                        v58 = sub_14003bd50(((void *)(sub_140048a40(v56))), ((void *)("Extra")));
                        if ((sub_14003bd50(((void *)(sub_140048a40(v57))), ((void *)("Extra"))) == 0) ^ (v58 != 0)) {
                            v59 = sub_140048780(v56, 0, 0);
                            if ((uint32_t)v59 < (uint32_t)sub_140048780(v57, 0, 0)) {
                                local_68 = (uint64_t)v50;
                                goto L_b66;
                            }
                        } else if (v58 == 0) {
                            local_68 = (uint64_t)v50;
                            goto L_b66;
                        }
                        v60 = ((char *)(v19)) - 4;
                        if (v50 == v19) {
                            v19 = v60;
                        } else {
                            v61 = (void *)local_68;
                            v62 = *(uint32_u *)v60;
                            *(uint32_u *)v60 = *(uint32_u *)v61;
                            *(uint32_u *)v61 = v62;
                            v19 = v60;
                        }
                    } while (local_68 > local_70);
                }
            L_b66:
                if (v39 == local_60 && local_68 == local_70) break;
                if (local_68 == local_70) {
                    if (local_78 != v39) {
                        v63 = (void *)local_78;
                        v64 = *(uint32_u *)v19;
                        *(uint32_u *)v19 = *(uint32_u *)v63;
                        *(uint32_u *)v63 = v64;
                    }
                    v65 = *(uint32_u *)v39;
                    local_78 = local_78 + 4;
                    v66 = *(uint32_u *)v19;
                    *(uint32_u *)v19 = v65;
                    *(uint32_u *)v39 = v66;
                    v39 = v39 + 4;
                    v19 = ((char *)(v19)) + 4;
                } else {
                    v67 = local_68 - 4;
                    if (v39 == local_60) {
                        v68 = ((char *)(v19)) - 4;
                        v69 = *(uint32_u *)v68;
                        if (local_68 == (uint64_t)v19) {
                            v70 = v69;
                        } else {
                            v71 = *(uint32_u *)v67;
                            *(uint32_u *)v67 = v69;
                            *(uint32_u *)v68 = v71;
                            v70 = v71;
                        }
                        v72 = (void *)local_78;
                        local_68 = v67;
                        v73 = ((char *)(v72)) - 4;
                        *(uint32_u *)v68 = *(uint32_u *)v73;
                        *(uint32_u *)v73 = v70;
                        local_78 = (uint64_t)v73;
                        v19 = v68;
                    } else {
                        v74 = *(uint32_u *)v39;
                        v75 = *(uint32_u *)v67;
                        local_68 = v67;
                        *(uint32_u *)v39 = v75;
                        *(uint32_u *)v67 = v74;
                        v39 = v39 + 4;
                    }
                }
            }
            v76 = ((char *)(v19)) - local_70;
            v77 = local_58 - local_78;
            local_50 = local_50 >> 1;
            if ((int64_t)v76 >= v77) {
                sub_141c11590(((void *)(local_78)), ((void *)(local_60)), local_50);
                v78 = local_70;
                local_58 = (uint64_t)v19;
                local_60 = (uint64_t)v19;
                local_78 = v78;
            } else {
                sub_141c11590(((void *)(local_70)), v19, local_50);
                v79 = local_60;
                local_70 = local_78;
                local_58 = v79;
            }
            v1 = local_58 - local_70;
            a2 = (void *)local_60;
            if ((int64_t)v1 < 129) {
                a1 = (void *)local_78;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v80 = ((char *)(a1)) + 4;
    if (v80 == a2) {
        return;
    }
    local_78 = (uint64_t)a1;
    v81 = a1;
    for (;;) {
        v82 = *(uint32_u *)v81;
        v83 = *(uint32_u *)(((char *)(a1)) + 4);
        v84 = sub_14003bd50(((void *)(sub_140048a40(v83))), ((void *)("Extra")));
        if ((sub_14003bd50(((void *)(sub_140048a40(v82))), ((void *)("Extra"))) == 0) ^ (v84 != 0)) {
            v85 = (uint32_t)sub_140048780(v83, 0, 0);
            if (v85 >= (uint32_t)sub_140048780(v82, 0, 0)) {
                v86 = v80;
                goto L_b6;
            }
        } else if (v84 != 0) {
            v86 = v80;
            goto L_b6;
        }
        v86 = (void *)local_78;
        sub_140301860(v86, v80, ((char *)(a1)) + 8);
        goto continue_b8;
        for (;;) {
        L_b6:
            v87 = ((char *)(v86)) - 4;
            v88 = *(uint32_u *)v87;
            v89 = sub_14003bd50(((void *)(sub_140048a40(v83))), ((void *)("Extra")));
            if ((sub_14003bd50(((void *)(sub_140048a40(v88))), ((void *)("Extra"))) == 0) ^ (v89 != 0)) {
                v90 = sub_140048780(v83, 0, 0);
                if ((uint32_t)v90 >= (uint32_t)sub_140048780(v88, 0, 0)) break;
                *(uint32_u *)v86 = *(uint32_u *)v87;
                v86 = v87;
            } else {
                if (v89 != 0) break;
                *(uint32_u *)v86 = *(uint32_u *)v87;
                v86 = v87;
            }
        }
    continue_b8:
        v81 = (void *)local_78;
        v91 = ((char *)(v80)) + 4;
        *(uint32_u *)v86 = v83;
        if (v91 == a2) {
            return;
        }
        a1 = v80;
        v80 = v91;
    }
}
