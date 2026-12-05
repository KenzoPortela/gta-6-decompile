#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142df7670.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/1411174c0.h"
#include "unsorted/141910080.h"
#include "unsorted/1427fb870.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"

void class_14637de80::vf7()
{
    uint32_t v1, v2;
    struct s_142df7670_32 *v3;
    uint8_t local_138[12];
    uint8_t local_128[64];
    uint32_t local_e8;
    uint8_t local_68[64];

    v1 = this->f0xf0_32;
    sub_140ae4a50(((struct s_140ae4a50_0 *)(&local_e8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140ae40b0(((struct class_14637e0e0 *)(this)), ((struct s_140ae40b0_1 *)(&local_e8)));
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)&g_1478b1f14;
    }
    local_e8 = v2;
    this->f0xfc_32 = (uint32_t)sub_140ae45c0(((struct s_1400b9980_0 *)(&local_e8)), this->f0xfc_32);
    v3 = (struct s_142df7670_32 *)this->f0x18_64;
    if (((v1 != 0) | (v3 == NULL)) != 0 || v3->f0xa3_8 != 1) {
        if (this->f0x100_32 != 0) {
            sub_140ae5d10(((char *)((void *)this)) + 256);
        }
    } else if (this->f0x100_32 == 0) {
        sub_1411174c0(((struct s_1402e1a80_40 *)(local_138)));
        sub_145072400(((struct s_1400ff690_0 *)(local_128)), ((struct s_1404e9720_34 *)(local_68)));
        *(uint32_u *)&local_138[8] = 2;
        this->f0x100_32 = (uint32_t)sub_140ae5f50(((struct s_140ae5f50_0 *)(local_138)));
    }
    return;
}
