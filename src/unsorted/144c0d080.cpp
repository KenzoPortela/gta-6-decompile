#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0d080.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140a54d90.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/14179d200.h"
#include "unsorted/141d7b380.h"
#include "unsorted/143162910.h"
#include "unsorted/143164770.h"
#include "unsorted/144bfd530.h"
#include "unsorted/144da3550.h"
#include "unsorted/144f61f00.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1455db8cc.h"

void sub_144c0d080(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_144c0d090(a1, a2, a3, a4, a5, a6); return;
}

void sub_144c0d090(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint8_t v1, v2;
    void *v3;
    struct s_144c0d090_34 *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_70;
    uint8_t local_68[28];
    uint8_t local_4c[20];

    if ((uint8_t)sub_141d7b380() != 0) {
        v1 = a5;
        v2 = a6 & v1;
        if (v2 == 1) {
            if (sub_140a54d90() != 0) {
                v3 = (void *)sub_140a54d90();
                if ((uint8_t)VCALL(v3, 29)(v3)   == 0) goto L_b13;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_68[8] = 0;
            if (v4->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_68[8] = 0;
        }
        sub_14525fbb0(local_4c);
        *(uint32_u *)&local_4c[16] = 0;
        *(uint64_u *)&local_4c[8] = 0;
        *(uint64_u *)&local_68[16] = a3;
        *(uint32_u *)local_68 = a2;
        *(uint32_u *)&local_68[24] = a4;
        *(uint8_t *)&local_4c[16] = v1;
        sub_144f61f00(local_88);
        *(uint32_u *)&local_4c[12] = *(uint32_u *)local_88;
        ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_88))->ctor_2();
        sub_14179d200(((struct class_1463cdd30 *)(local_88)), ((struct s_14179d200_1 *)(local_68)), (uint32_t)((rbx & 0xffffffffffffff00) | v2));
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_88[8]) != 0) {
            local_70 = *(uint64_u *)&local_88[8];
            sub_144bfd530(a1, &local_70);
            v5 = *(uint64_u *)a1;
            v6 = *(uint64_u *)&g_14abce178;
            local_90 = v5;
            if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) == 1) {
                v7 = *(uint64_u *)&g_14abce1e8;
                v8 = (uint64_t)&local_90 - v7;
                if (((v8 > 0xffffff) | ((uint64_t)&local_90 < v7)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                }
            }
            sub_143164770(*(uint64_u *)&local_88[8], &local_90);
            return;
        }
    }
L_b13:
    v9 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v9 != 0) {
        return;
    }
    v10 = *(uint64_u *)&g_14abce1e8;
    v11 = (uint64_t)a1 - v10;
    if (((v11 > 0xffffff) | ((uint64_t)a1 < v10)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
    return;
}
