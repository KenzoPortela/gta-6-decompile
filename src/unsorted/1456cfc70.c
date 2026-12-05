#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456cfc70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d200.h"
#include "unsorted/14017c310.h"
#include "unsorted/140fd4780.h"
#include "unsorted/14198cf10.h"
#include "unsorted/141ad1370.h"
#include "unsorted/143c3e180.h"
#include "unsorted/143c3e240.h"
#include "unsorted/143c3e300.h"
#include "unsorted/144839e20.h"
#include "unsorted/14483a0d0.h"
#include "unsorted/144ca5dd0.h"
#include "unsorted/144ca5f10.h"
#include "unsorted/144ca5f90.h"
#include "unsorted/144ca6010.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f7bd40.h"
#include "unsorted/144f82240.h"
#include "unsorted/145145d00.h"

void sub_1456cfc70(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3, v5, v22, v24, v28, v29, v33, v34, v38, v39, v43;
    struct s_14017c310_0 *v2;
    void *v4, *v6, *v19, *v26, *v31, *v36, *v41;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v25;
    bool v20;
    uint16_t v21;
    struct s_1456cfc70_32 *v23;
    uint32_t v27, v30, v32, v35, v37, v42;
    uint128_t v40;

    if (a2 == 0) {
        return;
    }
    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
    }
    v3 = sub_144d9fa40(a1);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v6 = (void *)(v3 + v5);
        v7 = *(uint8_t *)(v6 + 24);
        if (v7 != 30) {
            v8 = v7;
            v4 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160);
        } else {
            v9 = *(uint8_t *)(v6 + 25);
            if (v9 != 30) {
                v10 = v9;
                v4 = *(ptr_u *)(v3 + ((uint64_t)v10 << 3) + 160);
            } else {
                v11 = *(uint8_t *)(v6 + 26);
                if (v11 != 30) {
                    v12 = v11;
                    v4 = *(ptr_u *)(v3 + ((uint64_t)v12 << 3) + 160);
                } else {
                    v13 = *(uint8_t *)(v6 + 27);
                    if (v13 != 30) {
                        v14 = v13;
                        v4 = *(ptr_u *)(v3 + ((uint64_t)v14 << 3) + 160);
                    } else {
                        v15 = *(uint8_t *)(v6 + 28);
                        if (v15 != 30) {
                            v16 = v15;
                            v4 = *(ptr_u *)(v3 + ((uint64_t)v16 << 3) + 160);
                        } else {
                            v17 = *(uint8_t *)(v6 + 29);
                            if (v17 != 30) {
                                v18 = v17;
                                v4 = *(ptr_u *)(v3 + ((uint64_t)v18 << 3) + 160);
                            } else {
                                v4 = NULL;
                            }
                        }
                    }
                }
            }
        }
    }
    v19 = v4 + 168;
    v20 = a4 == 0;
    v21 = (uint32_t)v20 << 15;
    v22 = 0;
    do {
        v23 = *(ptr_u *)(a3 + v22);
        if (v23 == NULL) goto continue_b20;
        if (v23->f0x8_32 == 0) goto continue_b20;
        v24 = VCALL(v23, 1)(v23);
        if (v24 == *(uint64_u *)&g_146dea300) {
            v25 = v23->f0x18_8;
            v26 = (void *)v23->f0x10_64;
            if (v26 != NULL) {
                v27 = *(uint32_u *)v26;
                if (v27 != 0) {
                    if (v4 == NULL) goto continue_b20;
                    v28 = ((uint64_t)v27 << 32) | v23->f0x8_32;
                    if (v20) {
                        sub_144f7bd40(v19, v28, v25, 2);
                        goto continue_b20;
                    }
                    sub_144839e20(v19, v28, 2);
                    goto continue_b20;
                }
            }
            if (v2 != NULL) {
                sub_143c3e180(v2, v23->f0xc_32, v23->f0x8_32, v25, v21);
            }
        } else {
            v29 = VCALL(v23, 1)(v23);
            if (v29 == *(uint64_u *)&g_146dea3f0) {
                v30 = v23->f0x18_32;
                v31 = (void *)v23->f0x10_64;
                if (v31 != NULL) {
                    v32 = *(uint32_u *)v31;
                    if (v32 != 0) {
                        if (v4 == NULL) goto continue_b20;
                        v33 = ((uint64_t)v32 << 32) | v23->f0x8_32;
                        if (v20) {
                            sub_141ad1370(v19, v33, v30, 2);
                            goto continue_b20;
                        }
                        sub_14483a0d0(v19, v33, 2);
                        goto continue_b20;
                    }
                }
                if (v2 != NULL) {
                    sub_143c3e240(v2, v23->f0xc_32, v23->f0x8_32, v30, v21);
                }
            } else {
                v34 = VCALL(v23, 1)(v23);
                if (v34 == *(uint64_u *)&g_146dea350) {
                    v35 = v23->f0x18_32;
                    v36 = (void *)v23->f0x10_64;
                    if (v36 != NULL) {
                        v37 = *(uint32_u *)v36;
                        if (v37 != 0) {
                            if (v4 == NULL) goto continue_b20;
                            v38 = ((uint64_t)v37 << 32) | v23->f0x8_32;
                            if (v20) {
                                sub_140fd4780(v19, v38, v35, 2);
                                goto continue_b20;
                            }
                            sub_14198cf10(v19, v38, 2);
                            goto continue_b20;
                        }
                    }
                    if (v2 != NULL) {
                        sub_143c3e240(v2, v23->f0xc_32, v23->f0x8_32, v35, v21);
                    }
                } else {
                    v39 = VCALL(v23, 1)(v23);
                    if (v39 != *(uint64_u *)&g_146dea3a0) goto continue_b20;
                    v40 = v23->f0x18_32;
                    v41 = (void *)v23->f0x10_64;
                    if (v41 != NULL) {
                        v42 = *(uint32_u *)v41;
                        if (v42 != 0) {
                            if (v4 == NULL) goto continue_b20;
                            v43 = ((uint64_t)v42 << 32) | v23->f0x8_32;
                            if (v20) {
                                sub_144f82240(v19, v43, v40, 2);
                                goto continue_b20;
                            }
                            sub_145147b60(v19, v43, 2);
                            goto continue_b20;
                        }
                    }
                    if (v2 != NULL) {
                        sub_143c3e300(v2, v23->f0xc_32, v23->f0x8_32, v40, v21);
                    }
                }
            }
        }
    continue_b20:
        v22 = v22 + 8;
    } while ((uint64_t)a2 << 3 != v22);
    return;
}
