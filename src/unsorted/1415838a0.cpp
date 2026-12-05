#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415838a0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/14060a980.h"
#include "unsorted/141583930.h"

void class_1465f6180::sub_1415838a0(void *a2, void *a3, int32_t a4)
{
    int32_t v1, v2;
    uint64_t v3, v5;
    uint32_t v4;
    void *v6;

    if ((uint8_t)sub_141583930(((struct s_14047f840_33 *)(this)), a2, (uint32_t)a4, 0.5f, 0x3f000000, 0) != 0) {
        v1 = this->f0x10_32;
        v2 = a4 < v1 ? a4 : v1;
        if (v2 >= 1) {
            v3 = 0;
            do {
                v4 = *(uint32_u *)(((char *)(a3)) + v3);
                v5 = sub_14060a980(v4);
                v6 = ((char *)((void *)this)) + (v3 << 3);
                *(uint16_u *)(((char *)(v6)) + 74) = v5;
                *(uint16_u *)(((char *)(v6)) + 72) = (uint16_t)sub_14060a890(v4);
                v3 = v3 + 8;
            } while ((uint64_t)(uint32_t)v2 << 3 != v3);
        }
    }
    return;
}
