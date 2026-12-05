#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142062b00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c0340.h"
#include "unsorted/141416b90.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/144ead3c0.h"

int32_t class_146516590::vf29()
{
    struct s_142062b00_32 *v1;
    uint16_t local_1c;

    v1 = (struct s_142062b00_32 *)this->f0x10_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        sub_1400c0340(&local_1c, v1->f0x9c_32);
        if ((int16_t)local_1c < 0) {
            sub_1417df960(((struct s_1418c7be0_0 *)(((char *)((void *)this)) + 832)), v1);
        }
    }
    sub_1417de490(v1, ((char *)((void *)this)) + 762, ((char *)((void *)this)) + 764);
    return 0;
}
