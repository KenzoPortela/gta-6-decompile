#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145451e40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140a53010.h"
#include "unsorted/140a53050.h"
#include "unsorted/140a53090.h"
#include "unsorted/145647140.h"

void class_1463c2af0::sub_145451e40()
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3, v7;
    uint8_t v4, v8;
    uint8_t local_1278[32];
    uint8_t local_1258[32];
    uint8_t local_1238[8];
    uint8_t local_1230[1536];
    uint8_t local_c30[8];
    uint8_t local_c28[3072];

    __chkstk();
    *(uint64_u *)local_c30 = 64;
    *(uint64_u *)local_1238 = 32;
    this->vt->vf178(this, local_c30, local_1238);
    sub_140a530a0(((struct s_1400199d0_0 *)(this->f0x280_64)), *(uint32_u *)&local_c30[4]);
    if (*(uint32_u *)&local_c30[4] != 0) {
        v1 = (uint64_t)local_c28;
        v2 = 0;
        do {
            v3 = *(uint32_u *)v1;
            v4 = *(uint8_t *)(v1 + 40) & 1;
            *(v256_u *)local_1258 = *(v256_u *)(v1 + 8);
            sub_140a53010(((struct s_1400199d0_0 *)(this->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1104)), v3, local_1258, v4);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < *(uint32_u *)&local_c30[4]);
    }
    sub_140a53090(((struct s_1400199d0_0 *)(this->f0x280_64)), *(uint32_u *)&local_1238[4]);
    if (*(uint32_u *)&local_1238[4] != 0) {
        v5 = (uint64_t)local_1230;
        v6 = 0;
        do {
            v7 = *(uint32_u *)v5;
            v8 = *(uint8_t *)(v5 + 40) & 1;
            *(v256_u *)local_1278 = *(v256_u *)(v5 + 8);
            sub_140a53050(((struct s_1400199d0_0 *)(this->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1128)), v7, local_1278, v8, 1);
            v6 = v6 + 1;
            v5 = v5 + 48;
        } while (v6 < *(uint32_u *)&local_1238[4]);
    }
    return;
}
