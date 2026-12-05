#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c1d1f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140994f10.h"
#include "unsorted/140c21230.h"
#include "unsorted/141d55530.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f20050.h"
#include "unsorted/144ffa120.h"

int32_t sub_145c1d1f0(struct s_145c1d1f0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v5, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v36, v38, v39, v40, v41, v44;
    uint64_t v3, v4, v8, v14, v35, v37, v42, v43;
    void *v6;
    struct s_144ffa120_0 *v7;
    bool v15;
    uint8_t v16, v17;
    uint8_t local_a8[13];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[8];

    sub_140004b40(&g_147c340d0);
    v1 = a1->f0x12c_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 7) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_147c33f74;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
                if (*(uint32_u *)(g_147c33f70 + v3) == v1) {
                    sub_144d9dab0(&g_147c340d0);
                    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                }
            } else {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)(g_147c33f68 + v3) = 0;
            }
        }
    }
    a1->f0x12c_32 = 0;
    sub_144d9dab0(&g_147c340d0);
    v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_78 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_78, local_98);
    v7 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v6 + 156));
    if (v7 != NULL) {
        v8 = sub_144ffa120(v7, a2);
        if (v8 != 0) {
            *(uint128_t *)local_98 = *(uint128_t *)(v8 + 16);
        }
    }
    v9 = a1->f0x18_32;
    if (((uint8_t)v9 & 4) != 0) {
        a1->f0x18_32 = v9 & 0xfffffffb;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 2);
        }
    }
    if (a3 == 0) {
        a2 = (uint8_t)sub_144ef6160(v6) == 0 ? NULL : a2;
    }
    v10 = *(uint32_u *)local_98;
    v11 = *(uint32_u *)&local_98[4];
    local_88 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_88, local_68);
    sub_145c1da90(local_a8, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], v10, v11, a2, (uint8_t)((v9 & 4) >> 2));
    sub_140004b40(&g_147c340d0);
    v12 = *(uint32_u *)&g_14abbef40;
    v13 = *(uint32_u *)g_147c33f74;
    if (v12 == 0) {
        v14 = *(uint64_u *)local_a8;
        v15 = v13 != 0;
        v16 = (*(uint64_u *)g_147c33f68 == v14) & v15;
        if (*(uint32_u *)&g_147c33f8c != 0) {
            v17 = v13 == 0;
            v18 = 0;
            v19 = v16 + (uint32_t)(*(uint64_u *)&g_147c33f80 == v14);
        } else {
            v17 = 1;
            v18 = v15;
            v19 = v16;
        }
        v20 = *(uint32_u *)&g_147c33fa4;
        if (v20 != 0) {
            if (v20 == -1 || v20 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33f98 == v14);
            } else {
                *(uint32_u *)&g_147c33fa4 = 0;
                *(uint64_u *)&g_147c33f98 = 0;
                v18 = v17 == 0 ? 2 : v18;
                v17 = 1;
            }
        } else {
            v18 = v17 == 0 ? 2 : v18;
            v17 = 1;
        }
        v21 = *(uint32_u *)&g_147c33fbc;
        if (v21 != 0) {
            if (v21 == -1 || v21 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33fb0 == v14);
            } else {
                *(uint32_u *)&g_147c33fbc = 0;
                *(uint64_u *)&g_147c33fb0 = 0;
                v18 = v17 == 0 ? 3 : v18;
                v17 = 1;
            }
        } else {
            v18 = v17 == 0 ? 3 : v18;
            v17 = 1;
        }
        v22 = *(uint32_u *)&g_147c33fd4;
        if (v22 != 0) {
            if (v22 == -1 || v22 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33fc8 == v14);
            } else {
                *(uint32_u *)&g_147c33fd4 = 0;
                *(uint64_u *)&g_147c33fc8 = 0;
                v18 = v17 == 0 ? 4 : v18;
                v17 = 1;
            }
        } else {
            v18 = v17 == 0 ? 4 : v18;
            v17 = 1;
        }
        v23 = *(uint32_u *)&g_147c33fec;
        if (v23 != 0) {
            if (v23 == -1 || v23 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33fe0 == v14);
            } else {
                *(uint32_u *)&g_147c33fec = 0;
                *(uint64_u *)&g_147c33fe0 = 0;
                v18 = v17 == 0 ? 5 : v18;
                v17 = 1;
            }
        } else {
            v18 = v17 == 0 ? 5 : v18;
            v17 = 1;
        }
        v24 = *(uint32_u *)&g_147c34004;
        if (v24 != 0) {
            if (v24 == -1 || v24 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33ff8 == v14);
            } else {
                *(uint32_u *)&g_147c34004 = 0;
                *(uint64_u *)&g_147c33ff8 = 0;
                v18 = v17 == 0 ? 6 : v18;
                v17 = 1;
            }
        } else {
            v18 = v17 == 0 ? 6 : v18;
            v17 = 1;
        }
        v25 = *(uint32_u *)&g_147c3401c;
        if (v25 != 0) {
            if (v25 == -1 || v25 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c34010 == v14);
            } else {
                *(uint32_u *)&g_147c3401c = 0;
                *(uint64_u *)&g_147c34010 = 0;
                v18 = v17 == 0 ? 7 : v18;
                v17 = 1;
            }
        } else {
            v18 = v17 == 0 ? 7 : v18;
            v17 = 1;
        }
    } else {
        v17 = 1;
        if (v13 != 0) {
            if (v13 == -1 || v13 > v12) {
                v17 = 0;
                v19 = *(uint64_u *)g_147c33f68 == *(uint64_u *)local_a8;
            } else {
                *(uint32_u *)g_147c33f74 = 0;
                *(uint64_u *)g_147c33f68 = 0;
                v19 = 0;
            }
        } else {
            v19 = v13;
        }
        v26 = *(uint32_u *)&g_147c33f8c;
        if (v26 != 0) {
            if (v26 == -1 || v26 > v12) {
                v18 = 0;
                v19 = v19 + (*(uint64_u *)&g_147c33f80 == *(uint64_u *)local_a8);
            } else {
                *(uint32_u *)&g_147c33f8c = 0;
                *(uint64_u *)&g_147c33f80 = 0;
                v18 = v17 ^ 1;
                v17 = v17 != 0 ? (uint32_t)v17 : 1;
            }
        } else {
            v18 = v17 ^ 1;
            v17 = v17 != 0 ? (uint32_t)v17 : 1;
        }
        v27 = *(uint32_u *)&g_147c33fa4;
        if (v27 != 0) {
            if (v27 == -1 || v27 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33f98 == *(uint64_u *)local_a8);
            } else {
                *(uint32_u *)&g_147c33fa4 = 0;
                *(uint64_u *)&g_147c33f98 = 0;
                v18 = v17 == 0 ? 2 : v18;
                v17 = v17 != 0 ? (uint32_t)v17 : 1;
            }
        } else {
            v18 = v17 == 0 ? 2 : v18;
            v17 = v17 != 0 ? (uint32_t)v17 : 1;
        }
        v28 = *(uint32_u *)&g_147c33fbc;
        if (v28 != 0) {
            if (v28 == -1 || v28 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33fb0 == *(uint64_u *)local_a8);
            } else {
                *(uint32_u *)&g_147c33fbc = 0;
                *(uint64_u *)&g_147c33fb0 = 0;
                v18 = v17 == 0 ? 3 : v18;
                v17 = v17 != 0 ? (uint32_t)v17 : 1;
            }
        } else {
            v18 = v17 == 0 ? 3 : v18;
            v17 = v17 != 0 ? (uint32_t)v17 : 1;
        }
        v29 = *(uint32_u *)&g_147c33fd4;
        if (v29 != 0) {
            if (v29 == -1 || v29 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33fc8 == *(uint64_u *)local_a8);
            } else {
                *(uint32_u *)&g_147c33fd4 = 0;
                *(uint64_u *)&g_147c33fc8 = 0;
                v18 = v17 == 0 ? 4 : v18;
                v17 = v17 != 0 ? (uint32_t)v17 : 1;
            }
        } else {
            v18 = v17 == 0 ? 4 : v18;
            v17 = v17 != 0 ? (uint32_t)v17 : 1;
        }
        v30 = *(uint32_u *)&g_147c33fec;
        if (v30 != 0) {
            if (v30 == -1 || v30 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33fe0 == *(uint64_u *)local_a8);
            } else {
                *(uint32_u *)&g_147c33fec = 0;
                *(uint64_u *)&g_147c33fe0 = 0;
                v18 = v17 == 0 ? 5 : v18;
                v17 = v17 != 0 ? (uint32_t)v17 : 1;
            }
        } else {
            v18 = v17 == 0 ? 5 : v18;
            v17 = v17 != 0 ? (uint32_t)v17 : 1;
        }
        v31 = *(uint32_u *)&g_147c34004;
        if (v31 != 0) {
            if (v31 == -1 || v31 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c33ff8 == *(uint64_u *)local_a8);
            } else {
                *(uint32_u *)&g_147c34004 = 0;
                *(uint64_u *)&g_147c33ff8 = 0;
                v18 = v17 == 0 ? 6 : v18;
                v17 = v17 != 0 ? (uint32_t)v17 : 1;
            }
        } else {
            v18 = v17 == 0 ? 6 : v18;
            v17 = v17 != 0 ? (uint32_t)v17 : 1;
        }
        v32 = *(uint32_u *)&g_147c3401c;
        if (v32 != 0) {
            if (v32 == -1 || v32 > v12) {
                v19 = v19 + (*(uint64_u *)&g_147c34010 == *(uint64_u *)local_a8);
                goto L_b30;
            }
            *(uint32_u *)&g_147c3401c = 0;
            *(uint64_u *)&g_147c34010 = 0;
        }
        if (v17 == 0) {
            v17 = 1;
            v18 = 7;
        }
    }
L_b30:
    if (v17 == 0) {
        v33 = 0;
    } else if (*(uint8_t *)&local_a8[12] != 0 || *(uint32_u *)&local_a8[8] > v19) {
        v34 = *(uint32_u *)&g_147c34028;
        v35 = *(uint64_u *)local_a8;
        v36 = v34 + 1 + (v34 == -1);
        *(uint32_u *)&g_147c34028 = v36;
        v37 = (uint64_t)v18 * 24;
        *(uint32_u *)(g_147c33f74 + v37) = 0xffffffff;
        *(uint64_u *)(g_147c33f68 + v37) = v35;
        v38 = (v36 << 22) | v18;
        *(uint32_u *)(g_147c33f70 + v37) = v38;
        v33 = v38;
    } else {
        v33 = 0;
    }
    sub_144d9dab0(&g_147c340d0);
    a1->f0x12c_32 = v33;
    sub_140004b40(&g_147c340d0);
    v39 = a1->f0x12c_32;
    v40 = v39 & 0x3fffff;
    if (v40 > 7) {
        a1->f0x12c_32 = 0;
        v41 = 0;
    } else {
        v42 = (uint64_t)v40 * 24;
        v43 = v42 + (uint64_t)g_147c33f74;
        v44 = *(uint32_u *)v43;
        if (v44 != -1) {
            if (v44 == 0) {
                a1->f0x12c_32 = 0;
                v41 = 0;
                sub_144d9dab0(&g_147c340d0);
                return v41;
            }
            if (v44 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v43 = 0;
                *(uint64_u *)(g_147c33f68 + v42) = 0;
                a1->f0x12c_32 = 0;
                v41 = 0;
                sub_144d9dab0(&g_147c340d0);
                return v41;
            }
        }
        if (*(uint32_u *)(g_147c33f70 + v42) != v39) {
            a1->f0x12c_32 = 0;
            v41 = 0;
        } else {
            v41 = 0x47c34001;
        }
    }
    sub_144d9dab0(&g_147c340d0);
    return v41;
}

struct s_145c1da90_0 *sub_145c1da90(struct s_145c1da90_0 *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    float v1, v4, v5, v7;
    uint8_t v2;
    uint64_t v3;
    uint128_t v6, v8;

    v1 = as_f32(a5);
    v2 = a7;
    v3 = a6;
    a1->f0x8_32 = 2;
    a1->f0xc_8 = v2;
    if (v3 == 0) {
        v4 = as_f32((uint32_t)as_u128(atan2f(a4 - a2, a3 - v1)));
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v6 = fmodf(v5 + v4, 6.2831855f);
        v7 = as_f32((uint32_t)v6) - v5;
        v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
        v3 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32))) * 0.63661975f);
    }
    a1->f0x0_64 = v3;
    return a1;
}
