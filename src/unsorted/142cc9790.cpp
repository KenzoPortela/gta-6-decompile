#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc9790.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1418da840.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142cc9720.h"
#include "unsorted/142cc9830.h"
#include "unsorted/144e6d7e0.h"

void class_146364080::vf19(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7;
    uint64_t v5;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = this->f0x10_32;
        if (v2 == 0) {
            return;
        }
        v3 = (uint32_t)sub_1418da840(v2);
        if (v3 == 0) {
            return;
        }
        v4 = v3;
    } else {
        v4 = v1;
    }
    v5 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
    if (v5 == 0) {
        return;
    }
    v6 = this->f0x18_32;
    v7 = this->f0x14_32;
    *(uint32_u *)local_48 = v4;
    *(uint64_u *)&local_48[8] = v5;
    *(ptr_u *)local_30 = local_48;
    *(ptr_u *)&local_30[8] = (void *)sub_142cc9830;
    *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
    *(uint32_u *)&local_48[16] = v7;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_48[20] = v6;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}
