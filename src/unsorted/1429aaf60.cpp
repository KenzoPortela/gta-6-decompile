#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429aaf60.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140032130.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140c6bbb0.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/14131c000.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/14299ec00.h"
#include "unsorted/14299fa10.h"
#include "unsorted/1429aa210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14630cdf0::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630cdf0_vtbl *)((void *)&g_14630cdf0));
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
    this->vt = ((struct class_14630cdf0_vtbl *)((void *)&g_1461d20e0));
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

void sub_1429ab0e0(uint64_t a1, struct s_1429ab0e0_1 *a2, struct s_1429ab0e0_2 *a3)
{
    uint32_t v1, v3, v12, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v16, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630c100 *v11;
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
    v11 = (struct class_14630c100 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630c100_vtbl *)((void *)&g_14630c100));
        v11->f0x8_16 = 0;
        v13 = a2->f0x8_16;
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
                v17 = (void *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(*(uint64_u *)v17)), v14);
                a3 = (struct s_1429ab0e0_2 *)local_70;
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

void sub_1429ab2e0(void *a1, uint64_t a2, struct s_1429ab2e0_2 *a3)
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
            a3->f0xa_16 = v10;
            a3->f0x0_64 = (uint64_t)v11;
            v9 = a3->f0x8_16;
            v3 = v11;
        }
        a3->f0x8_16 = v9 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)(((char *)(a1)) + v7);
        if (v2 - 16 == v7) break;
        v6 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v7 = v7 + 16;
    }
    return;
}

void sub_1429ab4c0(uint64_t a1, struct s_1429ab4c0_1 *a2, struct s_1429ab4c0_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630ce60 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429ab4c0_32 *v16;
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
    v11 = (struct class_14630ce60 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630ce60_vtbl *)((void *)&g_14630ce60));
        v11->f0x8_16 = 0;
        v12 = a2->f0x18_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            v13 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 5);
            local_68 = v13;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v15 = 0;
                do {
                    sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + v15)));
                    v15 = v15 + 36;
                } while ((uint64_t)((uint32_t)v12 << 2) * 9 != v15);
                v16 = (struct s_1429ab4c0_32 *)local_78;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0x10_64)), local_68);
                a3 = (struct s_1429ab4c0_2 *)local_70;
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

void sub_1429ab6c0(void *a1, uint64_t a2, struct s_1429ab6c0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v10, v11, v13;
    void *v3, *v5, *v12, *v14, *v15, *v16;
    uint16_t v6, v8;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 2) * 9;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(v5)));
        }
        v4 = v4 + 36;
    } while (v2 != v4);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x18_16;
        if (v8 != v6) {
            v9 = v8;
        } else {
            v10 = v6;
            v11 = v10 << 2;
            v12 = (void *)sub_144d9c140(4, (v11 + 64) * 9);
            v13 = v11 + (v10 << 5);
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1429ac7f0(((struct s_1429ac7f0_0 *)(v14)));
            }
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 36)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 72)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 108)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 144)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 180)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 216)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 252)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 288)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 324)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 360)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 396)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 432)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 468)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 504)));
            sub_1429ac7f0(((struct s_1429ac7f0_0 *)(((char *)(v14)) + 540)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x1a_16 = v6 + 16;
            a3->f0x10_64 = (uint64_t)v12;
            v9 = a3->f0x18_16;
            v3 = v12;
        }
        v15 = ((char *)(a1)) + v7;
        a3->f0x18_16 = v9 + 1;
        v16 = ((char *)(v3)) + (uint64_t)(uint16_t)v9 * 36;
        *(uint32_u *)(((char *)(v16)) + 32) = *(uint32_u *)(((char *)(v15)) + 32);
        *(v256_u *)v16 = *(v256_u *)v15;
        if ((uint64_t)(uint16_t)a2 * 36 - 36 == v7) break;
        v6 = a3->f0x1a_16;
        v3 = (void *)a3->f0x10_64;
        v7 = v7 + 36;
    }
    return;
}

void sub_1429ab8d0(uint64_t a1, struct s_1429ab8d0_1 *a2, struct s_1429ab8d0_2 *a3)
{
    uint32_t v1, v3, v12, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v16, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630c100 *v11;
    uint16_t v13;
    void *v15;
    struct s_1429ab8d0_32 *v17;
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
        v13 = a2->f0x28_16;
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
                v17 = (struct s_1429ab8d0_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x20_64)), v14);
                a3 = (struct s_1429ab8d0_2 *)local_70;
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

void sub_1429abad0(void *a1, uint64_t a2, struct s_1429abad0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12;
    void *v3, *v5, *v11, *v13;
    uint16_t v6, v8;
    uint32_t v10;

    v1 = a3->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x20_64 = 0;
    a3->f0x28_32 = 0;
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
    a3->f0x2a_16 = a2;
    a3->f0x20_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    for (;;) {
        v8 = a3->f0x28_16;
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
            a3->f0x2a_16 = v10;
            a3->f0x20_64 = (uint64_t)v11;
            v9 = a3->f0x28_16;
            v3 = v11;
        }
        a3->f0x28_16 = v9 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)(((char *)(a1)) + v7);
        if (v2 - 16 == v7) break;
        v6 = a3->f0x2a_16;
        v3 = (void *)a3->f0x20_64;
        v7 = v7 + 16;
    }
    return;
}

void sub_1429abcb0(uint64_t a1, struct s_1429abcb0_1 *a2, struct s_1429abcb0_2 *a3)
{
    uint32_t v1, v3, v14;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v12, v13, v15, v16, v17, v20, v21;
    uint8_t v7, v8, v18, v19;
    struct class_14630ceb0 *v11;
    uint64_t local_50;
    uint8_t local_48[17];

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
    v11 = (struct class_14630ceb0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630ceb0_vtbl *)((void *)&g_14630ceb0));
        v11->f0x8_16 = 0;
        v12 = sub_144f97130(8);
        if (v12 == 0) {
            v11->f0x10_64 = 0;
        } else {
            v11->f0x10_64 = v12;
            v13 = a2->f0x30_64;
            v11->f0x8_16 = 1;
            v11->f0x18_8 = 1;
            *(uint64_u *)v12 = v13;
        }
    }
    local_50 = a1;
    if (!v2) {
        v14 = v1 - 1;
        v15 = a3->f0x8_64;
        v16 = v14 & (uint32_t)a1;
        v17 = *(uint64_u *)(v15 + (v16 << 4));
        v18 = v17 != 0;
        if (((v17 != a1) & v18) != 1) {
            v19 = v18;
        } else {
            do {
                v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
                v20 = v16 << 4;
                v21 = *(uint64_u *)(v15 + v20);
                v19 = v21 != 0;
            } while (v21 != 0 && v21 != a1);
        }
        if (v19 != 0) {
            return;
        }
    }
    sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_48)), &local_50);
    if (*(uint8_t *)&local_48[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v11;
    return;
}

void sub_1429abe50(void *a1, uint16_t a2, struct s_1429abe50_2 *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if (a2 == 0) {
        sub_140cf22c0(((struct s_1401013c0_1 *)(&local_18)));
        v1 = local_18;
    } else {
        v1 = *(uint64_u *)a1;
    }
    a3->f0x30_64 = v1;
    return;
}

void class_14630ce80__vf1(uint64_t a1, uint64_t a2, struct s_1429abe80_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630ceb0 *v11;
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
    v11 = (struct class_14630ceb0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630ceb0_vtbl *)((void *)&g_14630ceb0));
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

void class_14630ceb0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_140cf22c0_0 *v6, *v7;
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
    v5 = (uint64_t)v3 << 3;
    v6 = (struct s_140cf22c0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint32_t)v3 << 3;
            do {
                sub_140cf22c0(v7);
                v7 = ((struct s_1401013c0_1 *)(((char *)((void *)v7)) + 8));
                v8 = v8 - 8;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630ceb0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_140cf22c0_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)v3 << 3;
    v5 = (struct s_140cf22c0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint32_t)v3 << 3;
            do {
                sub_140cf22c0(v6);
                v6 = ((struct s_1401013c0_1 *)(((char *)((void *)v6)) + 8));
                v7 = v7 - 8;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630ceb0 *class_14630ceb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ceb0_vtbl *)((void *)&g_14630ceb0));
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

void class_14630c0d0__vf1(uint64_t a1, uint64_t a2, struct s_1429ac1a0_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630c100 *v11;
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
    v11 = (struct class_14630c100 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c100_vtbl *)((void *)&g_14630c100));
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

void class_14630c100::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
    v5 = (uint32_t)v3 << 4;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_140438820(v7);
                v7 = ((char *)(v7)) + 16;
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630c100::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
    v4 = (uint32_t)v3 << 4;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_140438820(v6);
                v6 = ((char *)(v6)) + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630c100 *class_14630c100::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c100_vtbl *)((void *)&g_14630c100));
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

void class_14630ce30__vf1(uint64_t a1, uint64_t a2, struct s_1429ac4c0_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630ce60 *v11;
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
    v11 = (struct class_14630ce60 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630ce60_vtbl *)((void *)&g_14630ce60));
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

void class_14630ce60::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429ac7f0_0 *v6, *v7;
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
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5);
    v6 = (struct s_1429ac7f0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 2) * 9;
            do {
                sub_1429ac7f0(v7);
                v7 = ((struct s_1429ac7f0_0 *)(((char *)((void *)v7)) + 36));
                v8 = v8 - 36;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630ce60::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1429ac7f0_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5);
    v5 = (struct s_1429ac7f0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 2) * 9;
            do {
                sub_1429ac7f0(v6);
                v6 = ((struct s_1429ac7f0_0 *)(((char *)((void *)v6)) + 36));
                v7 = v7 - 36;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630ce60 *class_14630ce60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ce60_vtbl *)((void *)&g_14630ce60));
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

struct s_1429ac7f0_0 *sub_1429ac7f0(struct s_1429ac7f0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0xc_64 = 0;
    a1->f0x14_8 = 0;
    return a1;
}

struct class_14630cdf0 *class_14630cdf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
