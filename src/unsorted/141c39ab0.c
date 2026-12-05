#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c39ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005970.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140193010.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1409dd790.h"
#include "unsorted/141c398a0.h"
#include "unsorted/1422f3600.h"
#include "unsorted/14292b600.h"

int8_t sub_141c39ab0(struct class_146397b60 *a1)
{
    uint64_t v1, v3, v4;
    struct s_141c39ab0_32 *v2;
    uint8_t v5;
    uint8_t local_41;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = *(uint64_u *)&g_1499aa6b8;
    v2 = (struct s_141c39ab0_32 *)sub_1403744e0(v1);
    v3 = sub_140005970((v1 & 0xffffffffffffff00) | v2->f0xe9_8);
    if ((uint8_t)v3 != 0) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1422f4220;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_41 = 0;
        local_40 = (uint64_t)&local_41;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        ((void (*)(FD_ANYARGS))sub_14292f4b0)(v2, local_38,   &v4);
        v5 = local_41;
        a1->f0x60_8 = v5;
        a1->f0x62_8 = 1;
        v3 = (v4 & 0xffffffffffffff00) | v5;
    }
    return v3;
}
