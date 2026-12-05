#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e8560.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140fa1350.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/145647140.h"

int8_t class_14660a4f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e8560_32 *v1;
    uint64_t v2, v5, v8;
    void *v3, *v6;
    uint32_t v4, v7;
    uint8_t local_228[512];
    uint8_t local_28[16];

    v1 = (struct s_1420e8560_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450a16e0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_28[8] = local_228;
    *(uint64_u *)local_28 = 128;
    sub_140fa1680(((struct s_1407c6c60_1 *)(v2 + 200)), this->f0x14_32, 7, ((struct s_140003fc0_0 *)(local_28)));
    v3 = *(ptr_u *)&local_28[8];
    v4 = *(uint32_u *)&local_28[4];
    v5 = (uint64_t)v4 << 2;
    v6 = ((char *)(v3)) + v5;
    if (v4 == 0) {
        return v3 != v6;
    }
    v7 = this->f0x1c_32;
    v8 = 0;
    do {
        if (*(uint32_u *)(((char *)(v3)) + v8) == v7) {
            return 0;
        }
        v8 = v8 + 4;
    } while (v5 != v8);
    do {
        if (*(uint32_u *)v3 == this->f0x18_32) {
            return v3 != v6;
        }
        v3 = ((char *)(v3)) + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    v3 = v6;
    return v3 != v6;
}
