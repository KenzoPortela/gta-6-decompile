#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dfca40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140d9ec70.h"
#include "unsorted/1412c5da0.h"
#include "unsorted/141b83c60.h"
#include "unsorted/141d49650.h"
#include "unsorted/142085e10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145c0bfd0.h"

int32_t sub_141dfca40(uint64_t a1)
{
    uint64_t v1, v12, v14;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4, *v11, *v13;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    uint16_t v10;
    uint8_t local_140[12];
    uint64_t local_130;
    uint8_t local_128[264];

    *(uint64_u *)local_140 = 0;
    *(uint32_u *)&local_140[8] = 0;
    v1 = sub_144fb5bf0(a1, 0xffffffff);
    local_130 = v1;
    sub_141b83c60(&g_1492d82f0, &local_130);
    memset(local_128, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a1);
        a1 = (uint64_t)local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, a1, "zmt") == 0) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
            v4 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, a1, "pso.meta") != 0) {
                v4 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, a1, "xml") != 0) {
                    v4 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, a1, "json") != 0) {
                        v4 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, a1, &g_14678d1bb) == 0) {
                            v9 = 0;
                            goto L_b5;
                        }
                        v4 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v4 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c0bfd0(a1, v4, local_140) == 0) {
        v9 = 0;
    } else {
        sub_141dfcc30(*(uint64_u *)&g_1492d82e8, local_140);
        v9 = (a1 & 0xffffffffffffff00) | 1;
    }
L_b5:
    sub_144fb0750(v1);
    v10 = *(uint16_u *)&local_140[10];
    if (v10 == 0) {
        return v9;
    }
    v11 = *(ptr_u *)local_140;
    v12 = 0;
    do {
        v13 = v11 + v12;
        if (*(uint16_u *)(v13 + 18) == 0) goto continue_b10;
        v14 = *(uint64_u *)(v13 + 8);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    continue_b10:
        v12 = v12 + 24;
    } while ((uint64_t)((uint32_t)v10 << 3) * 3 != v12);
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    return v9;
}

void sub_141dfcc30(struct s_141dfcc30_0 *a1, struct s_141dfcc30_1 *a2)
{
    uint16_t v1, v12, v14, v17, v20, v34, v36, v38, v41;
    uint64_t v2, v4, v7, v9, v18, v19, v22, v23, v26, v40, v42, v43, v44, v47;
    void *v3, *v5, *v11, *v13, *v15, *v16, *v21, *v24, *v25, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v35, *v37, *v45, *v46, *v48, *v49;
    uint32_t v6, v10, v39;
    uint8_t v8;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    sub_142085e10(a1, a1->f0xa_16 + (uint32_t)v1, a1->f0x8_16);
    if (a2->f0x8_16 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a2->f0x0_64;
        if (a1->f0x8_16 == 0) {
            v4 = 0;
        } else {
            v5 = v3 + v2 * 24;
            v6 = *(uint32_u *)v5;
            v7 = 0;
            v8 = 0;
            for (;;) {
                v9 = a1->f0x0_64 + v7 * 24;
                v10 = *(uint32_u *)v9;
                if (v10 == v6) {
                    *(uint32_u *)v9 = *(uint32_u *)v5;
                    if (v9 == (uint64_t)v5) goto continue_b44;
                    v11 = (void *)(v9 + 16);
                    v12 = *(uint16_u *)v11;
                    v13 = v5 + 16;
                    v14 = *(uint16_u *)v13;
                    v15 = (void *)(v9 + 8);
                    if (v12 != v14) {
                        v16 = (void *)(v9 + 18);
                        if (*(uint16_u *)v16 == 0) {
                            v17 = v12;
                            v18 = v14;
                        } else {
                            v19 = *(uint64_u *)v15;
                            if (v19 == 0) {
                                v17 = v12;
                                v18 = v14;
                            } else {
                                sub_144d9c130(v19);
                                v17 = *(uint16_u *)v11;
                                v18 = *(uint16_u *)v13;
                            }
                        }
                        if (v17 == (uint16_t)v18) {
                            v20 = v18;
                            v21 = *(ptr_u *)v15;
                        } else {
                            *(uint16_u *)v11 = v18;
                            *(uint16_u *)v16 = v18;
                            if ((uint16_t)v18 == 0) {
                                *(uint64_u *)v15 = 0;
                                goto continue_b44;
                            }
                            v22 = (uint64_t)((uint32_t)(uint16_t)v18 << 2) * 5;
                            v21 = (void *)sub_144d9c140(4, v22);
                            v23 = 0;
                            v18 = (uint64_t)v21;
                            do {
                                v24 = v21 + v23;
                                if (v24 != NULL) {
                                    ((struct s_140d9ec70_0 * (*)(FD_ANYARGS))sub_140d9ec70)(v24,   &v18);
                                }
                                v23 = v23 + 20;
                            } while (v22 != v23);
                            *(ptr_u *)v15 = v21;
                            v20 = *(uint16_u *)v11;
                        }
                    } else {
                        v18 = v14;
                        v20 = v12;
                        v21 = *(ptr_u *)v15;
                    }
                    v8 = 1;
                    if (v20 != 0) {
                        v25 = *(ptr_u *)(v5 + 8);
                        v26 = 0;
                        do {
                            v27 = v25 + v26;
                            v28 = v21 + v26;
                            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
                            *(uint128_u *)v28 = *(uint128_u *)v27;
                            v26 = v26 + 20;
                        } while ((uint64_t)((uint32_t)v20 << 2) * 5 != v26);
                    }
                }
                v4 = a1->f0x8_16;
                if (v10 != v6) goto continue_141dfcd9c;
            L_141dfcdb9:
                if ((v8 & 1) != 0) goto continue_b44;
                v3 = (void *)a2->f0x0_64;
                break;
            continue_141dfcd9c:
                v7 = v7 + 1;
                if (v7 >= v4) goto L_141dfcdb9;
            }
        }
        v29 = v3 + v2 * 24;
        v30 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v4 + 1;
        v31 = v30 + (uint64_t)(uint16_t)v4 * 24;
        *(uint32_u *)v31 = *(uint32_u *)v29;
        if (v31 == v29) goto continue_b44;
        v32 = v31 + 8;
        v33 = v31 + 16;
        v34 = *(uint16_u *)v33;
        v35 = v29 + 16;
        v36 = *(uint16_u *)v35;
        if (v34 != v36) {
            v37 = v31 + 18;
            if (*(uint16_u *)v37 == 0) {
                v38 = v34;
                v39 = v36;
            } else {
                v40 = *(uint64_u *)v32;
                if (v40 == 0) {
                    v38 = v34;
                    v39 = v36;
                } else {
                    sub_144d9c130(v40);
                    v38 = *(uint16_u *)v33;
                    v39 = *(uint16_u *)v35;
                }
            }
            if (v38 == (uint16_t)v39) {
                v41 = v39;
                v42 = *(uint64_u *)v32;
            } else {
                *(uint16_u *)v33 = v39;
                *(uint16_u *)v37 = v39;
                if ((uint16_t)v39 == 0) {
                    *(uint64_u *)v32 = 0;
                    goto continue_b44;
                }
                v43 = (uint64_t)((uint32_t)(uint16_t)v39 << 2) * 5;
                v42 = sub_144d9c140(4, v43);
                v44 = 0;
                do {
                    v45 = (void *)(v42 + v44);
                    if (v45 != NULL) {
                        sub_140d9ec70(v45);
                    }
                    v44 = v44 + 20;
                } while (v43 != v44);
                *(uint64_u *)v32 = v42;
                v41 = *(uint16_u *)v33;
            }
        } else {
            v41 = v34;
            v42 = *(uint64_u *)v32;
        }
        if (v41 == 0) goto continue_b44;
        v46 = *(ptr_u *)(v29 + 8);
        v47 = 0;
        do {
            v48 = v46 + v47;
            v49 = (void *)(v42 + v47);
            *(uint32_u *)(v49 + 16) = *(uint32_u *)(v48 + 16);
            *(uint128_u *)v49 = *(uint128_u *)v48;
            v47 = v47 + 20;
        } while ((uint64_t)((uint32_t)v41 << 2) * 5 != v47);
    continue_b44:
        v2 = v2 + 1;
    } while (v2 < a2->f0x8_16);
    a2->f0x8_16 = 0;
    return;
}
