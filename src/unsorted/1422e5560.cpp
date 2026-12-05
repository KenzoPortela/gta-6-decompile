#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e5560.h"
#include "unsorted/140063cc0.h"
#include "unsorted/140591410.h"
#include "unsorted/14100bc90.h"
#include "unsorted/14127ac00.h"
#include "unsorted/141975a30.h"
#include "unsorted/14224c010.h"

uint64_t class_1461ae860::vf6(uint64_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint64_t v1, v6, v14, v30;
    uint32_t v2, v5, v7, v8, v9, v10, v15, v19;
    int32_t v3;
    bool v4;
    float v11, v12, v13, v16, v17;
    struct s_1422e5560_32 *v18;
    void *v20, *v21, *v23, *v24, *v25, *v26, *v27;
    uint8_t v22, v28, v29;
    uint32_t local_78;
    uint32_t local_70;
    uint8_t local_50;
    uint8_t local_40[6];
    uint8_t local_38[6];

    if ((int32_t)a2 < 0) {
        v1 = 0;
    } else {
        v2 = this->f0x34_32;
        v3 = this->f0x30_32;
        v4 = v2 == 0;
        v5 = v4 ? (uint32_t)0xea60 : 1;
        if (((uint8_t)v3 & 1) == 0) {
            v6 = 0;
        } else {
            v7 = v4 ? (uint32_t)0x36ee80 : 60;
            v8 = (uint32_t)a2 % v7;
            v6 = (uint32_t)a2 / v7;
            a2 = v8;
        }
        v9 = (uint32_t)a2 / v5;
        v10 = (uint32_t)a2 % v5;
        if (((uint8_t)v3 & 4) != 0) {
            v11 = (float)(int32_t)v10 / (float)(int32_t)(v2 != 0 ? (uint32_t)0 : 1000);
            if (((uint8_t)v3 & 2) == 0) {
                v11 = v11 + 0.5f;
            }
            if (((uint8_t)v3 & 8) != 0) {
                if (this->f0x38_8 != 0) {
                    v12 = 1.0f;
                } else {
                    v12 = 10.0f;
                }
                v13 = (float)(int32_t)(int16_t)(v10 - (((v10 >> 3) * 8389) >> 20) * 1000) / v12;
                v14 = ((v10 >> 3) * 8389) >> 20;
                v15 = f32_to_i32_trunc(f32_round_floor(v13));
            } else {
                v14 = f32_to_i32_trunc(f32_round_floor(v11));
                v15 = 0;
            }
        } else if (((uint8_t)v3 & 8) == 0) {
            v14 = 0;
            v15 = 0;
        } else {
            if (this->f0x38_8 != 0) {
                v16 = 1.0f;
            } else {
                v16 = 10.0f;
            }
            v17 = (float)(int32_t)(int16_t)(v10 - (((v10 >> 3) * 8389) >> 20) * 1000) / v16 + 0.5f;
            v14 = ((v10 >> 3) * 8389) >> 20;
            v15 = f32_to_i32_trunc(f32_round_floor(v17));
        }
        local_50 = 0;
        v18 = (struct s_1422e5560_32 *)a6;
        v19 = (rbx & 0xffffffffffffff00) | a5;
        if (this->f0x39_8 != 1) {
            if (v3 > 13) {
                if (v3 == 14) {
                    v20 = (void *)"%d:%02d.%02d";
                    v21 = (void *)"%d:%02d.%03d";
                    v22 = this->f0x38_8;
                    local_78 = v15;
                    v23 = v22 != 0 ? v21 : v20;
                    v6 = v9;
                    goto L_b44;
                }
                if (v3 == 15) {
                    v24 = (void *)"%d:%02d:%02d.%02d";
                    v25 = (void *)"%d:%02d:%02d:%03d";
                    goto L_b34;
                }
            } else {
                if (v3 == 3) {
                    v23 = (void *)"%d:%02d";
                    v14 = v9;
                    goto L_b44;
                }
                if (v3 == 7) {
                    local_78 = v14;
                    v23 = (void *)"%d:%02d:%02d";
                    v14 = v9;
                    goto L_b44;
                }
            }
            v23 = (void *)"%d:%02d";
            v6 = v9;
            goto L_b44;
        }
        if (v3 > 13) {
            if (v3 == 14) {
                v26 = (void *)"%02d:%02d.%02d";
                v27 = (void *)"%02d:%02d.%03d";
                v28 = this->f0x38_8;
                local_78 = v15;
                v23 = v28 != 0 ? v27 : v26;
                v6 = v9;
                goto L_b44;
            }
            if (v3 == 15) {
                v24 = (void *)"%02d:%02d:%02d.%02d";
                v25 = (void *)"%02d:%02d:%02d:%03d";
                goto L_b34;
            }
        } else {
            if (v3 == 3) {
                v23 = (void *)"%02d:%02d";
                v14 = v9;
                goto L_b44;
            }
            if (v3 == 7) {
                local_78 = v14;
                v23 = (void *)"%02d:%02d:%02d";
                v14 = v9;
                goto L_b44;
            }
        }
        v23 = (void *)"%02d:%02d";
        v6 = v9;
        goto L_b44;
    L_b34:
        v29 = this->f0x38_8;
        local_70 = v15;
        local_78 = v14;
        v23 = v29 != 0 ? v25 : v24;
        v14 = v9;
    L_b44:
        sub_14224c010(&local_50, v23, v6, v14);
        *(uint32_u *)local_38 = 0;
        *(uint16_u *)&local_38[4] = 0xff01;
        v30 = (uint32_t)sub_14100beb0(&local_50);
        *(uint32_u *)local_40 = v18->f0x0_32;
        *(uint8_t *)&local_40[4] = v18->f0x4_8;
        *(uint8_t *)&local_40[5] = v18->f0x5_8;
        v1 = sub_140592930(a3, a4, v19, ((struct s_140063cc0_0 *)(local_40)), ((uint64_t)(&local_50)), v30, 11, ((uint64_t)(local_38)));
    }
    return v1;
}
