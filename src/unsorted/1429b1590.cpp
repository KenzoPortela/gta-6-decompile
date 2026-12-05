#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429b1590.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140032130.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140092e40.h"
#include "unsorted/140096210.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140c6bbb0.h"
#include "unsorted/140f3de40.h"
#include "unsorted/14131c000.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/14299ec00.h"
#include "unsorted/14299fa10.h"
#include "unsorted/1429a2b90.h"
#include "unsorted/1429aa210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14630c950::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c950_vtbl *)((void *)&g_14630c950));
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
    this->vt = ((struct class_14630c950_vtbl *)((void *)&g_1461d20e0));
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

void sub_1429b1710(uint64_t a1, struct s_1429b1710_1 *a2, struct s_1429b1710_2 *a3)
{
    uint32_t v1, v3, v12, v20;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v15, v18, v21, v22, v23, v26, v27;
    uint8_t v7, v8, v24, v25;
    struct class_14630c9c0 *v11;
    uint16_t v13;
    struct s_1429b3280_0 *v16, *v17;
    void *v19;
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
    v11 = (struct class_14630c9c0 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630c9c0_vtbl *)((void *)&g_14630c9c0));
        v11->f0x8_16 = 0;
        v13 = a2->f0x8_16;
        if (v13 == 0) {
            v11->f0x10_64 = 0;
            v12 = v1;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint32_t)v13 << 6;
            v15 = sub_144f97130(v14 + 16);
            if (v15 == 0) {
                v11->f0x10_64 = 0;
                v12 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                *(uint64_u *)v15 = v13;
                v16 = (struct s_1429b3280_0 *)(v15 + 16);
                v17 = v16;
                v18 = v14;
                do {
                    sub_1429b3280(v17);
                    v17 = ((struct s_140003340_34 *)(((char *)((void *)v17)) + 64));
                    v18 = v18 - 64;
                } while (v18 != 0);
                v19 = (void *)local_68;
                v11->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(*(uint64_u *)v19)), v14);
                a3 = (struct s_1429b1710_2 *)local_70;
                v12 = local_78;
                v11->f0x8_16 = v13;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v20 = v12 - 1;
        v21 = a3->f0x8_64;
        v22 = v20 & (uint32_t)a1;
        v23 = *(uint64_u *)(v21 + (v22 << 4));
        v24 = v23 != 0;
        if (((v23 != a1) & v24) != 1) {
            v25 = v24;
        } else {
            do {
                v22 = (uint32_t)(((v22 << 4) + (v21 + 16) - v21) >> 4) & v20;
                v26 = v22 << 4;
                v27 = *(uint64_u *)(v21 + v26);
                v25 = v27 != 0;
            } while (v27 != 0 && v27 != a1);
        }
        if (v25 != 0) {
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

void sub_1429b1910(void *a1, uint64_t a2, struct s_1429b1910_2 *a3)
{
    uint64_t v1, v2, v4, v7, v10, v16, v18, v19, v21;
    void *v3, *v5, *v8, *v11, *v13, *v14, *v17;
    uint16_t v6, v9;
    uint32_t v12;
    int32_t v15, v20;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 6;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1429b3280(((struct s_140003340_34 *)(v5)));
        }
        v4 = v4 + 64;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a2;
    v7 = 0;
    v8 = a1;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v6) {
            v10 = v9;
            v11 = v3;
        } else {
            v12 = (uint64_t)v6 + 16;
            v11 = (void *)sub_144d9c140(16, v12 << 6);
            if (v6 != 0) {
                v13 = v11;
                v14 = v3;
                do {
                    if (v13 == NULL) goto continue_b17;
                    v15 = *(uint32_u *)(((char *)(v14)) + 16);
                    *(uint32_u *)(((char *)(v13)) + 16) = v15;
                    if (v15 != 0) {
                        v16 = 0;
                        do {
                            *(uint32_u *)(((char *)(v13)) + v16) = *(uint32_u *)(((char *)(v14)) + v16);
                            v16 = v16 + 4;
                        } while ((uint64_t)((int64_t)v15 << 2) != v16);
                    }
                    *(uint128_u *)(((char *)(v13)) + 46) = *(uint128_u *)(((char *)(v14)) + 46);
                    *(uint128_t *)(((char *)(v13)) + 32) = *(uint128_t *)(((char *)(v14)) + 32);
                continue_b17:
                    v14 = ((char *)(v14)) + 64;
                    v13 = ((char *)(v13)) + 64;
                } while ((uint64_t)v14 != ((uint32_t)v6 << 6) + (uint64_t)v3);
            }
            v17 = ((char *)(v11)) + ((uint32_t)v6 << 6);
            if (v11 != NULL) {
                sub_1429b3280(((struct s_140003340_34 *)(v17)));
            }
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 64)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 128)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 192)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 256)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 320)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 384)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 448)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 512)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 576)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 640)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 704)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 768)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 832)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 896)));
            sub_1429b3280(((struct s_140003340_34 *)(((char *)(v17)) + 960)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v12;
            a3->f0x0_64 = (uint64_t)v11;
            v10 = a3->f0x8_16;
        }
        a3->f0x8_16 = v10 + 1;
        v18 = (v7 << 6) + (uint64_t)a1;
        v19 = ((uint32_t)(uint16_t)v10 << 6) + (uint64_t)v11;
        if (v19 != v18) {
            v20 = *(uint32_u *)(v18 + 16);
            *(uint32_u *)(v19 + 16) = v20;
            if (v20 != 0) {
                v21 = 0;
                do {
                    *(uint32_u *)(v19 + v21) = *(uint32_u *)(((char *)(v8)) + v21);
                    v21 = v21 + 4;
                } while ((uint64_t)((int64_t)v20 << 2) != v21);
            }
        }
        v7 = v7 + 1;
        *(uint128_u *)(v19 + 46) = *(uint128_u *)(v18 + 46);
        *(uint128_t *)(v19 + 32) = *(uint128_t *)(v18 + 32);
        if (v7 == (uint16_t)a2) break;
        v6 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = ((char *)(v8)) + 64;
    }
    return;
}

void sub_1429b1ba0(uint64_t a1, struct s_1429b1ba0_1 *a2, struct s_1429b1ba0_2 *a3)
{
    uint32_t v1, v3, v12, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v16, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630ca10 *v11;
    uint16_t v13;
    void *v15;
    struct s_1429b1ba0_32 *v17;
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
    v11 = (struct class_14630ca10 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630ca10_vtbl *)((void *)&g_14630ca10));
        v11->f0x8_16 = 0;
        v13 = a2->f0x18_16;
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
                    sub_140f3e620(((char *)(v15)) + v16);
                    v16 = v16 + 32;
                } while (v14 != v16);
                v17 = (struct s_1429b1ba0_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x10_64)), v14);
                a3 = (struct s_1429b1ba0_2 *)local_70;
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

void sub_1429b1da0(void *a1, uint64_t a2, struct s_1429b1da0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12;
    void *v3, *v5, *v11, *v13;
    uint16_t v6, v8;
    uint32_t v10;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 5;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_140f3e620(v5);
        }
        v4 = v4 + 32;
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
            v10 = (uint64_t)v6 + 16;
            v11 = (void *)sub_144d9c140(8, v10 << 5);
            v12 = (uint32_t)v6 << 5;
            memcpy(v11, v3, v12);
            v13 = ((char *)(v11)) + v12;
            if (v11 != NULL) {
                sub_140f3e620(v13);
            }
            sub_140f3e620(((char *)(v13)) + 32);
            sub_140f3e620(((char *)(v13)) + 64);
            sub_140f3e620(((char *)(v13)) + 96);
            sub_140f3e620(((char *)(v13)) + 128);
            sub_140f3e620(((char *)(v13)) + 160);
            sub_140f3e620(((char *)(v13)) + 192);
            sub_140f3e620(((char *)(v13)) + 224);
            sub_140f3e620(((char *)(v13)) + 256);
            sub_140f3e620(((char *)(v13)) + 288);
            sub_140f3e620(((char *)(v13)) + 320);
            sub_140f3e620(((char *)(v13)) + 352);
            sub_140f3e620(((char *)(v13)) + 384);
            sub_140f3e620(((char *)(v13)) + 416);
            sub_140f3e620(((char *)(v13)) + 448);
            sub_140f3e620(((char *)(v13)) + 480);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x1a_16 = v10;
            a3->f0x10_64 = (uint64_t)v11;
            v9 = a3->f0x18_16;
            v3 = v11;
        }
        a3->f0x18_16 = v9 + 1;
        *(v256_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 5)) = *(v256_u *)(((char *)(a1)) + v7);
        if (v2 - 32 == v7) break;
        v6 = a3->f0x1a_16;
        v3 = (void *)a3->f0x10_64;
        v7 = v7 + 32;
    }
    return;
}

void sub_1429b1f90(uint64_t a1, struct s_1429b1f90_1 *a2, struct s_1429b1f90_2 *a3)
{
    uint32_t v1, v3, v12, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v16, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630ca60 *v11;
    uint16_t v13;
    void *v15;
    struct s_1429b1f90_32 *v17;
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
    v11 = (struct class_14630ca60 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630ca60_vtbl *)((void *)&g_14630ca60));
        v11->f0x8_16 = 0;
        v13 = a2->f0x28_16;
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
                    sub_140096210(((struct s_140001830_35 *)(((char *)(v15)) + v16)));
                    v16 = v16 + 32;
                } while (v14 != v16);
                v17 = (struct s_1429b1f90_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x20_64)), v14);
                a3 = (struct s_1429b1f90_2 *)local_70;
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

void sub_1429b2190(void *a1, uint64_t a2, struct s_1429b2190_2 *a3)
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
    v2 = (uint32_t)(uint16_t)a2 << 5;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_140096210(((struct s_140001830_35 *)(v5)));
        }
        v4 = v4 + 32;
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
            v11 = (void *)sub_144d9c140(16, v10 << 5);
            v12 = (uint32_t)v6 << 5;
            memcpy(v11, v3, v12);
            v13 = ((char *)(v11)) + v12;
            if (v11 != NULL) {
                sub_140096210(((struct s_140001830_35 *)(v13)));
            }
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 32)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 64)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 96)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 128)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 160)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 192)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 224)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 256)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 288)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 320)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 352)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 384)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 416)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 448)));
            sub_140096210(((struct s_140001830_35 *)(((char *)(v13)) + 480)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x2a_16 = v10;
            a3->f0x20_64 = (uint64_t)v11;
            v9 = a3->f0x28_16;
            v3 = v11;
        }
        a3->f0x28_16 = v9 + 1;
        *(v256_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 5)) = *(v256_u *)(((char *)(a1)) + v7);
        if (v2 - 32 == v7) break;
        v6 = a3->f0x2a_16;
        v3 = (void *)a3->f0x20_64;
        v7 = v7 + 32;
    }
    return;
}

void sub_1429b2380(uint64_t a1, struct s_1429b2380_1 *a2, struct s_1429b2380_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v15, v18, v19, v20, v23, v24;
    uint8_t v7, v8, v21, v22;
    struct class_14630bb70 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429b2380_32 *v16;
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
    v11 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v11->f0x8_16 = 0;
        v12 = a2->f0x48_16;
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
                    sub_1407cc710(((char *)(v14)) + v15);
                    v15 = v15 + 8;
                } while ((uint32_t)v12 << 3 != v15);
                v16 = (struct s_1429b2380_32 *)local_78;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v16->f0x40_64)), local_68);
                a3 = (struct s_1429b2380_2 *)local_70;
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

void sub_1429b2580(void *a1, uint64_t a2, struct s_1429b2580_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v10;
    void *v3, *v5, *v11, *v12;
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
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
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
            v10 = (uint64_t)v6 << 3;
            v11 = (void *)sub_144d9c140(4, v10 + 128);
            memcpy(v11, v3, v10);
            v12 = ((char *)(v11)) + v10;
            if (v11 != NULL) {
                sub_1407cc710(v12);
            }
            sub_1407cc710(((char *)(v12)) + 8);
            sub_1407cc710(((char *)(v12)) + 16);
            sub_1407cc710(((char *)(v12)) + 24);
            sub_1407cc710(((char *)(v12)) + 32);
            sub_1407cc710(((char *)(v12)) + 40);
            sub_1407cc710(((char *)(v12)) + 48);
            sub_1407cc710(((char *)(v12)) + 56);
            sub_1407cc710(((char *)(v12)) + 64);
            sub_1407cc710(((char *)(v12)) + 72);
            sub_1407cc710(((char *)(v12)) + 80);
            sub_1407cc710(((char *)(v12)) + 88);
            sub_1407cc710(((char *)(v12)) + 96);
            sub_1407cc710(((char *)(v12)) + 104);
            sub_1407cc710(((char *)(v12)) + 112);
            sub_1407cc710(((char *)(v12)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x4a_16 = v6 + 16;
            a3->f0x40_64 = (uint64_t)v11;
            v9 = a3->f0x48_16;
            v3 = v11;
        }
        a3->f0x48_16 = v9 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v7 << 3));
        if ((uint64_t)(uint16_t)a2 - 1 == v7) break;
        v6 = a3->f0x4a_16;
        v3 = (void *)a3->f0x40_64;
        v7 = v7 + 1;
    }
    return;
}

void sub_1429b2740(uint64_t a1, struct s_1429b2740_1 *a2, struct s_1429b2740_2 *a3)
{
    uint32_t v1, v3, v14;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v12, v13, v15, v16, v17, v20, v21;
    uint8_t v7, v8, v18, v19;
    struct class_14630bb70 *v11;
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
    v11 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v11->f0x8_16 = 0;
        v12 = sub_144f97130(8);
        if (v12 == 0) {
            v11->f0x10_64 = 0;
        } else {
            v11->f0x10_64 = v12;
            v13 = a2->f0x50_64;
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

void sub_1429b28e0(void *a1, uint16_t a2, struct s_1429b28e0_2 *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if (a2 == 0) {
        sub_1407cc710(&local_18);
        v1 = local_18;
    } else {
        v1 = *(uint64_u *)a1;
    }
    a3->f0x50_64 = v1;
    return;
}

void class_14630ca30__vf1(uint64_t a1, uint64_t a2, struct s_1429b2910_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630ca60 *v11;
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
    v11 = (struct class_14630ca60 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630ca60_vtbl *)((void *)&g_14630ca60));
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

void class_14630ca60::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_140096210_0 *v6, *v7;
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
    v6 = (struct s_140096210_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_140096210(v7);
                v7 = ((struct s_140001830_35 *)(((char *)((void *)v7)) + 32));
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630ca60::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_140096210_0 *v5, *v6;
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
    v5 = (struct s_140096210_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_140096210(v6);
                v6 = ((struct s_140001830_35 *)(((char *)((void *)v6)) + 32));
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630ca60 *class_14630ca60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ca60_vtbl *)((void *)&g_14630ca60));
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

void class_14630c9e0__vf1(uint64_t a1, uint64_t a2, struct s_1429b2c30_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630ca10 *v11;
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
    v11 = (struct class_14630ca10 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630ca10_vtbl *)((void *)&g_14630ca10));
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

void class_14630ca10::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
                sub_140f3e620(v7);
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

void class_14630ca10::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
                sub_140f3e620(v6);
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

struct class_14630ca10 *class_14630ca10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ca10_vtbl *)((void *)&g_14630ca10));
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

void class_14630c990__vf1(uint64_t a1, uint64_t a2, struct s_1429b2f50_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630c9c0 *v11;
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
    v11 = (struct class_14630c9c0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c9c0_vtbl *)((void *)&g_14630c9c0));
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

void class_14630c9c0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    uint16_t v3;
    struct s_1429b3280_0 *v7, *v8;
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
        sub_140108890(((void *)(v4 - 16)));
    }
    v5 = (uint32_t)v3 << 6;
    v6 = sub_144f97130(v5 + 16);
    if (v6 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v6 = v3;
        v7 = (struct s_1429b3280_0 *)(v6 + 16);
        if (v3 != 0) {
            v8 = v7;
            v9 = v5;
            do {
                sub_1429b3280(v8);
                v8 = ((struct s_140003340_34 *)(((char *)((void *)v8)) + 64));
                v9 = v9 - 64;
            } while (v9 != 0);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_16 = v3;
        memcpy(v7, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630c9c0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429b3280_0 *v6, *v7;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint32_t)v3 << 6;
    v5 = sub_144f97130(v4 + 16);
    if (v5 == 0) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = (struct s_1429b3280_0 *)(v5 + 16);
        if (v3 != 0) {
            v7 = v6;
            v8 = v4;
            do {
                sub_1429b3280(v7);
                v7 = ((struct s_140003340_34 *)(((char *)((void *)v7)) + 64));
                v8 = v8 - 64;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630c9c0 *class_14630c9c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c9c0_vtbl *)((void *)&g_14630c9c0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140108890(((void *)(v1 - 16)));
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct s_1429b3280_0 *sub_1429b3280(struct s_1429b3280_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 46) = 0;
    return a1;
}

struct class_14630c950 *class_14630c950::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
