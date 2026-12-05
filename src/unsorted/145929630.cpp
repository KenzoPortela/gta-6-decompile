#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145929630.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140c8aa30.h"
#include "unsorted/14111fb20.h"
#include "unsorted/1413f4d30.h"
#include "unsorted/142ad7c80.h"
#include "unsorted/142ad7cb0.h"
#include "unsorted/1459296e0.h"

void class_146325500::vf1(void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_14111fcd0_0 *v4;
    uint64_t local_58;
    uint8_t local_50[32];

    sub_14111fcd0(((struct s_14111fcd0_0 *)(*(uint64_u *)a2)));
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = ((struct s_14111fcd0_0 *)(*(ptr_u *)a2));
            v5 = sub_140c8aa30(*(uint32_u *)(((char *)(v2)) + v3), 0);
            sub_1459296e0(v4, (uint32_t)v5);
            v3 = v3 + 4;
        } while ((uint32_t)v1 << 2 != v3);
    }
    *(ptr_u *)local_50 = &local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_142ad7cb0;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    local_58 = (uint64_t)this;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1413f4d30(this->f0x28_32, this->f0x2c_32, this->f0x20_16, a2, ((uint64_t)(local_50)));
    return;
}
