#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b5560.h"
#include "unsorted/14044f270.h"
#include "unsorted/140737800.h"
#include "unsorted/144a1dd30.h"
#include "unsorted/145073c10.h"
#include "unsorted/1453af7f0.h"

uint64_t class_1465ae260::vf13()
{
    struct s_1420b5560_32 *v1;
    void *v2, *v5;
    uint16_t v3;
    uint64_t v4;
    struct s_144a1dd30_0 *v6;

    v1 = (struct s_1420b5560_32 *)class_1465adee0__vf13((struct class_1465adee0 *)this);
    v2 = (void *)this->f0x238_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420b5560_32 *)VCALL(v2, 1)(v2, 0x4f1daeb);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420b5560_32 *)sub_145073c10();
    v3 = v1->f0x338_16;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = 0;
    do {
        v5 = (void *)v1->f0x330_64;
        v6 = ((struct s_144a1dd30_0 *)(*(ptr_u *)(((char *)(v5)) + v4 + 16)));
        if (v6 != NULL) {
            v5 = (void *)sub_144a1dd30(v6);
        }
        v4 = v4 + 32;
    } while ((uint32_t)v3 << 5 != v4);
    return (uint64_t)v5;
}
