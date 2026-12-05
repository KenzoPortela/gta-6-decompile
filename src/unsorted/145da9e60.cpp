#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da9e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140ac0a80.h"
#include "unsorted/140ac0b10.h"
#include "unsorted/1413a07f0.h"
#include "unsorted/143bec1e0.h"
#include "unsorted/144f9f020.h"
#include "unsorted/1454bc500.h"

void class_14633f0a0::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_145da9e60_32 *v1;
    uint32_t v2, v3, v4;
    struct s_145da9e60_34 *v5;
    uint16_t v6;
    struct s_145da9e60_33 *v7;
    uint64_t v8;
    void *v9;

    v1 = (struct s_145da9e60_32 *)a2->f0x8_64;
    v2 = this->f0x8_32;
    v3 = this->f0xc_32;
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_144f9f020(v4) != 0) {
        v5 = (struct s_145da9e60_34 *)sub_1454bc500(v4);
        v6 = v5->f0x298_16;
        if (((uint8_t)v6 & 8) == 0) {
            v5->f0x298_16 = v6 | 8;
        }
        if (v2 != 0) {
            sub_140ac0a80(v5, v2);
        }
        if ((((uint8_t)(v3 >> 24) | (uint8_t)v3) & 1) != 0) {
            sub_14015dfe0(v5);
            sub_140ac0b10(v5, (uint8_t)((v3 >> 8) & 1), (uint8_t)((v3 >> 16) & 1), (~(uint8_t)v3 | (uint8_t)(v3 >> 24)) & 1); return;
        }
    } else {
        v7 = (struct s_145da9e60_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 51, 0, 0, 5);
        if (v7 == NULL) {
            return;
        }
        v8 = v7->f0x70_64;
        v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
        if (v8 != 0) {
            ((fn_t)v8)(v9);
        }
        if (v9 != NULL) {
            *(uint32_u *)v9 = v2;
            *(uint32_u *)(((char *)(v9)) + 4) = v3;
            *(ptr_u *)(((char *)(v9)) + 8) = v1;
        }
        v7->f0x60_64 = (uint64_t)sub_143bec1e0;
        v7->f0x68_64 = (uint64_t)sub_1408d04c0;
        v7->f0x70_64 = (uint64_t)sub_140004380;
    }
    return;
}
