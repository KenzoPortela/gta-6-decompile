#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437fec20.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14010e990.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1403dc2f0.h"

int32_t sub_1437fec20(uint64_t a1)
{
    uint32_t v1, v7, v8, v11, v15, v16, v17, v22;
    struct s_1437fec20_33 *v2;
    uint64_t v3, v4, v12, v13, v18, v19, v20;
    struct s_1437fec20_34 *v5;
    struct s_1437fec20_36 *v6, *v10;
    uint16_t v9;
    void *v14;
    int32_t v21;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a9b33c0;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = *(ptr_u *)(v5->f0x8_64 + 32);
                if (v6 == NULL) {
                    v4 = 0;
                } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                    v7 = a1 >> 48;
                    v4 = VCALL(v6, 9)(v6, v7 != 0xffff ? v7 : 0);
                } else if (v6->f0x10_8 != 6) {
                    v8 = a1 >> 48;
                    v4 = VCALL(v6, 9)(v6, v8 != 0xffff ? v8 : 0);
                } else {
                    v9 = (uint16_t)sub_1403dc2f0(v5, a1 >> 32);
                    if (v9 == 0xffff) {
                        v4 = 0;
                    } else if (v9 >= v6->f0x9a_16) {
                        v4 = 0;
                    } else {
                        v10 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v9 << 3));
                        if (v10 == NULL) {
                            v4 = 0;
                        } else {
                            v11 = a1 >> 48;
                            v4 = VCALL(v10, 9)(v10, v11 != 0xffff ? v11 : 0);
                        }
                    }
                }
            }
        }
        v12 = v4 & v2->f0x10_64;
        if (v12 >= v2->f0x18_32) {
            v12 = 0;
        }
        v13 = v2->f0x20_64 + v2->f0x1c_32 * v12;
        v14 = *(ptr_u *)(v13 + 16);
        v15 = *(uint32_u *)(v13 + 8) << 4;
        if (v15 == 0) {
            v16 = 0;
        } else {
            v16 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 80 + (v16 & 0xf)))) break;
                v17 = v16 + 1;
                if (v15 == v17) {
                    v16 = v15;
                    break;
                }
                v16 = v17;
            }
        }
        v18 = (uint64_t)v15 * 5;
        v19 = (uint64_t)(v16 >> 4) * 80 + ((uint64_t)(v16 & 0xf) << 2);
        if (v19 == v18) {
            return 0;
        }
        v20 = v19 + 16;
        v1 = 0;
        do {
            v21 = *(uint32_u *)(v14 + v20);
            if (v21 < 169095829) {
                if (v21 < -1623698878) {
                    if (v21 > -1893974155) {
                        if (v21 == -1893974154) {
                            v1 = v1 | 0x4000;
                        } else if (v21 == -1657013668) {
                            v1 = v1 | 2;
                        }
                    } else if (v21 == -2117824237) {
                        v1 = v1 | 4;
                    } else if (v21 == -2046869457) {
                        v1 = v1 | 1;
                    }
                } else if (v21 < -1104422656) {
                    if (v21 == -1623698878) {
                        v1 = v1 | 0x100;
                    } else if (v21 == -1146875784) {
                        v1 = v1 | 8;
                    }
                } else if (v21 == -1104422656) {
                    v1 = v1 | 0x10;
                } else if (v21 == -771503758) {
                    v1 = v1 | 0x400;
                } else if (v21 == 120540992) {
                    v1 = v1 | 0x200;
                }
            } else if (v21 > 1291636603) {
                if (v21 < 1404572750) {
                    if (v21 == 1291636604) {
                        v1 = v1 | 0x20;
                    } else if (v21 == 1292101368) {
                        v1 = v1 | 0x40;
                    }
                } else if (v21 == 1404572750) {
                    v1 = v1 | 0x80;
                } else if (v21 == 1851898101) {
                    v1 = v1 | 0x1000;
                } else if (v21 == 1920297718) {
                    v1 = v1 | 0x10000;
                }
            } else if (v21 < 379347673) {
                if (v21 == 169095829) {
                    v1 = v1 | 0x8000;
                } else if (v21 == 342307865) {
                    v1 = v1 | 0x2000;
                }
            } else if (v21 == 379347673) {
                v1 = v1 | 8;
            } else if (v21 == 590966369) {
                v1 = v1 | 0x20000;
            } else if (v21 == 594657053) {
                v1 = v1 | 0x800;
            }
            if (v16 == v15) {
                v22 = v15;
                goto continue_b71;
            }
            v22 = v16 + 1;
            for (;;) {
                if (v22 >= v15) {
                    if (v22 == v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v22 >> 4) * 80 + (v22 & 0xf)))) goto continue_b71;
                v22 = v22 + 1;
            }
            v22 = v15;
        continue_b71:
            v20 = (uint64_t)(v22 >> 4) * 80 + ((uint64_t)(v22 & 0xf) << 2) + 16;
            v16 = v22;
        } while (v20 != v18 + 16);
    }
    return v1;
}
