#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c447a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ea540.h"
#include "unsorted/1403ade50.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/14068e100.h"
#include "unsorted/140886720.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e6a070.h"
#include "unsorted/14149f0f0.h"
#include "unsorted/14164bd00.h"
#include "unsorted/1416e6460.h"
#include "unsorted/1418b08b0.h"
#include "unsorted/141b7ee30.h"
#include "unsorted/141c89ea0.h"
#include "unsorted/141f6caa0.h"
#include "unsorted/141feee90.h"
#include "unsorted/142366140.h"
#include "unsorted/142d46840.h"
#include "unsorted/142dcae20.h"
#include "unsorted/143015da0.h"
#include "unsorted/143020a00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f8be30.h"
#include "unsorted/144f8be40.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14525ad80.h"
#include "unsorted/1452e3b70.h"
#include "unsorted/1453d8250.h"
#include "unsorted/145546d60.h"
#include "unsorted/145abfba0.h"

int32_t sub_145c447a0(struct s_145c447a0_0 *a1)
{
    uint64_t r13;
    uint32_t v1, v2, v18, v20, v21, v25, v27, v31, v36;
    struct s_145c447a0_33 *v3;
    struct s_145c447a0_34 *v4;
    bool v5, v16, v33;
    struct s_145c447a0_35 *v6;
    struct s_1453d8250_0 *v7;
    struct s_145c447a0_36 *v8;
    struct s_144f01450_0 *v9;
    struct s_144f3add0_0 *v10;
    uint64_t v11, v13, v15, v19, v22, v26, v28, v29, v32, v34, v41, v43;
    int32_t v12, v14, v17;
    struct s_145c447a0_37 *v23;
    struct s_145c447a0_38 *v24;
    struct s_145c447a0_39 *v30;
    uint8_t v35, v37, v39;
    struct s_145c447a0_32 *v38, *v42;
    uint128_t v40;
    void *v44, *v46;
    struct s_145c447a0_40 *v45;
    struct s_145c447a0_41 *v47;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_140e6b190() == 0) {
        v1 = 9;
    } else {
        v2 = *(uint32_u *)(a1->f0x20_64 + 156);
        if ((uint8_t)sub_144f8be40(v2, 0, 0) != 0) {
            v1 = 24;
        } else {
            v3 = (struct s_145c447a0_33 *)sub_144ef6380(v2);
            if (v3 == NULL || (v3->f0x18_8 & 2) == 0) {
                v4 = (struct s_145c447a0_34 *)sub_144da10f0(v2);
                v5 = v4 == NULL;
                if (!v5) {
                    if ((uint8_t)sub_145546d60(v4, 133) != 0) {
                        return 26;
                    }
                }
                v6 = (struct s_145c447a0_35 *)sub_144fa1860(v2);
                if (v6 != NULL) {
                    if ((uint8_t)sub_144f8be30(v6->f0xe40_64, v6->f0xe58_64) != 0) {
                        return 25;
                    }
                    if ((v6->f0xe49_8 & 0x20) != 0) {
                        return 7;
                    }
                }
                v7 = (struct s_1453d8250_0 *)sub_144eda820(v2);
                if (v7 != NULL) {
                    if ((uint8_t)sub_1453d8250(v7, 1, 1, 1) != 0) {
                        return 27;
                    }
                }
                v8 = (struct s_145c447a0_36 *)sub_1418b15e0(a1->f0x7d0_32, a1->f0x7d8_64, 0);
                if (v8 == NULL) {
                    return 0;
                }
                if (sub_144dd7510(v2) != 0 && (v8->f0xe2_8 & 4) == 0) {
                    v9 = (struct s_144f01450_0 *)sub_144f013e0(v2);
                    if (v9 != NULL) {
                        v10 = (struct s_144f3add0_0 *)sub_144f01450(v9);
                        if (v10 != NULL) {
                            if ((uint8_t)sub_144f3add0(v10, 12) != 0) {
                                return 28;
                            }
                        }
                    }
                }
                if (v5) {
                    *(uint32_u *)local_d0 = 0;
                    r13 = 0;
                } else {
                    v11 = v4->f0x3c0_64;
                    if ((int16_t)v11 < 0) {
                        v12 = v4->f0x3b8_32;
                        if (v12 >= 1) {
                            v13 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)((void *)v4 + (v13 << 2) + 850) << 16 == 0xcf0000) {
                                    r13 = (r13 & 0xffffffffffffff00) | 1;
                                    goto L_b29;
                                }
                                v13 = v13 + 1;
                            } while ((uint64_t)v12 != v13);
                        }
                    }
                    if ((v11 >> 60) & 1) {
                        v14 = v4->f0x3b8_32;
                        if (v14 < 1) {
                            r13 = 0;
                        } else {
                            v15 = 0;
                            for (;;) {
                                v16 = (uint32_t)*(uint16_u *)((void *)v4 + (v15 << 2) + 850) << 16 == 0xfc0000;
                                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)v16;
                                if (v16) break;
                                if ((uint64_t)((int64_t)v14 - 1) == v15) break;
                                v15 = v15 + 1;
                            }
                        }
                    } else {
                        r13 = 0;
                    }
                L_b29:
                    if (((uint8_t)v11 & 8) != 0) {
                        v17 = v4->f0x3b8_32;
                        if (v17 < 1) {
                            v11 = v17;
                            v18 = 0xffffffff;
                        } else {
                            v19 = 0;
                            do {
                                v20 = *(uint32_u *)((void *)v4 + (v19 << 2) + 848);
                                if ((v20 & 0xffff0000) == 0x1c30000) {
                                    v21 = v20;
                                    v22 = v17;
                                    *(uint32_u *)local_d0 = (v22 & 0xffffffffffffff00) | (uint8_t)(v21 != -1);
                                    goto L_b32;
                                }
                                v19 = v19 + 1;
                            } while ((uint64_t)v17 != v19);
                            v11 = v17;
                            v18 = 0xffffffff;
                        }
                    } else {
                        v18 = 0xffffffff;
                    }
                    *(uint32_u *)local_d0 = (v11 & 0xffffffffffffff00) | (uint8_t)(v18 != -1);
                }
            L_b32:
                v23 = (struct s_145c447a0_37 *)sub_144f3a220(v8->f0x100_32);
                if (v23 == NULL) {
                    v1 = 12;
                } else {
                    if ((uint8_t)sub_1416e6460(v8) != 0) {
                        return 16;
                    }
                    v24 = (struct s_145c447a0_38 *)sub_144f68b80(v23->f0x9c_32);
                    if (v24 == NULL) {
                        v1 = 13;
                    } else {
                        v25 = v8->f0xb8_32;
                        sub_141c89ea0(&local_cc, v25, v8->f0x100_32);
                        v26 = sub_140e6b1c0(local_cc);
                        if ((uint8_t)sub_1400ea540(v24, (uint32_t)v26) != 0) {
                            return 9;
                        }
                        v27 = v24->f0x10_32;
                        if ((v27 >> 25) & 1) {
                            return 10;
                        }
                        if ((v27 >> 22) & 1) {
                            return 8;
                        }
                        if ((uint8_t)sub_141feee90(v25) != 0) {
                            if ((uint8_t)sub_1400ea540(v24, 0) != 0) {
                                return 9;
                            }
                        }
                        v28 = a1->f0x20_64;
                        if (v28 == 0) {
                            v29 = 0x1ffff;
                        } else {
                            v30 = *(ptr_u *)&g_14abb6918;
                            v31 = (uint32_t)((v28 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                            v29 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                        }
                        if ((uint8_t)sub_141b7f050(v23, v29) == 0) {
                            return 15;
                        }
                        if (v8->f0x15c_8 == 2) {
                            return 19;
                        }
                        v32 = VCALL(v8, 3)(v8);
                        if ((uint8_t)sub_1403ade50((uint32_t)v32) != 0) {
                            return 11;
                        }
                        v33 = (uint8_t)r13 == 0;
                        if (!v33) {
                            if ((uint8_t)sub_1423684a0(v23, v8, a1->f0x20_64) != 0) {
                                return 14;
                            }
                        }
                        v34 = sub_1452e3b70(*(uint32_u *)(a1->f0x20_64 + 156));
                        if (v34 == 0) {
                            sub_1404f6a10(a1->f0x20_64, v23, 1);
                            v35 = 0;
                        } else {
                            v36 = *(uint32_u *)v34 & 2;
                            v35 = v36 >> 1;
                            if ((uint8_t)sub_1404f6a10(a1->f0x20_64, v23, 1) != 0) {
                                if (v36 != 0) {
                                    return 18;
                                }
                            }
                        }
                        if (v33) {
                            v37 = v35 | ((uint8_t)sub_1404f6a10(a1->f0x20_64, v23, 1) ^ 1);
                            if (v37 != 1) {
                                return 4;
                            }
                            if (*(uint8_t *)local_d0 == 0) {
                                v38 = (struct s_145c447a0_32 *)a1->f0x20_64;
                                v39 = 0;
                                goto L_b78;
                            }
                            v35 = v37;
                        }
                        local_88 = *(uint128_t *)((void *)v23 + 112);
                        sub_144dc3790(&local_88, &local_58);
                        v38 = (struct s_145c447a0_32 *)a1->f0x20_64;
                        local_98 = *(uint128_t *)((void *)v38 + 112);
                        sub_144dc3790(&local_98, &local_68);
                        v40 = local_68;
                        local_b8 = local_58;
                        local_a8 = v40;
                        v41 = sub_142dcb230(&local_a8, &local_b8, 20.0f);
                        v39 = 1;
                        if ((uint8_t)v41 != 0) {
                            if ((uint8_t)sub_14164f1c0(v38) != 0) {
                                return 20;
                            }
                        }
                    L_b78:
                        if ((uint8_t)sub_140bc95a0(v23, v38) != 0) {
                            return 21;
                        }
                        v42 = (struct s_145c447a0_32 *)a1->f0x20_64;
                        v43 = sub_144f3aef0(v42->f0x9c_32);
                        if (v43 != 0) {
                            v44 = (void *)(v43 + 1232);
                            if (sub_14525b1e0(v44, 23) == (uint64_t)v23) {
                                if ((uint32_t)sub_14068e100(v44, 23) != 0) {
                                    return 22;
                                }
                            }
                        }
                        v45 = (struct s_145c447a0_40 *)sub_144da6540(v23->f0x9c_32);
                        if (v45 != NULL) {
                            v46 = (void *)v45->f0x1048_64;
                            if (v46 != NULL) {
                                if (v46 == v42) {
                                    return 23;
                                }
                            }
                        }
                        if ((uint8_t)sub_145abfba0(v8) != 0) {
                            if ((uint8_t)sub_143015e30(a1->f0x20_64, v23) != 0) {
                                return 5;
                            }
                            local_c8 = *(uint128_t *)(a1->f0x20_64 + 112);
                            sub_144dc3790(&local_c8, local_78);
                            if ((uint8_t)sub_141f6caa0(local_78, v23, 1) != 0) {
                                return 2;
                            }
                            if ((uint8_t)sub_143024000(v8) != 0) {
                                return 3;
                            }
                        }
                        if (v39 == 0) {
                            if (v5) {
                                return 1;
                            }
                            v47 = (struct s_145c447a0_41 *)sub_144f3ea40(v4->f0x650_64, 114);
                            if (v47 == NULL) {
                                return 1;
                            }
                            if ((uint8_t)sub_140e24b60(v47->f0xd0_32, v47->f0x6a0_32) == 0) {
                                return 1;
                            }
                        }
                        v1 = 29;
                    }
                }
            } else {
                v1 = 17;
            }
        }
    }
    return v1;
}
