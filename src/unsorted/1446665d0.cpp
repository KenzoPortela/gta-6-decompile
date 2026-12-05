#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446665d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140a34c60.h"
#include "unsorted/140a5be10.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/141ab01d0.h"
#include "unsorted/141bf2860.h"
#include "unsorted/1446673a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/14546b690.h"
#include "unsorted/145815a70.h"

struct class_14665cbc0 *class_14665cbc0::vf4()
{
    uint64_t v1, v3, v4, v5, v7, v18, v21, v22, v23, v27;
    struct s_1446665d0_32 *v2;
    bool v6;
    void *v8, *v10, *v11, *v14, *v17, *v19, *v24, *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v36,
        *v38;
    struct class_14665cbc0 *v9;
    uint32_t v12, v35, v37;
    uint16_t v13, v15, v16, v20, v25;
    uint64_t local_48;

    v1 = this->f0x130_64;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_14665cbc0 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_14665cbc0 *)(v9))->ctor(v1, 0);
            v10 = (void *)this->f0x170_64;
            if (v10 != NULL) {
                ((struct class_14665cbc0 *)(v9))->vf83(((struct class_1466cb1e0 *)(VCALL(v10, 4)(v10))));
            }
            if ((this->f0x132_8 & 0x20) != 0) {
                if ((void *)v9 != this) {
                    sub_14546b690(((char *)((void *)v9)) + 376, ((struct s_1400016d0_33 *)(this->f0x178_64)));
                }
                *(uint32_u *)(((char *)((void *)v9)) + 384) = this->f0x180_32;
            }
            if ((this->f0x1c0_8 & 1) != 0) {
                v11 = ((char *)((void *)v9)) + 392;
                *(v256_u *)v11 = *(v256_u *)(((char *)((void *)this)) + 392);
                *(uint128_u *)(((char *)((void *)v9)) + 424) = *(uint128_u *)(((char *)((void *)this)) + 424);
                *(uint64_u *)(((char *)((void *)v9)) + 440) = this->f0x1b8_64;
                *(uint32_u *)(((char *)((void *)v9)) + 448) = this->f0x1c0_32;
                *(ptr_u *)v11 = v11;
            }
            v12 = this->f0x1d8_32;
            local_48 = (uint64_t)this;
            *(uint32_u *)(((char *)((void *)v9)) + 472) = v12;
            if ((void *)v9 != this) {
                v13 = this->f0x1d0_16;
                v14 = ((char *)((void *)v9)) + 464;
                if (*(uint16_u *)v14 == v13) {
                    v15 = v13;
                } else {
                    v16 = *(uint16_u *)(((char *)((void *)v9)) + 466);
                    if (v16 != 0) {
                        v17 = *(ptr_u *)(((char *)((void *)v9)) + 456);
                        v18 = 0;
                        do {
                            v19 = ((char *)(v17)) + v18;
                            VCALL(v19, 0)(v19, 0);
                            v18 = v18 + 688;
                        } while ((uint64_t)v16 * 688 != v18);
                        if (v17 != NULL) {
                            sub_144d9c130(((uint64_t)(v17)));
                        }
                    }
                    v15 = this->f0x1d0_16;
                }
                v20 = *(uint16_u *)v14;
                if (v20 != v15) {
                    *(uint16_u *)v14 = v15;
                    *(uint16_u *)(((char *)((void *)v9)) + 466) = v15;
                    if (v15 == 0) {
                        *(uint64_u *)(((char *)((void *)v9)) + 456) = 0;
                        goto L_b44;
                    }
                    v21 = (uint64_t)v15 * 688;
                    v22 = sub_144d9c140(16, v21);
                    v23 = 0;
                    do {
                        v24 = (void *)(v22 + v23);
                        if (v24 != NULL) {
                            ((struct class_1466e4b60 *)((struct class_1466e4b60 *)v24))->ctor();
                        }
                        v23 = v23 + 688;
                    } while (v21 != v23);
                    *(uint64_u *)(((char *)((void *)v9)) + 456) = v22;
                    v25 = *(uint16_u *)v14;
                } else {
                    v25 = v20;
                    v22 = *(uint64_u *)(((char *)((void *)v9)) + 456);
                }
                if (v25 != 0) {
                    v26 = (void *)this->f0x1c8_64;
                    v27 = 0;
                    do {
                        v28 = (void *)(v22 + v27);
                        v29 = ((char *)(v26)) + v27;
                        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)(v28)) + 48)), ((struct s_142b7ddb0_1 *)(((char *)(v29)) + 48)));
                        *(uint64_u *)(((char *)(v28)) + 88) = *(uint64_u *)(((char *)(v29)) + 88);
                        *(uint128_u *)(((char *)(v28)) + 72) = *(uint128_u *)(((char *)(v29)) + 72);
                        v30 = ((char *)(v28)) + 112;
                        v31 = ((char *)(v29)) + 112;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v30, *(uint128_u *)v31)) & 7) != 0) {
                            *(uint128_t *)v30 = *(uint128_t *)v31;
                        }
                        v32 = ((char *)(v28)) + 144;
                        v33 = ((char *)(v29)) + 144;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v32, *(uint128_u *)v33)) & 7) != 0) {
                            *(uint128_t *)v32 = *(uint128_t *)v33;
                        }
                        v34 = ((char *)(v28)) + 576;
                        *(uint32_u *)(((char *)(v28)) + 180) = *(uint32_u *)(((char *)(v29)) + 180);
                        *(uint8_t *)(((char *)(v28)) + 192) = *(uint8_t *)(((char *)(v29)) + 192);
                        sub_140a5be10(((struct s_1406b7ae0_0 *)(((char *)(v28)) + 208)), ((struct class_14641c978 *)(((char *)(v29)) + 208)));
                        *(v256_u *)v34 = *(v256_u *)(((char *)(v29)) + 576);
                        *(uint64_u *)(((char *)(v28)) + 624) = *(uint64_u *)(((char *)(v29)) + 624);
                        *(uint128_t *)(((char *)(v28)) + 608) = *(uint128_t *)(((char *)(v29)) + 608);
                        *(uint32_u *)(((char *)(v28)) + 632) = *(uint32_u *)(((char *)(v29)) + 632);
                        *(ptr_u *)v34 = v34;
                        v35 = *(uint32_u *)(((char *)(v29)) + 656);
                        v36 = ((char *)(v28)) + 656;
                        if (v35 != *(uint32_u *)v36) {
                            *(uint32_u *)v36 = v35;
                        }
                        v37 = *(uint32_u *)(((char *)(v29)) + 680);
                        v38 = ((char *)(v28)) + 680;
                        if (v37 != *(uint32_u *)v38) {
                            *(uint32_u *)v38 = v37;
                        }
                        v27 = v27 + 688;
                    } while ((uint64_t)v25 * 688 != v27);
                }
            }
        L_b44:
            if (this->f0x238_8 == 1) {
                sub_145815a70(((struct s_1418c7be0_0 *)(((char *)((void *)v9)) + 544)), this->f0x234_32 + this->f0x230_32 - *(uint32_u *)&g_14abbef40);
            }
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
