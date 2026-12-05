#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ad840.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014250.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057970.h"
#include "unsorted/140073030.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1401ce460.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140c6bbb0.h"
#include "unsorted/1411174c0.h"
#include "unsorted/14131c000.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/14299ec00.h"
#include "unsorted/14299fa10.h"
#include "unsorted/1429a8eb0.h"
#include "unsorted/1429aa210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14630cc50::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630cc50_vtbl *)((void *)&g_14630cc50));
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
    this->vt = ((struct class_14630cc50_vtbl *)((void *)&g_1461d20e0));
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

void sub_1429ad9c0(uint64_t a1, struct s_1429ad9c0_1 *a2, struct s_1429ad9c0_2 *a3)
{
    uint32_t v1, v3, v16;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v17, v18, v19, v22, v23;
    uint8_t v7, v8, v20, v21;
    struct class_14630ccc0 *v11;
    uint16_t v12;
    struct s_1429ad9c0_32 *v14, *v15;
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
    v11 = (struct class_14630ccc0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630ccc0_vtbl *)((void *)&g_14630ccc0));
        v11->f0x8_16 = 0;
        v12 = a2->f0x18_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            v13 = (uint32_t)v12 << 4;
            v14 = (struct s_1429ad9c0_32 *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                v15 = v14;
                do {
                    v15->f0x0_32 = 0;
                    v15->f0x8_64 = 0;
                    v15 = ((struct s_140057970_32 *)(((char *)((void *)v15)) + 16));
                } while ((uint64_t)v15 != v13 + (uint64_t)v14);
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(a2->f0x10_64)), v13);
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v16 = v1 - 1;
        v17 = a3->f0x8_64;
        v18 = v16 & (uint32_t)a1;
        v19 = *(uint64_u *)(v17 + (v18 << 4));
        v20 = v19 != 0;
        if (((v19 != a1) & v20) != 1) {
            v21 = v20;
        } else {
            do {
                v18 = (uint32_t)(((v18 << 4) + (v17 + 16) - v17) >> 4) & v16;
                v22 = v18 << 4;
                v23 = *(uint64_u *)(v17 + v22);
                v21 = v23 != 0;
            } while (v23 != 0 && v23 != a1);
        }
        if (v21 != 0) {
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

void sub_1429adbb0(void *a1, uint64_t a2, struct s_1429adbb0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12, v13;
    void *v3, *v5, *v11;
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
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            *(uint32_u *)v5 = 0;
            *(uint64_u *)(((char *)(v5)) + 8) = 0;
        }
        v4 = v4 + 16;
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
            v11 = (void *)sub_144d9c140(8, v10 << 4);
            v12 = (uint32_t)v6 << 4;
            memcpy(v11, v3, v12);
            v13 = v12 + (uint64_t)v11;
            if (v11 != NULL) {
                *(uint32_u *)v13 = 0;
                *(uint64_u *)(v13 + 8) = 0;
            }
            *(uint32_u *)(v13 + 16) = 0;
            *(uint64_u *)(v13 + 24) = 0;
            *(uint32_u *)(v13 + 32) = 0;
            *(uint64_u *)(v13 + 40) = 0;
            *(uint32_u *)(v13 + 48) = 0;
            *(uint64_u *)(v13 + 56) = 0;
            *(uint32_u *)(v13 + 64) = 0;
            *(uint64_u *)(v13 + 72) = 0;
            *(uint32_u *)(v13 + 80) = 0;
            *(uint64_u *)(v13 + 88) = 0;
            *(uint32_u *)(v13 + 96) = 0;
            *(uint64_u *)(v13 + 104) = 0;
            *(uint32_u *)(v13 + 112) = 0;
            *(uint64_u *)(v13 + 120) = 0;
            *(uint32_u *)(v13 + 128) = 0;
            *(uint64_u *)(v13 + 136) = 0;
            *(uint32_u *)(v13 + 144) = 0;
            *(uint64_u *)(v13 + 152) = 0;
            *(uint32_u *)(v13 + 160) = 0;
            *(uint64_u *)(v13 + 168) = 0;
            *(uint32_u *)(v13 + 176) = 0;
            *(uint64_u *)(v13 + 184) = 0;
            *(uint32_u *)(v13 + 192) = 0;
            *(uint64_u *)(v13 + 200) = 0;
            *(uint32_u *)(v13 + 208) = 0;
            *(uint64_u *)(v13 + 216) = 0;
            *(uint32_u *)(v13 + 224) = 0;
            *(uint64_u *)(v13 + 232) = 0;
            *(uint32_u *)(v13 + 240) = 0;
            *(uint64_u *)(v13 + 248) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x1a_16 = v10;
            a3->f0x10_64 = (uint64_t)v11;
            v9 = a3->f0x18_16;
            v3 = v11;
        }
        a3->f0x18_16 = v9 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)(((char *)(a1)) + v7);
        if (v2 - 16 == v7) break;
        v6 = a3->f0x1a_16;
        v3 = (void *)a3->f0x10_64;
        v7 = v7 + 16;
    }
    return;
}

void sub_1429addb0(uint64_t a1, struct s_1429addb0_1 *a2, struct s_1429addb0_2 *a3)
{
    uint32_t v1, v3, v12, v18;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v14, v16, v19, v20, v21, v24, v25;
    uint8_t v7, v8, v22, v23;
    struct class_14630bc60 *v11;
    uint16_t v13;
    void *v15;
    struct s_1429addb0_32 *v17;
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
    v11 = (struct class_14630bc60 *)sub_144f97130(32);
    if (v11 == NULL) {
        v12 = v1;
    } else {
        v11->vt = ((struct class_14630bc60_vtbl *)((void *)&g_14630bc60));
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
                    sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v15)) + v16)));
                    v16 = v16 + 16;
                } while (v14 != v16);
                v17 = (struct s_1429addb0_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x20_64)), v14);
                a3 = (struct s_1429addb0_2 *)local_70;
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

void sub_1429adfb0(void *a1, uint64_t a2, struct s_1429adfb0_2 *a3)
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
            sub_1411174c0(((struct s_1402e1a80_40 *)(v5)));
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
                sub_1411174c0(((struct s_1402e1a80_40 *)(v13)));
            }
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 16)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 32)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 48)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 64)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 80)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 96)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 112)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 128)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 144)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 160)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 176)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 192)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 208)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 224)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v13)) + 240)));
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

void sub_1429ae190(uint64_t a1, struct s_1429ae190_1 *a2, struct s_1429ae190_2 *a3)
{
    uint32_t v1, v3, v16;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v17, v18, v19, v22, v23;
    uint8_t v7, v8, v20, v21;
    struct class_14630c6f0 *v11;
    uint16_t v12;
    void *v14;
    struct s_1429ae190_32 *v15;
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
    v11 = (struct class_14630c6f0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630c6f0_vtbl *)((void *)&g_14630c6f0));
        v11->f0x8_16 = 0;
        v12 = a2->f0x38_16;
        if (v12 == 0) {
            v11->f0x10_64 = 0;
            v11->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v13 = (uint64_t)v12 << 2;
            v14 = (void *)sub_144f97130(v13);
            if (v14 == NULL) {
                v11->f0x10_64 = 0;
            } else {
                memset(v14, 0, v13);
                v15 = (struct s_1429ae190_32 *)local_68;
                v11->f0x10_64 = (uint64_t)v14;
                memcpy(v14, ((void *)(v15->f0x30_64)), v13);
                v11->f0x8_16 = v12;
                v11->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v16 = v1 - 1;
        v17 = a3->f0x8_64;
        v18 = v16 & (uint32_t)a1;
        v19 = *(uint64_u *)(v17 + (v18 << 4));
        v20 = v19 != 0;
        if (((v19 != a1) & v20) != 1) {
            v21 = v20;
        } else {
            do {
                v18 = (uint32_t)(((v18 << 4) + (v17 + 16) - v17) >> 4) & v16;
                v22 = v18 << 4;
                v23 = *(uint64_u *)(v17 + v22);
                v21 = v23 != 0;
            } while (v23 != 0 && v23 != a1);
        }
        if (v21 != 0) {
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

void sub_1429ae370(void *a1, uint64_t a2, struct s_1429ae370_2 *a3)
{
    uint64_t v1, v2, v6, v7, v9, v10, v21, v23, v24;
    void *v3, *v11, *v25, *v26, *v27, *v30;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18, v28, v29, v31, v32, v34, v35, v36, v38;
    uint128_t v17, v20, v33, v37;
    uint16_t v19, v22;

    v1 = a3->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x30_64 = 0;
    a3->f0x38_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = (void *)sub_144d9c140(4, (uint32_t)(uint16_t)a2 << 2);
    v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = v2 + 0x3fffffffffffffff;
    v7 = v6 & 0x3fffffffffffffff;
    v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = 0;
    do {
        v11 = ((char *)(v3)) + v9;
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
        v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
        v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
        v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v3,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
        v10 = v10 + 8;
        v9 = v9 + 32;
    } while (v7 - ((uint32_t)v6 & 7) + 8 != v10);
    a3->f0x3a_16 = a2;
    a3->f0x30_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v19 = a2;
    v20 = trunc128_256(v18);
    v21 = 0;
    for (;;) {
        v22 = a3->f0x38_16;
        if (v22 != v19) {
            v23 = v22;
        } else {
            v24 = (uint64_t)v19 << 2;
            v25 = (void *)sub_144d9c140(4, v24 + 64);
            memcpy(v25, v3, v24);
            v26 = ((char *)(v25)) + v24;
            v27 = ((char *)(v26)) + 28;
            v28 = concat256_128(__clobbered_ymm6h, v20);
            v29 = v_eq32x8(v28, v28);
            v30 = ((char *)(v26)) + 60;
            v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 24), (uint128_t)(uint64_t)v27, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 16), (uint128_t)((uint64_t)v26 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 8), (uint128_t)((uint64_t)v26 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)((uint64_t)v26 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v29);
            v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
            v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v27,   trunc128_256(v34),   0,   extract128_256(v34, 128),   0);
            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 56), (uint128_t)(uint64_t)v30, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 48), (uint128_t)((uint64_t)v26 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 40), (uint128_t)((uint64_t)v26 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 32), (uint128_t)((uint64_t)v26 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v29);
            v37 = ((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36));
            v38 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v37, v37, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v30,   trunc128_256(v38),   0,   extract128_256(v38, 128),   0);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x3a_16 = v19 + 16;
            a3->f0x30_64 = (uint64_t)v25;
            v23 = a3->f0x38_16;
            v3 = v25;
            v20 = trunc128_256(v29);
        }
        a3->f0x38_16 = v23 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v23 << 2)) = *(uint32_u *)(((char *)(a1)) + (v21 << 2));
        if (v2 - 1 == v21) break;
        v19 = a3->f0x3a_16;
        v3 = (void *)a3->f0x30_64;
        v21 = v21 + 1;
    }
    return;
}

void class_14630bc30__vf1(uint64_t a1, uint64_t a2, struct s_1429ae760_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630bc60 *v11;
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
    v11 = (struct class_14630bc60 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630bc60_vtbl *)((void *)&g_14630bc60));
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

void class_14630bc60::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1411174c0_0 *v6, *v7;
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
    v6 = (struct s_1411174c0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1411174c0(v7);
                v7 = ((struct s_1402e1a80_40 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return;
}

void class_14630bc60::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1411174c0_0 *v5, *v6;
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
    v5 = (struct s_1411174c0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1411174c0(v6);
                v6 = ((struct s_1402e1a80_40 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return;
}

struct class_14630bc60 *class_14630bc60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bc60_vtbl *)((void *)&g_14630bc60));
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

void class_14630cc90__vf1(uint64_t a1, uint64_t a2, struct s_1429aea80_2 *a3)
{
    uint32_t v1, v3, v12;
    bool v2;
    uint64_t v4, v5, v6, v9, v10, v13, v14, v15, v18, v19;
    uint8_t v7, v8, v16, v17;
    struct class_14630ccc0 *v11;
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
    v11 = (struct class_14630ccc0 *)sub_144f97130(32);
    if (v11 != NULL) {
        v11->vt = ((struct class_14630ccc0_vtbl *)((void *)&g_14630ccc0));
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

void class_14630ccc0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5;
    uint16_t v3;
    struct s_1429aebf0_32 *v6, *v7;
    uint8_t local_40[10];
    uint8_t local_30[10];

    *(uint64_u *)local_30 = this->f0x10_64;
    *(uint16_u *)&local_30[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, local_30);
    } else {
        ((fn_t)v2)(local_40, v1, local_30);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint32_t)v3 << 4;
    v6 = (struct s_1429aebf0_32 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            do {
                v7->f0x0_32 = 0;
                v7->f0x8_64 = 0;
                v7 = ((struct s_140057970_32 *)(((char *)((void *)v7)) + 16));
            } while ((uint64_t)v7 != (uint64_t)v6 + v5);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        memcpy(v6, ((void *)(*(uint64_u *)local_40)), v5);
    }
    return;
}

void class_14630ccc0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4;
    uint16_t v3;
    struct s_1429aecb0_32 *v5, *v6;
    uint8_t local_28[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_28, v1);
    } else {
        ((fn_t)v2)(local_28, v1);
    }
    v3 = *(uint16_u *)&local_28[8];
    v4 = (uint32_t)v3 << 4;
    v5 = (struct s_1429aecb0_32 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            do {
                v6->f0x0_32 = 0;
                v6->f0x8_64 = 0;
                v6 = ((struct s_140057970_32 *)(((char *)((void *)v6)) + 16));
            } while ((uint64_t)v6 != (uint64_t)v5 + v4);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        memcpy(v5, ((void *)(*(uint64_u *)local_28)), v4);
    }
    return;
}

struct class_14630ccc0 *class_14630ccc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630ccc0_vtbl *)((void *)&g_14630ccc0));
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

struct class_14630cc50 *class_14630cc50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
