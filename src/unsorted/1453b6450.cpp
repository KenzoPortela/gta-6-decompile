#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b6450.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14006b940.h"
#include "unsorted/140757ff0.h"
#include "unsorted/140758390.h"
#include "unsorted/140def060.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/143cf00f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1451ae700.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1453b65a0.h"

void class_146629a40::vf7()
{
    uint8_t v1, v3, v5, v7;
    uint64_t v2, v6;
    struct s_1453b6450_32 *v4;
    struct s_1452dfd90_0 *v8;

    v1 = this->f0x681_8;
    if ((v1 & 8) == 0) {
        v2 = sub_140758390(this);
        v3 = (this->f0x681_8 & 0xf7) | ((uint8_t)v2 << 3);
    } else {
        v3 = v1;
    }
    v4 = (struct s_1453b6450_32 *)this->f0xb0_64;
    this->f0x681_8 = v3 & 0xfe;
    v5 = this->f0x680_8;
    if ((this->f0x120_8 & 1) != 0 || (v5 & 8) != 0) {
        v6 = sub_140758030(v4, ((struct s_140001440_32 *)(sub_1451ae700())));
        v7 = (uint8_t)v6 << 5;
    } else {
        v7 = 0;
    }
    this->f0x680_8 = (v5 & 0xdf) | v7;
    this->f0x190_64 = this->f0x188_64;
    this->f0x5e0_32 = this->f0x5dc_32;
    if (*(uint64_u *)&g_14aab7e70 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14aab7e70));
        if (v8 != NULL) {
            sub_1452dfd90(v8, &g_14aab7e70);
        }
        *(uint64_u *)&g_14aab7e70 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if ((uint8_t)sub_1453b65a0(v4, 8) != 0) {
        this->vt->vf3(this, 8);
        this->sub_140def060(v4);
        sub_144ec35b0(v4, 8, 0);
    }
    sub_1453b6590(((struct class_146543930 *)(sub_144ec34b0(v4->f0x9c_32)))); return;
}

void sub_1453b6590(struct s_1453b6590_0 *a1)
{
    a1->f0x20_32 = a1->f0x20_32 & *(uint32_u *)&g_1492e0eb0;
    return;
}
