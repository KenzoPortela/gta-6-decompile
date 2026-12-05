#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c463f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140239c10.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1406033b0.h"
#include "unsorted/140a36880.h"
#include "unsorted/1414f3040.h"
#include "unsorted/141502e00.h"
#include "unsorted/142d35050.h"
#include "unsorted/142dfc200.h"
#include "unsorted/143c998b0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144efb210.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141c463f0(struct s_141c463f0_0 *a1, void *a2)
{
    struct s_144db7a60_0 *v1;
    struct s_141c463f0_33 *v2;
    struct s_141c463f0_34 *v3;
    struct s_141c463f0_35 *v4;
    struct s_141c463f0_36 *v5, *v17;
    uint8_t v6;
    struct s_141c463f0_38 *v7;
    uint32_t v8, v16, v18;
    void *v9, *v15;
    uint64_t v10, v11, v12, v13, v14;
    uint32_t local_3c;
    uint32_t local_38;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_141c463f0_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141c463f0_34 *)sub_141503230(v1, a1->f0x38_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    sub_141c466a0(a1, v2);
    v4 = (struct s_141c463f0_35 *)a1->f0x30_64;
    if (v4 != NULL) {
        if (v4->f0xc0_32 != 0x79301c77) {
            *(uint8_t *)a2 = 1;
            v2 = (struct s_141c463f0_33 *)(uint64_t)v4->f0xc0_32;
            a1->f0x4c_32 = (uint32_t)(uint64_t)v2;
            return (uint64_t)v2;
        }
    }
    local_3c = 0;
    v5 = (struct s_141c463f0_36 *)a1->f0x40_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = v5->f0x3c_32;
    if ((v6 & 0x1e) != 0) {
        v7 = (struct s_141c463f0_38 *)sub_143c998b0(v3->f0x30_64, v3->f0x504_32, *(uint32_u *)(a1->f0x40_64 + 44));
        if (v7 == NULL) {
            v8 = *(uint32_u *)(a1->f0x40_64 + 44);
            v9 = (void *)sub_140504440(a1->f0x18_64, a1->f0x20_32, v8);
            if (v9 == NULL) {
                v7 = (struct s_141c463f0_38 *)sub_144efb210(v2->f0x9c_32);
            } else if ((uint8_t)VCALL(v9, 44)(v9, __noarg, v8)   == 0) {
                v7 = (struct s_141c463f0_38 *)sub_144efb210(v2->f0x9c_32);
            } else if ((uint8_t)VCALL(v9, 1)(v9, 0xeaaa1c04)   == 0) {
                v7 = (struct s_141c463f0_38 *)sub_144efb210(v2->f0x9c_32);
            } else {
                v10 = VCALL(v9, 21)(v9);
                v7 = (struct s_141c463f0_38 *)sub_140083360((uint32_t)v10);
                if (v7 == NULL) {
                    v7 = (struct s_141c463f0_38 *)sub_144efb210(v2->f0x9c_32);
                }
            }
        }
        if ((v6 & 2) != 0) {
            if (v7 == NULL) {
                v2 = (struct s_141c463f0_33 *)0xce1ec9bb;
            } else {
                sub_142dfd250(v7->f0x294_32, &local_38);
                v11 = (uint64_t)&local_38;
                v2 = (struct s_141c463f0_33 *)(uint64_t)*(uint32_u *)v11;
            }
        } else if ((v6 & 4) != 0) {
            if (v7 == NULL) {
                v2 = (struct s_141c463f0_33 *)0xd64f19b;
            } else {
                sub_142dfd280(v7->f0x294_32, &local_38);
                v12 = (uint64_t)&local_38;
                v2 = (struct s_141c463f0_33 *)(uint64_t)*(uint32_u *)v12;
            }
        } else if ((v6 & 8) != 0) {
            if (v7 == NULL) {
                v2 = (struct s_141c463f0_33 *)0x9a1ab03e;
            } else {
                sub_142dfd2b0(v7->f0x294_32, &local_38);
                v13 = (uint64_t)&local_38;
                v2 = (struct s_141c463f0_33 *)(uint64_t)*(uint32_u *)v13;
            }
        } else {
            if ((v6 & 0x10) == 0) goto L_b7;
            if (v7 == NULL) {
                v2 = (struct s_141c463f0_33 *)0x135be536;
            } else {
                sub_142dfd2e0(v7->f0x294_32, &local_38);
                v14 = (uint64_t)&local_38;
                v2 = (struct s_141c463f0_33 *)(uint64_t)*(uint32_u *)v14;
            }
        }
    } else {
        if ((v6 & 0x20) == 0) goto L_b7;
        sub_14055a8d0(a1->f0x18_64, a1->f0x20_32, &local_38);
        v15 = (void *)sub_14055a9a0(&local_38);
        if (v15 == NULL) goto L_b7;
        VCALL(v15, 12)(v15, &local_38);
        a1->f0x50_32 = local_38;
        VCALL(v15, 11)(v15, &local_38);
        v2 = (struct s_141c463f0_33 *)(uint64_t)local_38;
    }
    local_3c = (uint32_t)(uint64_t)v2;
    if ((uint32_t)(uint64_t)v2 != 0) {
        a1->f0x4c_32 = (uint32_t)(uint64_t)v2;
        return (uint64_t)v2;
    }
L_b7:
    sub_141c46850(a1, &local_3c);
    v16 = local_3c;
    if (v16 != 0) {
        v2 = (struct s_141c463f0_33 *)(uint64_t)v16;
    } else {
        v17 = (struct s_141c463f0_36 *)a1->f0x40_64;
        a1->f0x50_32 = v17->f0x24_32;
        v18 = v17->f0x20_32;
        if (v18 == 0) {
            v2 = (struct s_141c463f0_33 *)(uint64_t)*(uint32_u *)(a1->f0x8_64 + 16);
        } else {
            v2 = (struct s_141c463f0_33 *)(uint64_t)v18;
        }
    }
    a1->f0x4c_32 = (uint32_t)(uint64_t)v2;
    return (uint64_t)v2;
}

void sub_141c466a0(struct s_141c466a0_0 *a1, struct s_141c466a0_1 *a2)
{
    uint32_t v1, v10, v11;
    struct s_141c466a0_33 *v2, *v5;
    uint64_t v3, v9;
    void *v4;
    struct s_141c466a0_34 *v6;
    struct s_141c466a0_35 *v7;
    struct s_141c466a0_36 *v8;
    struct s_141c466a0_37 *v12;
    uint32_t local_24;

    v1 = *(uint32_u *)(a1->f0x40_64 + 40);
    if (v1 == 0) {
        return;
    }
    if (v1 != 0x5a2bd6b0) {
        v2 = (struct s_141c466a0_33 *)sub_140504440(a1->f0x18_64, a1->f0x20_32, v1);
        if (v2 == NULL) {
            return;
        }
        v3 = VCALL(v2, 1)(v2, 0xee15315d, v1);
        v4 = (void *)v2->f0x0_64;
        if ((uint8_t)v3 == 0) {
            if ((uint8_t)VTCALL(v4, 1)(v2, 0x62a60362)   == 0) {
                return;
            }
            if (v2->f0x1c_32 != 1) {
                a1->f0x54_32 = 0x435cbe98;
                return;
            }
            v5 = *(ptr_u *)v2->f0x20_64;
            if (v5 == NULL) {
                return;
            }
            if ((uint8_t)VCALL(v5, 35)(v5)   == 0) {
                return;
            }
            v2 = (uint8_t)VCALL(v5, 1)(v5, 0xee15315d)   != 0 ? v5 : NULL;
            v6 = (struct s_141c466a0_34 *)VCALL(v5, 10)(v5);
        } else {
            v6 = (struct s_141c466a0_34 *)VTCALL(v4, 10)(v2);
        }
    } else {
        v2 = (struct s_141c466a0_33 *)sub_140504440(a1->f0x18_64, a1->f0x20_32, 0x5a2bd6b0);
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 1)(v2, 0xee15315d, 0x5a2bd6b0)   == 0) {
                v2 = NULL;
            } else {
                v6 = (struct s_141c466a0_34 *)VCALL(v2, 10)(v2);
                if (v6 != NULL) goto L_b13;
            }
        }
        v7 = (struct s_141c466a0_35 *)sub_144da6540(a2->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_141c466a0_36 *)v7->f0x1080_64;
        if (v8 == NULL) {
            return;
        }
        v6 = (struct s_141c466a0_34 *)v8->f0xe0_64;
    }
    if (v6 == NULL) {
        return;
    }
    if (v2 != NULL) {
    L_b13:
        v9 = sub_141503230(a1->f0x10_64, a1->f0x38_32);
        VCALL(v2, 55)(v2, &local_24, v9);
        v10 = local_24;
        if (v10 != 0) {
            v11 = v10;
            a1->f0x54_32 = v11;
            return;
        }
    }
    v12 = (struct s_141c466a0_37 *)v6->f0x20_64;
    if (v12 != NULL) {
        v11 = v12->f0x268_32;
        a1->f0x54_32 = v11;
    }
    return;
}

void sub_141c46850(struct s_141c46850_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10;
    bool v2;
    struct s_141c46850_34 *v3;
    struct s_141c46850_35 *v6;

    v1 = *(uint32_u *)(a1->f0x40_64 + 32);
    v2 = v1 == 0x98b75c8f;
    if (v2) {
        v3 = (struct s_141c46850_34 *)sub_142d35050(a1->f0x18_64, a1->f0x20_32);
        if (v3 == NULL) {
            v4 = 0x4dbe8471;
            *(uint32_u *)a2 = v4;
            return;
        }
    } else {
        if (v1 != 0x79843cfa && v1 != 0x622a5665) {
            return;
        }
        v5 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v3 = (struct s_141c46850_34 *)sub_144dd7510(v5);
        if (v3 == NULL) {
            return;
        }
    }
    v6 = (struct s_141c46850_35 *)v3->f0x20_64;
    if (v6 == NULL || (v6->f0x99_8 & 7) != 5) {
        return;
    }
    if ((uint8_t)sub_1406033b0(v3, sub_144db7a60(a1->f0x10_64)) == 0 || *(uint32_u *)(a1->f0x40_64 + 32) == 0x622a5665) {
        v7 = v6->f0x1dc_32;
        if (v7 - 9 > 2) {
            if (v7 == 0) {
                if (a1->f0x58_32 == 0) {
                    v8 = 0x4d2c5b03;
                    v9 = 0x6b3b2ad5;
                } else {
                    v8 = 0xaa818094;
                    v9 = 0xb3058d01;
                }
            } else if (v7 == 5) {
                if (a1->f0x58_32 != 0) {
                    v8 = 0xaa818094;
                    v9 = 0xb3058d01;
                } else {
                    v8 = 0x38d26840;
                    v9 = 0x4d6648cd;
                }
            } else if (v7 != 1) {
                if ((v7 & 0xfffffffe) != 12) {
                    if (v7 != 8) {
                        if (v7 - 7 > 1) {
                            if (v7 != 2) {
                                return;
                            }
                            if (a1->f0x58_32 != 0) {
                                v8 = 0x31f75b1d;
                                v9 = 0x54c08de8;
                            } else {
                                v8 = 0x389faced;
                                v9 = 0x68c4ec43;
                            }
                        } else if (a1->f0x58_32 != 0) {
                            v8 = 0x31f75b1d;
                            v9 = 0x54c08de8;
                        } else if ((uint8_t)sub_1451bb770(v6->f0x5c_32) == 0) {
                            v8 = 0x244e931f;
                            v9 = 0x531fe422;
                        } else {
                            v8 = 0x44cefb98;
                            v9 = 0xb8742518;
                        }
                    } else if (a1->f0x58_32 != 0) {
                        v8 = 0x31f75b1d;
                        v9 = 0x54c08de8;
                    } else {
                        v8 = 0x5f1084ac;
                        v9 = 0x50264cf7;
                    }
                } else if (a1->f0x58_32 != 0) {
                    v8 = 0x31f75b1d;
                    v9 = 0x54c08de8;
                } else {
                    v8 = 0x748bc524;
                    v9 = 0xd3a454c4;
                }
            } else if (a1->f0x58_32 != 0) {
                v8 = 0xaa818094;
                v9 = 0xb3058d01;
            } else {
                v8 = 0x25d64944;
                v9 = 0x2dd2690f;
            }
        } else if (a1->f0x58_32 == 0) {
            if ((v6->f0x50_8 & 0x27) == 0) {
                v8 = 0xf4b987bd;
                v9 = 0xc3fdd53f;
            } else {
                v8 = 0x420cebcc;
                v9 = 0x81056dc2;
            }
        } else {
            v8 = 0x31f75b1d;
            v9 = 0x54c08de8;
        }
    } else {
        v10 = v6->f0x1dc_32;
        if (v10 - 9 > 2) {
            if (v10 == 0) {
                if (a1->f0x58_32 == 0) {
                    v8 = 0xd0d0be30;
                    v9 = 0xbf9b297c;
                } else {
                    v8 = 0xed2bddb1;
                    v9 = 0xf6346170;
                }
            } else if (v10 == 5) {
                if (a1->f0x58_32 != 0) {
                    v8 = 0xed2bddb1;
                    v9 = 0xf6346170;
                } else {
                    v8 = 0xc6112515;
                    v9 = 0x3a4a5c61;
                }
            } else if (v10 != 1) {
                if ((v10 & 0xfffffffe) != 12) {
                    if (v10 != 8) {
                        if (v10 - 7 > 1) {
                            if (v10 != 2) {
                                return;
                            }
                            if (a1->f0x58_32 != 0) {
                                v8 = 0x8d7b1fc4;
                                v9 = 0xa68b25f3;
                            } else {
                                v8 = 0x9bb83c9a;
                                v9 = 0x19852db0;
                            }
                        } else if (a1->f0x58_32 != 0) {
                            v8 = 0x8d7b1fc4;
                            v9 = 0xa68b25f3;
                        } else if ((uint8_t)sub_1451bb770(v6->f0x5c_32) == 0) {
                            v8 = 0x9fcb736e;
                            v9 = 0xbaf28c4f;
                        } else {
                            v8 = 0xf1c00dff;
                            v9 = 0xd892d8f2;
                        }
                    } else if (a1->f0x58_32 != 0) {
                        v8 = 0x8d7b1fc4;
                        v9 = 0xa68b25f3;
                    } else {
                        v8 = 0xa6d9d61f;
                        v9 = 0x1b98e6fd;
                    }
                } else if (a1->f0x58_32 != 0) {
                    v8 = 0x8d7b1fc4;
                    v9 = 0xa68b25f3;
                } else {
                    v8 = 0x3721edba;
                    v9 = 0x74af06;
                }
            } else if (a1->f0x58_32 != 0) {
                v8 = 0xed2bddb1;
                v9 = 0xf6346170;
            } else {
                v8 = 0x28d862d5;
                v9 = 0x4aff5603;
            }
        } else if (a1->f0x58_32 == 0) {
            if ((v6->f0x50_8 & 0x27) == 0) {
                v8 = 0xa9bf03b;
                v9 = 0xbeac15ca;
            } else {
                v8 = 0xf933923c;
                v9 = 0x6e9bfce6;
            }
        } else {
            v8 = 0x8d7b1fc4;
            v9 = 0xa68b25f3;
        }
    }
    v4 = v2 ? v9 : v8;
    *(uint32_u *)a2 = v4;
    return;
}
