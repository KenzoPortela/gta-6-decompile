#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429c0890.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014250.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140032130.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140092e40.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ce460.h"
#include "unsorted/140317110.h"
#include "unsorted/140343e30.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14047bc00.h"
#include "unsorted/1406f8830.h"
#include "unsorted/1407bba20.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140c6bbb0.h"
#include "unsorted/141003c40.h"
#include "unsorted/14131c000.h"
#include "unsorted/141bd6730.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/14299ec00.h"
#include "unsorted/14299fa10.h"
#include "unsorted/1429a7830.h"
#include "unsorted/1429aaf60.h"
#include "unsorted/1429b1590.h"
#include "unsorted/1429b32d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14630c170::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c170_vtbl *)((void *)&g_14630c170));
    sub_14299ed80(((struct class_14630d6e0 *)(this)));
    this->f0x40_64 = (uint64_t)&g_14630bae0;
    sub_14299eda0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            this->f0x4c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->vt = ((struct class_14630c170_vtbl *)((void *)&g_1461d20e0));
    v6 = (void *)this->f0x30_64;
    v7 = this->f0x2c_32;
    if (v7 != 0) {
        v8 = ((char *)(v6)) + 24;
        v9 = v7;
        do {
            v10 = ((char *)(v8)) - 24;
            if (*(uint64_u *)v10 != 0) {
                *(uint64_u *)v10 = 0;
                sub_14131d9d0(v8);
                v11 = this->f0x2c_32 - 1;
                this->f0x2c_32 = v11;
                v9 = v11;
            }
            v8 = ((char *)(v8)) + 32;
        } while (v9 != 0);
        v6 = (void *)this->f0x30_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v12 = this->f0x1c_32;
    v13 = (void *)(this->f0x20_64 + 28);
    v14 = v12;
    while (v14 != 0) {
        v15 = ((char *)(v13)) - 28;
        if (*(uint64_u *)v15 != 0) {
            *(uint64_u *)v15 = 0;
            sub_14131d9d0(((char *)(v13)) + 4);
            sub_14131d9d0(v13);
            v16 = this->f0x1c_32 - 1;
            this->f0x1c_32 = v16;
            v14 = v16;
        }
        v13 = ((char *)(v13)) + 40;
    }
    v17 = this->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v18 = (void *)this->f0x10_64;
    v19 = this->f0xc_32;
    v20 = v18;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint64_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint64_u *)v20 = 0;
            this->f0xc_32 = v22;
            v21 = v22;
        }
        v20 = ((char *)(v20)) + 16;
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_1429c0a10(uint64_t a1, struct s_1429c0a10_1 *a2, struct s_1429c0a10_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630bfc0 *v11;
    uint16_t v12;
    void *v14, *v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630bfc0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bfc0_vtbl *)((void *)&g_14630bfc0));
        v11->f0x8_16 = 0;
        v12 = a2->f0x8_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v13 = (uint64_t)v12 * 9 + (uint64_t)v12 * 18 + v12;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                v15 = 0;
                do {
                    sub_1409927b0(((char *)(v14)) + v15);
                    v15 = v15 + 28;
                } while (v13 != v15);
                v16 = (void *)local_68;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(*(uint64_u *)v16)), v13);
                a3 = (struct s_1429c0a10_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v18 = a3->f0x8_64;
        v19 = v17 & (uint32_t)a1;
        v20 = *(uint64_u *)(v18 + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v23 = v19 << 4;
                v24 = *(uint64_u *)(v18 + v23);
                v22 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v22 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429c0c00(void *a1, uint64_t a2, struct s_1429c0c00_2 *a3)
{
    uint64_t v1, v2, v3, v5, v8, v10, v11, v12, v14, v17;
    void *v4, *v6, *v13, *v15, *v16, *v19;
    uint16_t v7, v9;
    uint128_t v18;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = v2 * 9 + v2 * 18 + v2;
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        if (v6 != NULL) {
            sub_1409927b0(v6);
        }
        v5 = v5 + 28;
    } while (v3 != v5);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 + 16;
            v13 = (void *)sub_144d9c140(4, v11 + (v12 * 9 + v12 * 18) + 16);
            v14 = v11 * 9 + v11 * 18 + v11;
            memcpy(v13, v4, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_1409927b0(v15);
            }
            sub_1409927b0(((char *)(v15)) + 28);
            sub_1409927b0(((char *)(v15)) + 56);
            sub_1409927b0(((char *)(v15)) + 84);
            sub_1409927b0(((char *)(v15)) + 112);
            sub_1409927b0(((char *)(v15)) + 140);
            sub_1409927b0(((char *)(v15)) + 168);
            sub_1409927b0(((char *)(v15)) + 196);
            sub_1409927b0(((char *)(v15)) + 224);
            sub_1409927b0(((char *)(v15)) + 252);
            sub_1409927b0(((char *)(v15)) + 280);
            sub_1409927b0(((char *)(v15)) + 308);
            sub_1409927b0(((char *)(v15)) + 336);
            sub_1409927b0(((char *)(v15)) + 364);
            sub_1409927b0(((char *)(v15)) + 392);
            sub_1409927b0(((char *)(v15)) + 420);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a3->f0xa_16 = v12;
            a3->f0x0_64 = (uint64_t)v13;
            v10 = a3->f0x8_16;
            v4 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        v17 = (uint16_t)v10;
        a3->f0x8_16 = v10 + 1;
        v18 = *(uint128_u *)v16;
        v19 = ((char *)(v4)) + (v17 * 9 + v17 * 18 + v17);
        *(uint128_u *)(((char *)(v19)) + 12) = *(uint128_u *)(((char *)(v16)) + 12);
        *(uint128_u *)v19 = v18;
        if (v3 - 28 == v8) break;
        v7 = a3->f0xa_16;
        v4 = (void *)a3->f0x0_64;
        v8 = v8 + 28;
    }
    return;
}

void sub_1429c0e10(uint64_t a1, struct s_1429c0e10_1 *a2, struct s_1429c0e10_2 *a3)
{
    uint32_t v1, v3, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630c1e0 *v11;
    uint16_t v12;
    void *v15, *v16;
    struct s_1429c0e10_32 *v17;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c1e0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c1e0_vtbl *)((void *)&g_14630c1e0));
        v11->f0x8_16 = 0;
        v12 = a2->f0x18_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v13 = (uint64_t)v12 * 44;
            v14 = sub_144f97130(v13 + 8);
            if (v14 == 0) {
                v11->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                *(uint64_u *)v14 = v12;
                local_78 = v13;
                v15 = (void *)(v14 + 8);
                v16 = v15;
                do {
                    sub_1429c15d0(v16);
                    v16 = ((char *)(v16)) + 44;
                    v13 = v13 - 44;
                } while (v13 != 0);
                v17 = (struct s_1429c0e10_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x10_64)), local_78);
                a3 = (struct s_1429c0e10_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v1 - 1;
        v19 = a3->f0x8_64;
        v20 = v18 & (uint32_t)a1;
        v21 = *(uint64_u *)(v19 + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            do {
                v20 = (uint32_t)(((v20 << 4) + (v19 + 16) - v19) >> 4) & v18;
                v24 = v20 << 4;
                v25 = *(uint64_u *)(v19 + v24);
                v23 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v23 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429c1000(void *a1, uint16_t a2, struct s_1429c1000_2 *a3)
{
    uint64_t v1, v2, v3, v5, v7, v10, v12, v13, v16, v18, v20, v23;
    struct s_1429c1000_32 *v4, *v11, *v14, *v15;
    void *v6, *v8, *v19, *v21;
    uint16_t v9;
    int32_t v17, v22;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if (a2 == 0) {
        return;
    }
    v2 = a2;
    v3 = v2 * 44;
    v4 = (struct s_1429c1000_32 *)sub_144d9c140(4, v3);
    v5 = 0;
    do {
        v6 = ((char *)((void *)v4)) + v5;
        if (v6 != NULL) {
            sub_1429c15d0(v6);
        }
        v5 = v5 + 44;
    } while (v3 != v5);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    v7 = 0;
    v8 = ((char *)(a1)) + 4;
    for (;;) {
        v9 = a3->f0x18_16;
        if (v9 != a3->f0x1a_16) {
            v10 = v9;
            v11 = v4;
        } else {
            v12 = (uint64_t)v9 + 16;
            v11 = (struct s_1429c1000_32 *)sub_144d9c140(4, v12 * 44);
            v13 = (uint64_t)v9 * 44;
            if (v9 != 0) {
                v14 = v11;
                v15 = v4;
                v16 = 0;
                do {
                    if (v14 == NULL) goto continue_1429c1119;
                    v14->f0x0_32 = v15->f0x0_32;
                    *(v256_u *)(((char *)((void *)v11)) + 4 + v16 * 44) = v256(0, 0, 0, 0);
                    v17 = v15->f0x24_32;
                    v14->f0x24_32 = v17;
                    if (v17 != 0) {
                        v18 = 0;
                        do {
                            *(uint32_u *)(((char *)((void *)v14)) + v18 + 4) = *(uint32_u *)(((char *)((void *)v15)) + v18 + 4);
                            v18 = v18 + 4;
                        } while ((uint64_t)((int64_t)v17 << 2) != v18);
                    }
                    v14->f0x28_8 = v15->f0x28_8;
                continue_1429c1119:
                    v15 = ((struct s_1429c1000_32 *)(((char *)((void *)v15)) + 44));
                    v14 = ((struct s_1429c1000_32 *)(((char *)((void *)v14)) + 44));
                    v16 = v16 + 1;
                } while ((uint64_t)v15 != (uint64_t)v4 + v13);
            }
            v19 = ((char *)((void *)v11)) + v13;
            if (v11 != NULL) {
                sub_1429c15d0(v19);
            }
            sub_1429c15d0(((char *)(v19)) + 44);
            sub_1429c15d0(((char *)(v19)) + 88);
            sub_1429c15d0(((char *)(v19)) + 132);
            sub_1429c15d0(((char *)(v19)) + 176);
            sub_1429c15d0(((char *)(v19)) + 220);
            sub_1429c15d0(((char *)(v19)) + 264);
            sub_1429c15d0(((char *)(v19)) + 308);
            sub_1429c15d0(((char *)(v19)) + 352);
            sub_1429c15d0(((char *)(v19)) + 396);
            sub_1429c15d0(((char *)(v19)) + 440);
            sub_1429c15d0(((char *)(v19)) + 484);
            sub_1429c15d0(((char *)(v19)) + 528);
            sub_1429c15d0(((char *)(v19)) + 572);
            sub_1429c15d0(((char *)(v19)) + 616);
            sub_1429c15d0(((char *)(v19)) + 660);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a3->f0x1a_16 = v12;
            a3->f0x10_64 = (uint64_t)v11;
            v10 = a3->f0x18_16;
        }
        a3->f0x18_16 = v10 + 1;
        v20 = v7 * 44 + (uint64_t)a1;
        v21 = ((char *)((void *)v11)) + (uint64_t)(uint16_t)v10 * 44;
        *(uint32_u *)v21 = *(uint32_u *)v20;
        if ((uint64_t)v21 != v20) {
            v22 = *(uint32_u *)(v20 + 36);
            *(uint32_u *)(((char *)(v21)) + 36) = v22;
            if (v22 != 0) {
                v23 = 0;
                do {
                    *(uint32_u *)(((char *)(v21)) + 4 + v23) = *(uint32_u *)(((char *)(v8)) + v23);
                    v23 = v23 + 4;
                } while ((uint64_t)((int64_t)v22 << 2) != v23);
            }
        }
        v7 = v7 + 1;
        *(uint8_t *)(((char *)(v21)) + 40) = *(uint8_t *)(v20 + 40);
        if (v7 == v2) break;
        v4 = (struct s_1429c1000_32 *)a3->f0x10_64;
        v8 = ((char *)(v8)) + 44;
    }
    return;
}

void class_14630c1b0__vf1(uint64_t a1, uint64_t a2, struct s_1429c12a0_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630c1e0 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c1e0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c1e0_vtbl *)((void *)&g_14630c1e0));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630c1e0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    uint16_t v3;
    void *v7, *v8;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_140108890(((void *)(v4 - 8)));
    }
    v5 = (uint64_t)v3 * 44;
    v6 = sub_144f97130(v5 + 8);
    if (v6 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v6 = v3;
        v7 = (void *)(v6 + 8);
        if (v3 != 0) {
            v8 = v7;
            v9 = v5;
            do {
                sub_1429c15d0(v8);
                v8 = ((char *)(v8)) + 44;
                v9 = v9 - 44;
            } while (v9 != 0);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_16 = v3;
        memcpy(v7, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630c1e0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    void *v6, *v7;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)v3 * 44;
    v5 = sub_144f97130(v4 + 8);
    if (v5 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = (void *)(v5 + 8);
        if (v3 != 0) {
            v7 = v6;
            v8 = v4;
            do {
                sub_1429c15d0(v7);
                v7 = ((char *)(v7)) + 44;
                v8 = v8 - 44;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630c1e0 *class_14630c1e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c1e0_vtbl *)((void *)&g_14630c1e0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140108890(((void *)(v1 - 8)));
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *sub_1429c15d0(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 9) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void class_14630bf90__vf1(uint64_t a1, uint64_t a2, struct s_1429c15f0_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630bfc0 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630bfc0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bfc0_vtbl *)((void *)&g_14630bfc0));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630bfc0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    void *v6, *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1409927b0(v7);
                v7 = ((char *)(v7)) + 28;
                v8 = v8 - 28;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630bfc0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    void *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1409927b0(v6);
                v6 = ((char *)(v6)) + 28;
                v7 = v7 - 28;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630bfc0 *class_14630bfc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bfc0_vtbl *)((void *)&g_14630bfc0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14630c170 *class_14630c170::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14630bf00::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630bf00_vtbl *)((void *)&g_14630bf00));
    sub_14299ed80(((struct class_14630d6e0 *)(this)));
    this->f0x40_64 = (uint64_t)&g_14630bae0;
    sub_14299eda0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            this->f0x4c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->vt = ((struct class_14630bf00_vtbl *)((void *)&g_1461d20e0));
    v6 = (void *)this->f0x30_64;
    v7 = this->f0x2c_32;
    if (v7 != 0) {
        v8 = ((char *)(v6)) + 24;
        v9 = v7;
        do {
            v10 = ((char *)(v8)) - 24;
            if (*(uint64_u *)v10 != 0) {
                *(uint64_u *)v10 = 0;
                sub_14131d9d0(v8);
                v11 = this->f0x2c_32 - 1;
                this->f0x2c_32 = v11;
                v9 = v11;
            }
            v8 = ((char *)(v8)) + 32;
        } while (v9 != 0);
        v6 = (void *)this->f0x30_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v12 = this->f0x1c_32;
    v13 = (void *)(this->f0x20_64 + 28);
    v14 = v12;
    while (v14 != 0) {
        v15 = ((char *)(v13)) - 28;
        if (*(uint64_u *)v15 != 0) {
            *(uint64_u *)v15 = 0;
            sub_14131d9d0(((char *)(v13)) + 4);
            sub_14131d9d0(v13);
            v16 = this->f0x1c_32 - 1;
            this->f0x1c_32 = v16;
            v14 = v16;
        }
        v13 = ((char *)(v13)) + 40;
    }
    v17 = this->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v18 = (void *)this->f0x10_64;
    v19 = this->f0xc_32;
    v20 = v18;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint64_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint64_u *)v20 = 0;
            this->f0xc_32 = v22;
            v21 = v22;
        }
        v20 = ((char *)(v20)) + 16;
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_1429c1ac0(uint64_t a1, struct s_1429c1ac0_1 *a2, struct s_1429c1ac0_2 *a3)
{
    uint32_t v1, v3, v12, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v16, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630bf70 *v11;
    uint16_t v13;
    void *v15, *v17;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630bf70 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630bf70_vtbl *)((void *)&g_14630bf70));
        v11->f0x8_16 = 0;
        v13 = a2->f0x8_16;
        if (v13 == 0) {
            v11->f0x10_64 = 0;
            v12 = v1;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint32_t)v13 << 5;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v11->f0x10_64 = 0;
                v12 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v16 = 0;
                do {
                    sub_1429c4400(((char *)(v15)) + v16);
                    v16 = v16 + 32;
                } while (v14 != v16);
                v17 = (void *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(*(uint64_u *)v17)), v14);
                a3 = (struct s_1429c1ac0_2 *)local_70;
                v12 = local_78;
                v11->f0x8_16 = v13;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v12 - 1;
        v19 = a3->f0x8_64;
        v20 = v18 & (uint32_t)a1;
        v21 = *(uint64_u *)(v19 + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            do {
                v20 = (uint32_t)(((v20 << 4) + (v19 + 16) - v19) >> 4) & v18;
                v24 = v20 << 4;
                v25 = *(uint64_u *)(v19 + v24);
                v23 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v23 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429c1cc0(void *a1, uint64_t a2, struct s_1429c1cc0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12;
    void *v3, *v5, *v11, *v13;
    uint16_t v6, v8;
    uint32_t v10;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 5;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1429c4400(v5);
        }
        v4 = v4 + 32;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x8_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = (uint64_t)v6 + 16;
            v11 = (void *)sub_144d9c140(4, v10 << 5);
            v12 = (uint32_t)v6 << 5;
            memcpy(v11, v3, v12);
            v13 = ((char *)(v11)) + v12;
            if (v11 != NULL) {
                sub_1429c4400(v13);
            }
            sub_1429c4400(((char *)(v13)) + 32);
            sub_1429c4400(((char *)(v13)) + 64);
            sub_1429c4400(((char *)(v13)) + 96);
            sub_1429c4400(((char *)(v13)) + 128);
            sub_1429c4400(((char *)(v13)) + 160);
            sub_1429c4400(((char *)(v13)) + 192);
            sub_1429c4400(((char *)(v13)) + 224);
            sub_1429c4400(((char *)(v13)) + 256);
            sub_1429c4400(((char *)(v13)) + 288);
            sub_1429c4400(((char *)(v13)) + 320);
            sub_1429c4400(((char *)(v13)) + 352);
            sub_1429c4400(((char *)(v13)) + 384);
            sub_1429c4400(((char *)(v13)) + 416);
            sub_1429c4400(((char *)(v13)) + 448);
            sub_1429c4400(((char *)(v13)) + 480);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v10;
            a3->f0x0_64 = (uint64_t)v11;
            v9 = a3->f0x8_16;
            v3 = v11;
        }
        a3->f0x8_16 = v9 + 1;
        *(v256_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 5)) = *(v256_u *)(((char *)(a1)) + v7);
        if (v2 - 32 == v7) break;
        v6 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v7 = v7 + 32;
    }
    return;
}

void sub_1429c1eb0(uint64_t a1, struct s_1429c1eb0_1 *a2, struct s_1429c1eb0_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630bfc0 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429c1eb0_32 *v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630bfc0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bfc0_vtbl *)((void *)&g_14630bfc0));
        v11->f0x8_16 = 0;
        v12 = a2->f0x18_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v13 = (uint64_t)v12 * 9 + (uint64_t)v12 * 18 + v12;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                v15 = 0;
                do {
                    sub_1409927b0(((char *)(v14)) + v15);
                    v15 = v15 + 28;
                } while (v13 != v15);
                v16 = (struct s_1429c1eb0_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0x10_64)), v13);
                a3 = (struct s_1429c1eb0_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v18 = a3->f0x8_64;
        v19 = v17 & (uint32_t)a1;
        v20 = *(uint64_u *)(v18 + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v23 = v19 << 4;
                v24 = *(uint64_u *)(v18 + v23);
                v22 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v22 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429c20a0(void *a1, uint64_t a2, struct s_1429c20a0_2 *a3)
{
    uint64_t v1, v2, v3, v5, v8, v10, v11, v12, v14, v17;
    void *v4, *v6, *v13, *v15, *v16, *v19;
    uint16_t v7, v9;
    uint128_t v18;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = v2 * 9 + v2 * 18 + v2;
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        if (v6 != NULL) {
            sub_1409927b0(v6);
        }
        v5 = v5 + 28;
    } while (v3 != v5);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x18_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 + 16;
            v13 = (void *)sub_144d9c140(4, v11 + (v12 * 9 + v12 * 18) + 16);
            v14 = v11 * 9 + v11 * 18 + v11;
            memcpy(v13, v4, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_1409927b0(v15);
            }
            sub_1409927b0(((char *)(v15)) + 28);
            sub_1409927b0(((char *)(v15)) + 56);
            sub_1409927b0(((char *)(v15)) + 84);
            sub_1409927b0(((char *)(v15)) + 112);
            sub_1409927b0(((char *)(v15)) + 140);
            sub_1409927b0(((char *)(v15)) + 168);
            sub_1409927b0(((char *)(v15)) + 196);
            sub_1409927b0(((char *)(v15)) + 224);
            sub_1409927b0(((char *)(v15)) + 252);
            sub_1409927b0(((char *)(v15)) + 280);
            sub_1409927b0(((char *)(v15)) + 308);
            sub_1409927b0(((char *)(v15)) + 336);
            sub_1409927b0(((char *)(v15)) + 364);
            sub_1409927b0(((char *)(v15)) + 392);
            sub_1409927b0(((char *)(v15)) + 420);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a3->f0x1a_16 = v12;
            a3->f0x10_64 = (uint64_t)v13;
            v10 = a3->f0x18_16;
            v4 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        v17 = (uint16_t)v10;
        a3->f0x18_16 = v10 + 1;
        v18 = *(uint128_u *)v16;
        v19 = ((char *)(v4)) + (v17 * 9 + v17 * 18 + v17);
        *(uint128_u *)(((char *)(v19)) + 12) = *(uint128_u *)(((char *)(v16)) + 12);
        *(uint128_u *)v19 = v18;
        if (v3 - 28 == v8) break;
        v7 = a3->f0x1a_16;
        v4 = (void *)a3->f0x10_64;
        v8 = v8 + 28;
    }
    return;
}

void sub_1429c22b0(uint64_t a1, struct s_1429c22b0_1 *a2, struct s_1429c22b0_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v17, v20, v21, v22, v25, v26;
    uint8_t v7, v8, v23, v24;
    struct class_14630c010 *v11;
    uint16_t v12;
    struct s_1407bc5d0_0 *v15, *v16;
    struct s_1429c22b0_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c010 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c010_vtbl *)((void *)&g_14630c010));
        v11->f0x8_16 = 0;
        v12 = a2->f0x38_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 6);
            v14 = sub_144f97130(v13 + 8);
            if (v14 == 0) {
                v11->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v13;
                *(uint64_u *)v14 = v12;
                v15 = (struct s_1407bc5d0_0 *)(v14 + 8);
                v16 = v15;
                v17 = (uint64_t)((uint32_t)v12 << 3) * 9;
                do {
                    sub_1407bc5d0(v16);
                    v16 = ((struct s_1407bc5d0_0 *)(((char *)((void *)v16)) + 72));
                    v17 = v17 - 72;
                } while (v17 != 0);
                v18 = (struct s_1429c22b0_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x30_64)), local_78);
                a3 = (struct s_1429c22b0_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v20 = a3->f0x8_64;
        v21 = v19 & (uint32_t)a1;
        v22 = *(uint64_u *)(v20 + (v21 << 4));
        v23 = v22 != 0;
        if (((v22 != a1) & v23) != 1) {
            v24 = v23;
        } else {
            do {
                v21 = (uint32_t)(((v21 << 4) + (v20 + 16) - v20) >> 4) & v19;
                v25 = v21 << 4;
                v26 = *(uint64_u *)(v20 + v25);
                v24 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v24 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429c24c0(void *a1, uint16_t a2, struct s_1429c24c0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v9, v13, v15, v20;
    struct s_1429c24c0_32 *v3, *v10, *v11, *v12;
    void *v5, *v7, *v16, *v17, *v18;
    uint16_t v8;
    int32_t v14, v19;

    v1 = a3->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x30_64 = 0;
    a3->f0x38_32 = 0;
    if (a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)a2 << 3) * 9;
    v3 = (struct s_1429c24c0_32 *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)((void *)v3)) + v4;
        if (v5 != NULL) {
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(v5)));
        }
        v4 = v4 + 72;
    } while (v2 != v4);
    a3->f0x3a_16 = a2;
    a3->f0x30_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = 0;
    v7 = ((char *)(a1)) + 32;
    for (;;) {
        v8 = a3->f0x38_16;
        if (v8 != a3->f0x3a_16) {
            v9 = v8;
            v10 = v3;
        } else {
            v10 = (struct s_1429c24c0_32 *)sub_144d9c140(8, (((uint64_t)v8 << 3) + 128) * 9);
            if (v8 != 0) {
                v11 = v10;
                v12 = v3;
                v13 = 0;
                do {
                    if (v11 == NULL) goto continue_1429c25fe;
                    *(v256_u *)v11 = *(v256_u *)v12;
                    *(uint128_u *)(((char *)((void *)v10)) + 32 + v13 * 72) = 0;
                    v14 = v12->f0x30_32;
                    v11->f0x30_32 = v14;
                    if (v14 != 0) {
                        v15 = 0;
                        do {
                            *(uint32_u *)(((char *)((void *)v11)) + v15 + 32) = *(uint32_u *)(((char *)((void *)v12)) + v15 + 32);
                            v15 = v15 + 4;
                        } while ((uint64_t)((int64_t)v14 << 2) != v15);
                    }
                    v11->f0x44_8 = v12->f0x44_8;
                    *(uint128_u *)(((char *)((void *)v11)) + 52) = *(uint128_u *)(((char *)((void *)v12)) + 52);
                continue_1429c25fe:
                    v12 = ((struct s_141bd6730_33 *)(((char *)((void *)v12)) + 72));
                    v11 = ((struct s_141bd6730_33 *)(((char *)((void *)v11)) + 72));
                    v13 = v13 + 1;
                } while ((uint64_t)v12 != (uint64_t)v3 + (uint64_t)v8 * 72);
            }
            v16 = ((char *)((void *)v10)) + (uint64_t)v8 * 72;
            if (v10 != NULL) {
                sub_1407bc5d0(((struct s_1407bc5d0_0 *)(v16)));
            }
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 72)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 144)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 216)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 288)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 360)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 432)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 504)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 576)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 648)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 720)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 792)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 864)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 936)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 1008)));
            sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)(v16)) + 1080)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x3a_16 = v8 + 16;
            a3->f0x30_64 = (uint64_t)v10;
            v9 = a3->f0x38_16;
        }
        a3->f0x38_16 = v9 + 1;
        v17 = ((char *)(a1)) + v6 * 72;
        v18 = ((char *)((void *)v10)) + (uint64_t)(uint16_t)v9 * 72;
        *(v256_u *)v18 = *(v256_u *)v17;
        if (v18 != v17) {
            v19 = *(uint32_u *)(((char *)(v17)) + 48);
            *(uint32_u *)(((char *)(v18)) + 48) = v19;
            if (v19 != 0) {
                v20 = 0;
                do {
                    *(uint32_u *)(((char *)(v18)) + v20 + 32) = *(uint32_u *)(((char *)(v7)) + v20);
                    v20 = v20 + 4;
                } while ((uint64_t)((int64_t)v19 << 2) != v20);
            }
        }
        v6 = v6 + 1;
        *(uint8_t *)(((char *)(v18)) + 68) = *(uint8_t *)(((char *)(v17)) + 68);
        *(uint128_u *)(((char *)(v18)) + 52) = *(uint128_u *)(((char *)(v17)) + 52);
        if (v6 == a2) break;
        v3 = (struct s_1429c24c0_32 *)a3->f0x30_64;
        v7 = ((char *)(v7)) + 72;
    }
    return;
}

void sub_1429c27a0(uint64_t a1, struct s_1429c27a0_1 *a2, struct s_1429c27a0_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630c060 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429c27a0_32 *v16;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c060 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c060_vtbl *)((void *)&g_14630c060));
        v11->f0x8_16 = 0;
        v12 = a2->f0x48_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
            local_68 = v13;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v15 = 0;
                do {
                    sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + v15)));
                    v15 = v15 + 24;
                } while ((uint64_t)((uint32_t)v12 << 3) * 3 != v15);
                v16 = (struct s_1429c27a0_32 *)local_78;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0x40_64)), local_68);
                a3 = (struct s_1429c27a0_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v18 = a3->f0x8_64;
        v19 = v17 & (uint32_t)a1;
        v20 = *(uint64_u *)(v18 + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v23 = v19 << 4;
                v24 = *(uint64_u *)(v18 + v23);
                v22 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v22 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429c29a0(void *a1, uint64_t a2, struct s_1429c29a0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v10, v11, v13;
    void *v3, *v5, *v12, *v14, *v15, *v16;
    uint16_t v6, v8;

    v1 = a3->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x40_64 = 0;
    a3->f0x48_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 3) * 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1429c3d70(((struct s_1429c3d70_0 *)(v5)));
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    a3->f0x4a_16 = a2;
    a3->f0x40_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x48_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = v6;
            v11 = v10 << 3;
            v12 = (void *)sub_144d9c140(4, (v11 + 128) * 3);
            v13 = v11 + (v10 << 4);
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1429c3d70(((struct s_1429c3d70_0 *)(v14)));
            }
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 24)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 48)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 72)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 96)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 120)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 144)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 168)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 192)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 216)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 240)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 264)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 288)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 312)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 336)));
            sub_1429c3d70(((struct s_1429c3d70_0 *)(((char *)(v14)) + 360)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x4a_16 = v6 + 16;
            a3->f0x40_64 = (uint64_t)v12;
            v9 = a3->f0x48_16;
            v3 = v12;
        }
        v15 = ((char *)(a1)) + v7;
        a3->f0x48_16 = v9 + 1;
        v16 = ((char *)(v3)) + (uint64_t)(uint16_t)v9 * 24;
        *(uint64_u *)(((char *)(v16)) + 16) = *(uint64_u *)(((char *)(v15)) + 16);
        *(uint128_u *)v16 = *(uint128_u *)v15;
        if ((uint64_t)(uint16_t)a2 * 24 - 24 == v7) break;
        v6 = a3->f0x4a_16;
        v3 = (void *)a3->f0x40_64;
        v7 = v7 + 24;
    }
    return;
}

void sub_1429c2ba0(uint64_t a1, struct s_1429c2ba0_1 *a2, struct s_1429c2ba0_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630c0b0 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429c2ba0_32 *v16;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c0b0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c0b0_vtbl *)((void *)&g_14630c0b0));
        v11->f0x8_16 = 0;
        v12 = a2->f0x58_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            v13 = (uint64_t)v12 << 3;
            local_68 = v13;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v15 = 0;
                do {
                    sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v14)) + v15)));
                    v15 = v15 + 8;
                } while ((uint32_t)v12 << 3 != v15);
                v16 = (struct s_1429c2ba0_32 *)local_78;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0x50_64)), local_68);
                a3 = (struct s_1429c2ba0_2 *)local_70;
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v18 = a3->f0x8_64;
        v19 = v17 & (uint32_t)a1;
        v20 = *(uint64_u *)(v18 + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v23 = v19 << 4;
                v24 = *(uint64_u *)(v18 + v23);
                v22 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v22 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429c2da0(void *a1, uint64_t a2, struct s_1429c2da0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v10;
    void *v3, *v5, *v11, *v12;
    uint16_t v6, v8;

    v1 = a3->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x50_64 = 0;
    a3->f0x58_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1406f8830(((struct s_14012e600_0 *)(v5)));
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x5a_16 = a2;
    a3->f0x50_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x58_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = (uint64_t)v6 << 3;
            v11 = (void *)sub_144d9c140(4, v10 + 128);
            memcpy(v11, v3, v10);
            v12 = ((char *)(v11)) + v10;
            if (v11 != NULL) {
                sub_1406f8830(((struct s_14012e600_0 *)(v12)));
            }
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 8)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 16)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 24)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 32)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 40)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 48)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 56)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 64)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 72)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 80)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 88)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 96)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 104)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 112)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v12)) + 120)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x5a_16 = v6 + 16;
            a3->f0x50_64 = (uint64_t)v11;
            v9 = a3->f0x58_16;
            v3 = v11;
        }
        a3->f0x58_16 = v9 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v7 << 3));
        if ((uint64_t)(uint16_t)a2 - 1 == v7) break;
        v6 = a3->f0x5a_16;
        v3 = (void *)a3->f0x50_64;
        v7 = v7 + 1;
    }
    return;
}

void sub_1429c2f60(uint64_t a1, struct s_1429c2f60_1 *a2, struct s_1429c2f60_2 *a3)
{
    uint32_t v1, v3, v12, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v16, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630c100 *v11;
    uint16_t v13;
    void *v15;
    struct s_1429c2f60_32 *v17;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c100 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630c100_vtbl *)((void *)&g_14630c100));
        v11->f0x8_16 = 0;
        v13 = a2->f0x68_16;
        if (v13 == 0) {
            v11->f0x10_64 = 0;
            v12 = v1;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint32_t)v13 << 4;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v11->f0x10_64 = 0;
                v12 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v16 = 0;
                do {
                    sub_140438820(((char *)(v15)) + v16);
                    v16 = v16 + 16;
                } while (v14 != v16);
                v17 = (struct s_1429c2f60_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x60_64)), v14);
                a3 = (struct s_1429c2f60_2 *)local_70;
                v12 = local_78;
                v11->f0x8_16 = v13;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v12 - 1;
        v19 = a3->f0x8_64;
        v20 = v18 & (uint32_t)a1;
        v21 = *(uint64_u *)(v19 + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            do {
                v20 = (uint32_t)(((v20 << 4) + (v19 + 16) - v19) >> 4) & v18;
                v24 = v20 << 4;
                v25 = *(uint64_u *)(v19 + v24);
                v23 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v23 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429c3160(void *a1, uint64_t a2, struct s_1429c3160_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12;
    void *v3, *v5, *v11, *v13;
    uint16_t v6, v8;
    uint32_t v10;

    v1 = a3->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x60_64 = 0;
    a3->f0x68_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_140438820(v5);
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x6a_16 = a2;
    a3->f0x60_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x68_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = (uint64_t)v6 + 16;
            v11 = (void *)sub_144d9c140(4, v10 << 4);
            v12 = (uint32_t)v6 << 4;
            memcpy(v11, v3, v12);
            v13 = ((char *)(v11)) + v12;
            if (v11 != NULL) {
                sub_140438820(v13);
            }
            sub_140438820(((char *)(v13)) + 16);
            sub_140438820(((char *)(v13)) + 32);
            sub_140438820(((char *)(v13)) + 48);
            sub_140438820(((char *)(v13)) + 64);
            sub_140438820(((char *)(v13)) + 80);
            sub_140438820(((char *)(v13)) + 96);
            sub_140438820(((char *)(v13)) + 112);
            sub_140438820(((char *)(v13)) + 128);
            sub_140438820(((char *)(v13)) + 144);
            sub_140438820(((char *)(v13)) + 160);
            sub_140438820(((char *)(v13)) + 176);
            sub_140438820(((char *)(v13)) + 192);
            sub_140438820(((char *)(v13)) + 208);
            sub_140438820(((char *)(v13)) + 224);
            sub_140438820(((char *)(v13)) + 240);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x6a_16 = v10;
            a3->f0x60_64 = (uint64_t)v11;
            v9 = a3->f0x68_16;
            v3 = v11;
        }
        a3->f0x68_16 = v9 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)(((char *)(a1)) + v7);
        if (v2 - 16 == v7) break;
        v6 = a3->f0x6a_16;
        v3 = (void *)a3->f0x60_64;
        v7 = v7 + 16;
    }
    return;
}

void sub_1429c3340(uint64_t a1, struct s_1429c3340_1 *a2, struct s_1429c3340_2 *a3)
{
    uint32_t v1, v3, v12, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v16, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630c150 *v11;
    uint16_t v13;
    void *v15;
    struct s_1429c3340_32 *v17;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c150 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630c150_vtbl *)((void *)&g_14630c150));
        v11->f0x8_16 = 0;
        v13 = a2->f0x78_16;
        if (v13 == 0) {
            v11->f0x10_64 = 0;
            v12 = v1;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint32_t)v13 << 4;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v11->f0x10_64 = 0;
                v12 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v16 = 0;
                do {
                    sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v15)) + v16)));
                    v16 = v16 + 16;
                } while (v14 != v16);
                v17 = (struct s_1429c3340_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x70_64)), v14);
                a3 = (struct s_1429c3340_2 *)local_70;
                v12 = local_78;
                v11->f0x8_16 = v13;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v12 - 1;
        v19 = a3->f0x8_64;
        v20 = v18 & (uint32_t)a1;
        v21 = *(uint64_u *)(v19 + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            do {
                v20 = (uint32_t)(((v20 << 4) + (v19 + 16) - v19) >> 4) & v18;
                v24 = v20 << 4;
                v25 = *(uint64_u *)(v19 + v24);
                v23 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v23 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (*(uint8_t *)&local_58[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    return;
}

void sub_1429c3540(void *a1, uint64_t a2, struct s_1429c3540_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12;
    void *v3, *v5, *v11, *v13;
    uint16_t v6, v8;
    uint32_t v10;

    v1 = a3->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x70_64 = 0;
    a3->f0x78_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1410045e0(((struct s_140317be0_1 *)(v5)));
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x7a_16 = a2;
    a3->f0x70_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x78_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = (uint64_t)v6 + 16;
            v11 = (void *)sub_144d9c140(4, v10 << 4);
            v12 = (uint32_t)v6 << 4;
            memcpy(v11, v3, v12);
            v13 = ((char *)(v11)) + v12;
            if (v11 != NULL) {
                sub_1410045e0(((struct s_140317be0_1 *)(v13)));
            }
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 16)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 32)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 48)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 64)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 80)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 96)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 112)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 128)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 144)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 160)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 176)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 192)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 208)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 224)));
            sub_1410045e0(((struct s_140317be0_1 *)(((char *)(v13)) + 240)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x7a_16 = v10;
            a3->f0x70_64 = (uint64_t)v11;
            v9 = a3->f0x78_16;
            v3 = v11;
        }
        a3->f0x78_16 = v9 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)(((char *)(a1)) + v7);
        if (v2 - 16 == v7) break;
        v6 = a3->f0x7a_16;
        v3 = (void *)a3->f0x70_64;
        v7 = v7 + 16;
    }
    return;
}

void class_14630c120__vf1(uint64_t a1, uint64_t a2, struct s_1429c3720_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630c150 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c150 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c150_vtbl *)((void *)&g_14630c150));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630c150::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1410045e0_0 *v6, *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint32_t)v3 << 4;
    v6 = (struct s_1410045e0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1410045e0(v7);
                v7 = ((struct s_140317be0_1 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630c150::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1410045e0_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint32_t)v3 << 4;
    v5 = (struct s_1410045e0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1410045e0(v6);
                v6 = ((struct s_140317be0_1 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630c150 *class_14630c150::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c150_vtbl *)((void *)&g_14630c150));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14630c030__vf1(uint64_t a1, uint64_t a2, struct s_1429c3a40_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630c060 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c060 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c060_vtbl *)((void *)&g_14630c060));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630c060::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429c3d70_0 *v6, *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v6 = (struct s_1429c3d70_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_1429c3d70(v7);
                v7 = ((struct s_1429c3d70_0 *)(((char *)((void *)v7)) + 24));
                v8 = v8 - 24;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630c060::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1429c3d70_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v5 = (struct s_1429c3d70_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_1429c3d70(v6);
                v6 = ((struct s_1429c3d70_0 *)(((char *)((void *)v6)) + 24));
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630c060 *class_14630c060::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c060_vtbl *)((void *)&g_14630c060));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct s_1429c3d70_0 *sub_1429c3d70(struct s_1429c3d70_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0x6_64 = 0;
    return a1;
}

void class_14630bfe0__vf1(uint64_t a1, uint64_t a2, struct s_1429c3d90_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630c010 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630c010 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c010_vtbl *)((void *)&g_14630c010));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630c010::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    uint16_t v3;
    struct s_1407bc5d0_0 *v7, *v8;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_140108890(((void *)(v4 - 8)));
    }
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
    v6 = sub_144f97130(v5 + 8);
    if (v6 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v6 = v3;
        v7 = (struct s_1407bc5d0_0 *)(v6 + 8);
        if (v3 != 0) {
            v8 = v7;
            v9 = (uint64_t)((uint32_t)v3 << 3) * 9;
            do {
                sub_1407bc5d0(v8);
                v8 = ((struct s_1407bc5d0_0 *)(((char *)((void *)v8)) + 72));
                v9 = v9 - 72;
            } while (v9 != 0);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_16 = v3;
        memcpy(v7, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630c010::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1407bc5d0_0 *v6, *v7;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
    v5 = sub_144f97130(v4 + 8);
    if (v5 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = (struct s_1407bc5d0_0 *)(v5 + 8);
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 3) * 9;
            do {
                sub_1407bc5d0(v7);
                v7 = ((struct s_1407bc5d0_0 *)(((char *)((void *)v7)) + 72));
                v8 = v8 - 72;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630c010 *class_14630c010::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c010_vtbl *)((void *)&g_14630c010));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140108890(((void *)(v1 - 8)));
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14630bf40__vf1(uint64_t a1, uint64_t a2, struct s_1429c40e0_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630bf70 *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(v4 + (v5 << 4));
        v7 = v6 != 0;
        if (((v6 != a2) & v7) != 1) {
            v8 = v7;
        } else {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v9 = v5 << 4;
                v10 = *(uint64_u *)(v4 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(v4 + (v5 << 4) + 8) != 0) {
            return;
        }
    }
    v11 = (struct class_14630bf70 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bf70_vtbl *)((void *)&g_14630bf70));
        v11->f0x8_16 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v12 = v1 - 1;
        v13 = a3->f0x8_64;
        v14 = v12 & (uint32_t)a2;
        v15 = *(uint64_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            do {
                v14 = (uint32_t)(((v14 << 4) + (v13 + 16) - v13) >> 4) & v12;
                v18 = v14 << 4;
                v19 = *(uint64_u *)(v13 + v18);
                v17 = v19 != 0;
            } while (v19 != 0 && v19 != a2);
        }
        if (v17 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    return;
}

void class_14630bf70::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    void *v6, *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint32_t)v3 << 5;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1429c4400(v7);
                v7 = ((char *)(v7)) + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630bf70::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    void *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint32_t)v3 << 5;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1429c4400(v6);
                v6 = ((char *)(v6)) + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630bf70 *class_14630bf70::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bf70_vtbl *)((void *)&g_14630bf70));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *sub_1429c4400(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 15) = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct class_14630bf00 *class_14630bf00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
