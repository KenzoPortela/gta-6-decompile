#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399a570.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14399a700.h"
#include "unsorted/14399a720.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f91750.h"

uint64_t sub_14399a570(struct s_14399a570_0 *a1, uint16_t a2, uint16_t a3, uint32_t a4)
{
    struct s_14399a570_33 *v1;
    uint64_t v2, v4;
    struct s_14399a570_32 *v3;
    struct s_14399a570_35 *v5;
    struct s_14399a570_34 *v6;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_14399a570_33 *)(uint64_t)a2;
    if (a2 > 255) {
        if (a2 != 256) {
            if (a2 != 512) {
                return (uint64_t)v1;
            }
            v2 = sub_144f91750(a4);
            v3 = *(ptr_u *)&g_14ab83d78;
            v4 = sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, a3);
            v1 = (struct s_14399a570_33 *)sub_144e23bb0(a1->f0x9c_32);
            if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
                return (uint64_t)v1;
            }
            return sub_14399a6a0(a1, v2, v4);
        }
    } else {
        if (a2 == 4) {
            v5 = *(ptr_u *)&g_14ab83d78;
            v4 = sub_144f1ba00(v5->f0xc_32, v5->f0x10_64, a3);
            if (v4 == 0) {
                return v4;
            }
            v2 = sub_144f91750(a4);
            return sub_14399a6a0(a1, v2, v4);
        }
        if (a2 != 128) {
            return (uint64_t)v1;
        }
    }
    v6 = *(ptr_u *)&g_14ab83d78;
    v1 = (struct s_14399a570_33 *)sub_144f1ba00(v6->f0xc_32, v6->f0x10_64, a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_14399a700;
    *(ptr_u *)&local_48[8] = v1;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v1 = (struct s_14399a570_33 *)sub_1402e5b80(5, local_38);
    return (uint64_t)v1;
}

uint64_t sub_14399a6a0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = a2 == 0;
    if (((a3 == 0) | v1) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        *(ptr_u *)local_30 = a1;
        *(uint64_u *)&local_30[8] = a3;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_14399a720;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = sub_1402e5b80(4, local_20);
    }
    return v2;
}
