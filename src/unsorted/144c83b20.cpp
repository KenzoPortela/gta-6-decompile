#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c83b20.h"
#include "unsorted/140001000.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140095400.h"
#include "unsorted/1406f8830.h"
#include "unsorted/140882250.h"
#include "unsorted/140a64920.h"
#include "unsorted/140e16550.h"
#include "unsorted/1417fbb90.h"
#include "unsorted/1417fbc60.h"
#include "unsorted/1418b48c0.h"
#include "unsorted/1421493f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/1453597b0.h"

void class_14670e650::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c83b20_32 *v1;
    void *v2, *v15, *v16, *v22, *v29, *v30, *v31;
    struct s_144c83b20_33 *v3;
    struct s_144c83b20_35 *v4, *v18;
    uint64_t v5, v11, v13, v14, v17, v19, v25, v27, v28, v33, v34;
    struct s_144c83b20_36 *v6;
    uint16_t v7, v8, v9, v10, v21;
    struct s_144c83b20_37 *v12, *v20, *v23, *v26;
    uint8_t v24;
    struct s_144c83b20_38 *v32;
    float v35;
    struct s_144c83b20_39 *v36;
    struct s_1418b4b70_0 *v37;
    uint8_t local_50[9];
    uint64_t local_40;

    if (a3 != 1) {
        return;
    }
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
    v1 = (struct s_144c83b20_32 *)local_40;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e16550(v2) == 0) {
        return;
    }
    v3 = (struct s_144c83b20_33 *)sub_145227ef0(((struct class_1466cb1e0 *)(v1->f0x160_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1408822a0_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v4 != NULL) {
        v5 = VCALL(v4, 1)(v4);
        if (v5 == *(uint64_u *)&g_146dd6a20) {
            v6 = (struct s_144c83b20_36 *)sub_1417fbb90(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + 8));
            if (v6 != NULL) {
                v3->f0xad8_8 = v6->f0x0_8;
                v3->f0xadc_32 = v6->f0x4_32;
                v3->f0xae0_32 = v6->f0x8_32;
                if ((void *)&v3->f0xae8_64 != &v6->f0x10_64) {
                    v7 = v3->f0xaf0_16;
                    v8 = v6->f0x18_16;
                    if (v7 == v8 || v3->f0xaf2_16 == 0) {
                        v9 = v7;
                        v10 = v8;
                    } else {
                        v11 = v3->f0xae8_64;
                        if (v11 == 0) {
                            v9 = v7;
                            v10 = v8;
                        } else {
                            sub_144d9c130(v11);
                            v9 = v3->f0xaf0_16;
                            v10 = v6->f0x18_16;
                        }
                    }
                    if (v9 == v10) {
                        v12 = (struct s_144c83b20_37 *)v3->f0xae8_64;
                    } else {
                        v3->f0xaf0_16 = v10;
                        v3->f0xaf2_16 = v10;
                        if (v10 == 0) {
                            v3->f0xae8_64 = 0;
                            goto L_b21;
                        }
                        v13 = (uint32_t)v10 << 3;
                        v12 = (struct s_144c83b20_37 *)sub_144d9c140(4, v13);
                        v14 = 0;
                        do {
                            v15 = ((char *)((void *)v12)) + v14;
                            if (v15 != NULL) {
                                sub_1406f8830(((struct s_14012e600_0 *)(v15)));
                            }
                            v14 = v14 + 8;
                        } while (v13 != v14);
                        v3->f0xae8_64 = (uint64_t)v12;
                        v10 = v3->f0xaf0_16;
                    }
                    if (v10 != 0) {
                        v16 = (void *)v6->f0x10_64;
                        v17 = 0;
                        do {
                            *(uint64_u *)(((char *)((void *)v12)) + v17) = *(uint64_u *)(((char *)(v16)) + v17);
                            v17 = v17 + 8;
                        } while ((uint32_t)v10 << 3 != v17);
                    }
                }
            }
        }
    }
L_b21:
    v18 = ((struct s_1408822a0_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v18 == NULL) {
        return;
    }
    v19 = VCALL(v18, 1)(v18);
    if (v19 != *(uint64_u *)&g_146dd6a40) {
        return;
    }
    v3->f0xad8_8 = v3->f0xad8_8 | 0x10;
    v20 = (struct s_144c83b20_37 *)v3->f0xae8_64;
    v21 = v3->f0xaf0_16;
    if (v21 != 0) {
        v22 = ((char *)((void *)v20)) + ((uint64_t)v21 << 3);
        v23 = v20;
        v24 = 0;
        for (;;) {
            if (v23->f0x0_32 == 0x94e45f64) {
                v23->f0x4_8 = 0;
                v23 = ((struct s_1400554e0_0 *)(((char *)((void *)v23)) + 8));
                if (v23 == v22) break;
                v24 = 1;
            } else {
                v23 = ((struct s_1400554e0_0 *)(((char *)((void *)v23)) + 8));
                if (v23 == v22) {
                    if ((v24 & 1) != 0) goto L_b38;
                    goto L_144c83d14;
                }
            }
        }
        goto L_b38;
    }
L_144c83d14:
    if (v21 != v3->f0xaf2_16) {
        v25 = v21;
        v26 = v20;
        v27 = v21;
    } else {
        v28 = (uint64_t)v21 << 3;
        v26 = (struct s_144c83b20_37 *)sub_144d9c140(4, v28 + 128);
        memcpy(v26, v20, v28);
        v29 = ((char *)((void *)v26)) + v28;
        if (v26 != NULL) {
            sub_1406f8830(((struct s_14012e600_0 *)(v29)));
        }
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 8)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 16)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 24)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 32)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 40)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 48)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 56)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 64)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 72)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 80)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 88)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 96)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 104)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 112)));
        sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v29)) + 120)));
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        v3->f0xaf2_16 = v21 + 16;
        v3->f0xae8_64 = (uint64_t)v26;
        v25 = v3->f0xaf0_16;
        v27 = v25;
    }
    v3->f0xaf0_16 = (uint32_t)v25 + 1;
    v30 = ((char *)((void *)v26)) + (v27 << 3);
    *(uint32_u *)v30 = 0x94e45f64;
    *(uint8_t *)(((char *)(v30)) + 4) = 0;
L_b38:
    v31 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v31)), local_50);
    v32 = ((struct s_140095400_0 *)(*(ptr_u *)local_50));
    if (v32 == NULL) {
        v33 = 0;
    } else if ((uint32_t)VCALL(v32, 6)(v32)   != 2) {
        v33 = 0;
    } else {
        v33 = sub_1453597b0(((void *)(v32->f0x8_64)), 41);
    }
    v34 = *(uint64_u *)(this->f0x8_64 + 56) + 8;
    v35 = *(float_u *)v34;
    if (!(v35 > 0.0f)) {
        if (((uint8_t)v33 & (!f32_lessgreater(0.0f, v35) & !f32_unordered(0.0f, v35))) == 0) {
            return;
        }
    }
    v36 = (struct s_144c83b20_39 *)sub_14503fa30(((struct s_1403805c0_0 *)(v31)));
    if (v36 != NULL) {
        v37 = (struct s_1418b4b70_0 *)sub_144d9f7c0(v36->f0x9c_32);
        if (v37 != NULL) {
            *(uint32_u *)local_50 = (uint32_t)(uint64_t)this;
            *(uint8_t *)&local_50[8] = 1;
            *(uint32_u *)&local_50[4] = *(uint32_u *)v34;
            sub_1418b4b70(v37, ((struct s_1418b4b70_1 *)(local_50)), 3, 1);
        }
    }
    return;
}
