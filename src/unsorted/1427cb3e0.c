#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427cb3e0.h"
#include "unsorted/140065fb0.h"
#include "unsorted/141143180.h"
#include "unsorted/141faa7e0.h"
#include "unsorted/1427cb890.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"
#include "unsorted/1455682b0.h"

int32_t sub_1427cb3e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v9, v15, v22, v28, v38, v44, v50;
    void *v2, *v4, *v10, *v12, *v13, *v17, *v19, *v20, *v23, *v25, *v26, *v29, *v31, *v32, *v36, *v37,
        *v39, *v41, *v42, *v45, *v47, *v48, *v51, *v53, *v54;
    uint64_t v3, v6, v11, v14, v16, v18, v21, v24, v27, v30, v33, v40, v43, v46, v49, v52, v55;
    int64_t v5;
    uint32_t v7, v8, v35;
    struct s_141faa7e0_1 *v34;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[84];

    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    if (a3 > 22) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376) {
        return 0;
    }
    if (*(uint32_u *)v4 != a1) {
        return 0;
    }
    local_a0 = a2;
    local_9c = a3;
    v7 = 0;
    for (;;) {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[32] = 0xfffffff;
        *(uint64_u *)&local_98[48] = 0;
        *(uint32_u *)&local_98[56] = 0;
        *(uint8_t *)&local_98[40] = 1;
        *(uint64_u *)&local_98[72] = 0;
        *(uint32_u *)&local_98[80] = 0;
        *(uint8_t *)&local_98[64] = 1;
        if ((uint8_t)sub_1427cb890(a1, v7, local_98) != 0 && (v8 = *(uint32_u *)local_98, ((v8 != 0) & (v8 == local_a0)) != 0)) {
            v9 = *(uint16_u *)&local_98[82];
            if (v9 != 0) {
                v10 = *(ptr_u *)&local_98[72];
                v11 = 0;
                do {
                    v12 = v10 + v11;
                    *(uint32_u *)(v12 + 12) = 0;
                    v13 = v12 + 16;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(v12 + 8) = 0;
                    *(uint64_u *)v13 = 0;
                    v11 = v11 + 24;
                } while ((uint64_t)((uint32_t)v9 << 3) * 3 != v11);
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
            }
            v15 = *(uint16_u *)&local_98[58];
            if (v15 == 0) {
                v16 = (uint64_t)&local_98[8];
                sub_14512ab80(v16);
                return 0;
            }
            v17 = *(ptr_u *)&local_98[48];
            v18 = 0;
            do {
                v19 = v17 + v18;
                *(uint32_u *)(v19 + 12) = 0;
                v20 = v19 + 16;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(v19 + 8) = 0;
                *(uint64_u *)v20 = 0;
                v18 = v18 + 24;
            } while ((uint64_t)((uint32_t)v15 << 3) * 3 != v18);
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
            v16 = (uint64_t)&local_98[8];
            sub_14512ab80(v16);
            return 0;
        }
        v22 = *(uint16_u *)&local_98[82];
        if (v22 != 0) {
            v23 = *(ptr_u *)&local_98[72];
            v24 = 0;
            do {
                v25 = v23 + v24;
                *(uint32_u *)(v25 + 12) = 0;
                v26 = v25 + 16;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v25 + 8) = 0;
                *(uint64_u *)v26 = 0;
                v24 = v24 + 24;
            } while ((uint64_t)((uint32_t)v22 << 3) * 3 != v24);
            if (v23 != NULL) {
                sub_144d9c130(v23);
            }
        }
        v28 = *(uint16_u *)&local_98[58];
        if (v28 == 0) goto continue_b27;
        v29 = *(ptr_u *)&local_98[48];
        v30 = 0;
        do {
            v31 = v29 + v30;
            *(uint32_u *)(v31 + 12) = 0;
            v32 = v31 + 16;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(v31 + 8) = 0;
            *(uint64_u *)v32 = 0;
            v30 = v30 + 24;
        } while ((uint64_t)((uint32_t)v28 << 3) * 3 != v30);
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
    continue_b27:
        sub_14512ab80(&local_98[8]);
        if (v7 == 22) {
            v34 = (struct s_141faa7e0_1 *)sub_140065fb0(0, local_a0);
            v35 = local_9c;
            if (v34 == NULL) {
                return 0;
            }
            v36 = v4 + (uint64_t)v35 * 88;
            v37 = v36 + 104;
            sub_141faa7e0(v37, v34);
            if ((uint8_t)sub_143e4ae00(v37) != 0) {
                return 1;
            }
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_98[32] = 0xfffffff;
            *(uint64_u *)&local_98[48] = 0;
            *(uint32_u *)&local_98[56] = 0;
            *(uint8_t *)&local_98[40] = 1;
            *(uint64_u *)&local_98[72] = 0;
            *(uint32_u *)&local_98[80] = 0;
            *(uint8_t *)&local_98[64] = 1;
            *(uint64_u *)v37 = 0;
            sub_1455682b0(v36 + 112, &local_98[8]);
            *(uint128_u *)(v36 + 128) = *(uint128_u *)&local_98[24];
            *(uint8_t *)(v36 + 144) = *(uint8_t *)&local_98[40];
            v38 = *(uint16_u *)(v36 + 162);
            if (v38 != 0) {
                v39 = *(ptr_u *)(v36 + 152);
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    *(uint32_u *)(v41 + 12) = 0;
                    v42 = v41 + 16;
                    v43 = *(uint64_u *)v42;
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                    *(uint32_u *)(v41 + 8) = 0;
                    *(uint64_u *)v42 = 0;
                    v40 = v40 + 24;
                } while ((uint64_t)((uint32_t)v38 << 3) * 3 != v40);
                if (v39 != NULL) {
                    sub_144d9c130(v39);
                }
            }
            *(uint64_u *)(v36 + 152) = *(uint64_u *)&local_98[48];
            *(uint32_u *)(v36 + 160) = *(uint32_u *)&local_98[56];
            *(uint64_u *)&local_98[48] = 0;
            *(uint32_u *)&local_98[56] = 0;
            *(uint8_t *)&local_98[40] = 1;
            *(uint8_t *)(v36 + 168) = *(uint8_t *)&local_98[64];
            v44 = *(uint16_u *)(v36 + 186);
            if (v44 != 0) {
                v45 = *(ptr_u *)(v36 + 176);
                v46 = 0;
                do {
                    v47 = v45 + v46;
                    *(uint32_u *)(v47 + 12) = 0;
                    v48 = v47 + 16;
                    v49 = *(uint64_u *)v48;
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                    *(uint32_u *)(v47 + 8) = 0;
                    *(uint64_u *)v48 = 0;
                    v46 = v46 + 24;
                } while ((uint64_t)((uint32_t)v44 << 3) * 3 != v46);
                if (v45 != NULL) {
                    sub_144d9c130(v45);
                }
            }
            *(uint64_u *)(v36 + 176) = *(uint64_u *)&local_98[72];
            *(uint32_u *)(v36 + 184) = *(uint32_u *)&local_98[80];
            *(uint64_u *)&local_98[72] = 0;
            *(uint32_u *)&local_98[80] = 0;
            *(uint8_t *)&local_98[64] = 1;
            v50 = *(uint16_u *)&local_98[58];
            if (v50 == 0) {
                v16 = (uint64_t)&local_98[8];
                sub_14512ab80(v16);
                return 0;
            }
            v51 = *(ptr_u *)&local_98[48];
            v52 = 0;
            do {
                v53 = v51 + v52;
                *(uint32_u *)(v53 + 12) = 0;
                v54 = v53 + 16;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(v53 + 8) = 0;
                *(uint64_u *)v54 = 0;
                v52 = v52 + 24;
            } while ((uint64_t)((uint32_t)v50 << 3) * 3 != v52);
            if (v51 != NULL) {
                sub_144d9c130(v51);
            }
            v16 = (uint64_t)&local_98[8];
            sub_14512ab80(v16);
            return 0;
        }
        v7 = v7 + 1;
    }
}
