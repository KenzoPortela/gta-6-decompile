#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438c1c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141045f60.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/141fd88e0.h"
#include "unsorted/1438c1fd0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450bc930.h"

void class_1465176b0::vf31()
{
    uint8_t v1, v3;
    struct s_1438c1c60_32 *v2;
    struct s_14098c210_0 *v4;
    uint8_t local_48[9];
    uint8_t local_38[32];

    v1 = this->f0x100_32;
    if ((v1 & 4) != 0) {
        return;
    }
    v2 = (struct s_1438c1c60_32 *)this->f0x10_64;
    if (v2 != NULL) {
        if ((v1 & 2) != 0) {
            v3 = 1;
        } else {
            v3 = *(uint8_t *)(sub_144da10f0(v2->f0x9c_32) + 3505);
        }
        sub_141fd88e0(v2);
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_1438c1fd0;
        *(ptr_u *)local_48 = v2;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(uint8_t *)&local_48[8] = v3;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        v4 = (struct s_14098c210_0 *)sub_1450bcca0(v2->f0x9c_32);
        if (v4 != NULL) {
            sub_14098c210(v4, 0, 0);
        }
    }
    sub_1417df0c0(((struct s_140341340_1 *)(((char *)((void *)this)) + 264)));
    this->f0x168_16 = 0;
    this->f0x100_32 = 4;
    return;
}
