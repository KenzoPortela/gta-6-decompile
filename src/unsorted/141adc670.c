#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141adc670.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140327520.h"
#include "unsorted/140d95330.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/14192ce10.h"
#include "unsorted/14192df70.h"
#include "unsorted/14213c220.h"
#include "unsorted/144d9dab0.h"

void sub_141adc670(void *a1, struct s_141adc670_1 *a2)
{
    uint32_t local_4;

    local_4 = a2->f0x8_32;
    sub_141adc690(*(uint32_u *)a1, &local_4);
    return;
}

void sub_141adc690(uint32_t a1, void *a2)
{
    struct s_141adc690_32 *v1;
    void *v2, *v3, *v7;
    uint64_t v4, v6;
    struct s_141adc690_33 *v5;
    uint32_t v8;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_140004b40(&g_14a4a0280);
    local_2c = *(uint32_u *)a2;
    sub_14213c220(local_28, a1, &local_2c);
    v1 = *(ptr_u *)&local_28[8];
    if (v1 == NULL) {
        sub_144d9dab0(&g_14a4a0280);
        return;
    }
    if (v1->f0x18_8 == 0) {
        v2 = (void *)v1 + 16;
        sub_1413a4ce0(v2);
        if (v1->f0x14_32 != 0) {
            local_30 = *(uint32_u *)a2;
            sub_14192df70(v2, &local_30);
        }
    }
    v3 = *(ptr_u *)&g_14a4a0278;
    v4 = *(uint32_u *)&g_14a4a0274;
    v5 = v3 + (uint64_t)*(uint32_u *)local_28 * 48 + 48;
    v6 = v4 * 48 + (uint64_t)v3;
    if ((uint64_t)v5 != v6) {
        do {
            v7 = (void *)v5 - 32;
            *(uint64_u *)((void *)v5 - 48) = v5->f0x0_64;
            *(uint32_u *)((void *)v5 - 40) = v5->f0x8_32;
            sub_140d957a0(v7);
            sub_14192d780(v7, (void *)v5 + 16);
            v5 = (void *)v5 + 48;
        } while ((uint64_t)v5 != v6);
        v4 = *(uint32_u *)&g_14a4a0274;
        v3 = *(ptr_u *)&g_14a4a0278;
    }
    v8 = (uint32_t)v4 - 1;
    *(uint32_u *)&g_14a4a0274 = v8;
    sub_140d95680(v3 + (uint64_t)v8 * 48 + 16);
    sub_144d9dab0(&g_14a4a0280);
    return;
}
