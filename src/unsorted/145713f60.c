#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145713f60.h"
#include "unsorted/140049600.h"
#include "unsorted/140073030.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140433960.h"
#include "unsorted/140613120.h"
#include "unsorted/1407e4b60.h"
#include "unsorted/140d8f590.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/145309ff0.h"

void sub_145713f60(struct class_146353a90 *a1)
{
    uint64_t v1, v4;
    float v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_14a951a1c;
    v3 = *(float_u *)&g_14a951a18;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x25c_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    return;
}

int32_t sub_145713fc0(struct class_146353a90 *a1)
{
    uint64_t v1, v2;

    v1 = sub_145714090(a1, (void *)a1 + 112, 1);
    if (v1 == 0 || (a1->f0x24_8 & 1) == 0) {
        v1 = a1->f0x208_64;
        v2 = sub_145309ff0(a1, 11);
        if (v1 == 0) {
            return v2;
        }
    } else {
        v2 = sub_145309ff0(a1, 8);
    }
    a1->f0x58_64 = v1;
    return v2;
}

void sub_145714020(struct class_146353a90 *a1)
{
    uint64_t v1, v4;
    float v2, v3;

    sub_140d90f40(a1, a1->f0x8_32, 0);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_14a951a34;
    v3 = *(float_u *)&g_14a951a30;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x258_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    return;
}

uint64_t sub_145714090(struct s_145714090_0 *a1, struct s_145714090_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_145714090_32 *v2;
    struct s_140d92fd0_0 *v3;

    if (a3 == 0) {
        v1 = a1->f0x210_64;
    } else {
        v2 = (struct s_145714090_32 *)sub_140d914c0(*(uint64_u *)&g_149dc5c30 + 104, a2->f0x70_32);
        if (v2 != NULL) {
            v3 = (struct s_140d92fd0_0 *)sub_140d92c70(v2->f0x10_64, v2->f0x18_16, a2->f0x74_32);
            if (v3 != NULL) {
                v1 = sub_140d92fd0(v3, a2);
                a1->f0x210_64 = v1;
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
