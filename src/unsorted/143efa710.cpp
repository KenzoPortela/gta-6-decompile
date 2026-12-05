#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143efa710.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14011b580.h"
#include "unsorted/143efa500.h"
#include "unsorted/144e2a0d0.h"

void class_14655f650::vf11(uint64_t a2, struct s_14011b580_2 *a3, struct class_146699e40 *a4, uint64_t a5)
{
    struct s_143efa710_32 *v1;
    uint32_t v2;
    uint8_t local_58[12];
    uint8_t local_48[40];

    v1 = (struct s_143efa710_32 *)a5;
    sub_144e2ab00(((struct s_1405668f0_0 *)(local_48)), a4, ((struct s_140034e90_1 *)(this->f0x8_64)));
    v2 = v1->f0x8_32;
    *(uint64_u *)local_58 = v1->f0x0_64;
    *(uint32_u *)&local_58[8] = v2;
    sub_14011b580(((void *)(a2)), ((struct s_140075fa0_2 *)(local_48)), a3, ((uint64_t)(local_58)), 0x25327820, 0);
    sub_144e2aa90(local_48);
    return;
}
