#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d1a3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140dbd340.h"
#include "unsorted/1426b9e50.h"
#include "unsorted/14270ff50.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"

int32_t sub_143d1a3d0(uint64_t a1, void *a2)
{
    uint64_t rsi;
    struct s_143d1a3d0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = (struct s_143d1a3d0_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a2, 44)(a2))), 0x2b1df484);
    if (v1 == NULL || (*(uint8_t *)(v1->f0x48_64 + 30) & 8) == 0) {
        v2 = 0;
    } else {
        v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v1)) + 128)));
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 != 0) {
            ((struct class_1462842c0 *)((struct class_1462842c0 *)&local_148))->ctor_2(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)));
            sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
            local_148 = (uint64_t)&g_1467149b0;
            v4 = (struct s_1450cb0e0_0 *)local_48;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, &local_48);
            }
            local_48 = 0;
            class_146209880__dtor((struct class_146209880 *)&local_148);
        }
    }
    return v2;
}
