#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd09e0.h"
#include "unsorted/140006180.h"
#include "unsorted/140031d50.h"
#include "unsorted/14054bd00.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144fd0d70.h"

int32_t sub_144fd09e0(struct s_144fd09e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v15, v18, v19, v20, v21, v23, v24, v25, v27, v32, v33,
        v35, v36, v40, v43, v44;
    uint64_t v3, v26;
    bool v5, v10, v28, v31, v34, v39, v41, v46, v50;
    void *v9, *v16;
    uint128_t v12, v17;
    uint8_t v14, v22;
    int64_t v29, v30, v37, v38, v42, v45, v47, v48, v49;
    uint64_t local_48;
    uint32_t local_3c;

    sub_144fd0d70(a1->f0x58_32, a1->f0x84_8, &local_3c);
    v1 = local_3c;
    v2 = *(uint32_u *)&g_14abce0d8;
    for (;;) {
    continue_b2:
        v3 = v2;
        if ((v2 & 0x1ff0000) == 0) {
            v4 = *(uint32_u *)&g_14abce0d8;
            v5 = v2 == v4;
            *(uint32_u *)&g_14abce0d8 = v5 ? v2 + 1 : v4;
            if (!v5) {
                v2 = v5 ? v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_14abce0f0;
            if (v6 == 0) {
                sub_144e3af50(a2);
                v7 = 0;
            } else {
                v8 = v1 & 0xfffffff;
                v9 = *(ptr_u *)&g_14abce0f8;
                v10 = v8 != 0xfffffff;
                v11 = v10 ? v8 : 0xffffffff;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                v14 = (uint8_t)(uint64_t)&local_48;
                for (;;) {
                    v15 = v13 & (v6 - 1);
                    v16 = v9 + (uint64_t)v15 * 144;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        for (;;) {
                            v20 = ctz32(v19);
                            v21 = *(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) & 0xfffffff;
                            v22 = v8 == v21;
                            if (v21 == 0xfffffff) {
                                v14 = v8 == 0xfffffff;
                                v3 = (v3 & 0xffffffffffffff00) | v22;
                            } else {
                                v3 = (v3 & 0xffffffffffffff00) | (v22 & v10);
                                v14 = v3;
                            }
                            if (v14 != 0) {
                                v23 = (v15 << 4) | v20;
                                if (v23 == -1) {
                                    sub_144e3af50(a2);
                                    v7 = 0;
                                    goto L_b30;
                                }
                                sub_144e9e0a0(a2, v9 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20);
                                v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                                goto L_b30;
                            }
                            v24 = (v19 - 1) & v19;
                            if (v24 == 0) break;
                            v19 = v24;
                        }
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v13 = v15 + 1;
                }
                sub_144e3af50(a2);
                v7 = 0;
            }
        L_b30:
            v25 = *(uint32_u *)&g_14abce0d8 - 1;
            *(uint32_u *)&g_14abce0d8 = v25;
            if ((uint8_t)v25 != 0) {
                return v7;
            }
            if ((v25 & 0xff0000) != 0) {
                v26 = v25;
                for (;;) {
                    if (((uint32_t)v26 & 0xff0000) == 0) {
                        return v7;
                    }
                    v27 = *(uint32_u *)&g_14abce0d8;
                    v28 = (uint32_t)v26 == v27;
                    *(uint32_u *)&g_14abce0d8 = v28 ? (uint32_t)(v26 - 0x10000) : v27;
                    if ((uint32_t)v26 != v27) {
                        v26 = v28 ? (uint64_t)(uint32_t)v26 : (uint64_t)v27;
                    } else {
                        v29 = *(uint64_u *)&g_14abce0e8;
                        for (;;) {
                            local_48 = v29;
                            for (;;) {
                                if (v29 > -1) {
                                    v30 = *(uint64_u *)&g_14abce0e8;
                                    v31 = v29 == v30;
                                    *(uint64_u *)&g_14abce0e8 = v31 ? v29 + 4294967296 : v30;
                                    v29 = v31 ? v29 : v30;
                                    if (local_48 == (uint64_t)v29) goto break_b47;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14abce0e8, 1, &local_48) != 0) goto break_b47;
                                v29 = local_48;
                            }
                        }
                    }
                break_b47:
                    if (v28) {
                        return v7;
                    }
                }
            }
            if ((v25 & 0xff00) == 0) {
                return v7;
            }
            v32 = *(uint32_u *)&g_14abce0d8;
            for (;;) {
                v33 = *(uint32_u *)&g_14abce0d8;
                v34 = v32 == v33;
                *(uint32_u *)&g_14abce0d8 = v34 ? v32 & 0xffff00ff : v33;
                v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                if (v32 != v33) {
                    v32 = v35;
                } else {
                    break;
                }
            }
            v36 = (v35 >> 8) & 0xff;
            if (v36 == 0) {
                return v7;
            }
            v37 = *(uint64_u *)&g_14abce0e0;
            local_48 = v37;
            for (;;) {
                if (v37 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14abce0e0, v36, &local_48) != 0) break;
                    v37 = local_48;
                } else {
                    v38 = *(uint64_u *)&g_14abce0e0;
                    v39 = v37 == v38;
                    *(uint64_u *)&g_14abce0e0 = v39 ? v37 + ((uint64_t)v36 << 32) : (uint64_t)v38;
                    v37 = v39 ? v37 : v38;
                    if (local_48 == (uint64_t)v37) break;
                    local_48 = v37;
                }
            }
            return v7;
        }
        v40 = *(uint32_u *)&g_14abce0d8;
        v41 = v2 == v40;
        *(uint32_u *)&g_14abce0d8 = v41 ? v2 + 256 : v40;
        if (v2 != v40) {
            v2 = v41 ? v3 : (uint64_t)v40;
            continue;
        }
        v42 = *(uint64_u *)&g_14abce0e0;
        v43 = ((uint32_t)*(uint64_u *)&g_14abce0e0 >> 7) & 0xffffff;
        v44 = v43;
        while (v44 != 0) {
            if (v42 < 4294967296) {
                pause();
                v42 = *(uint64_u *)&g_14abce0e0;
            } else {
                v45 = *(uint64_u *)&g_14abce0e0;
                v46 = v42 == v45;
                *(uint64_u *)&g_14abce0e0 = v46 ? v42 + -4294967296 : v45;
                v47 = v46 ? v42 : v45;
                if (v42 == v47) {
                    v2 = v3;
                    goto continue_b2;
                }
                v42 = v47;
            }
            v44 = v44 - 1;
        }
        v48 = *(uint64_u *)&g_14abce0e0;
        do {
            local_48 = v48;
            for (; v48 <= 4294967295; v48 = local_48) {
                if ((uint8_t)sub_140006180(&g_14abce0e0, 1, &local_48) != 0) {
                    v2 = v3;
                    goto continue_b2;
                }
            }
            v49 = *(uint64_u *)&g_14abce0e0;
            v50 = v48 == v49;
            *(uint64_u *)&g_14abce0e0 = v50 ? v48 + -4294967296 : v49;
            v48 = v50 ? v48 : v49;
        } while (local_48 != (uint64_t)v48);
        v2 = v3;
    }
}
