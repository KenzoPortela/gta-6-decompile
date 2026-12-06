#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14491f4e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401938d0.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/1407ffe40.h"
#include "unsorted/1410eb010.h"
#include "unsorted/141209190.h"
#include "unsorted/1416dcbd0.h"
#include "unsorted/1418cdd00.h"
#include "unsorted/141bea5b0.h"
#include "unsorted/1448db240.h"
#include "unsorted/1449085c0.h"
#include "unsorted/14491f6c0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145647140.h"

uint64_t class_14669c4c0::vf3()
{
    struct s_144ffb1c0_0 *v1;
    void *v2, *v5;
    struct s_14491f4e0_36 *v3;
    struct s_1410eb190_16 *v4;
    uint8_t local_3b88[29];
    uint8_t local_3b68[12];
    uint8_t local_3b58[15144];

    __chkstk();
    sub_14490aac0(this->f0x10_64, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), 0xe4df46d5, *(uint32_u *)(this->f0x20_64 + 268));
    sub_144921030(this->f0x20_64, this->f0x28_64, 6);
    v1 = (struct s_144ffb1c0_0 *)sub_14036ec00(this->f0x10_64);
    *(uint64_u *)local_3b88 = 0;
    *(uint32_u *)&local_3b88[8] = 4;
    *(uint32_u *)&local_3b88[24] = 0;
    *(uint8_t *)&local_3b88[28] = 0;
    *(uint64_u *)&local_3b88[16] = 0xffffffff00000000;
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v3 = (struct s_14491f4e0_36 *)sub_14036f1c0(*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48));
    if ((v3->f0x90_8 & 1) != 0) {
        *(uint32_u *)local_3b68 = 3;
        *(uint64_u *)&local_3b68[4] = 0x3f40000000000000;
        v3 = (struct s_14491f4e0_36 *)sub_1418cdd00(this, local_3b68, local_3b88, 0);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v4 = (struct s_1410eb190_16 *)sub_141beae30(this, sub_14037bcb0(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)));
            this->f0xe0_64 = (uint64_t)v4;
            sub_144ffb190(v1, 0x50506222, v4, 1);
            v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)local_3b68))->ctor(*(uint64_u *)(v5 + ((uint64_t)*(uint8_t *)(v5 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, this->f0xe0_64);
            if ((uint8_t)sub_1416dcda0(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)) == 0) {
                if ((uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)local_3b68))->vf63() == 0) {
                    this->f0x61_8 = 0;
                } else {
                    this->f0x61_8 = 2;
                }
            } else {
                this->f0x61_8 = 3;
            }
            this->f0x62_8 = this->f0x62_8 & 0xfd;
            *(ptr_u *)local_3b68 = (void *)&g_146696f80;
            v3 = (struct s_14491f4e0_36 *)sub_144e2aa90(local_3b58);
            return (uint64_t)v3;
        }
    }
    this->f0x61_8 = 4;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return (uint64_t)v3;
}
