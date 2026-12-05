#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a16e50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140531240.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/14415a380.h"
#include "unsorted/14415b9e0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14661bbb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a16e50_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = (struct s_141a16e50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = sub_141a16eb0(((struct s_140534050_33 *)(v2 + 160)), this->f0x1c_32);
        v4 = this->f0x14_32;
        if ((int32_t)v4 < 0 || v4 <= (uint32_t)v3) {
            v5 = this->f0x18_32;
            return (v5 >= (uint32_t)v3) | ((int32_t)v5 < 0);
        }
    }
    return 0;
}

int32_t sub_141a16eb0(struct s_141a16eb0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;
    struct s_14415a380_0 *v6;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x308_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = v2;
        if ((uint32_t)a2 != 0) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)((void *)a1)) + v3 + 672)) > (uint32_t)a2) {
                v2 = v4;
                break;
            }
        }
        v5 = ((char *)((void *)a1)) + v3;
        if (*(uint32_u *)(((char *)(v5)) + 656) != 1) {
            v4 = v2 + 1;
        } else {
            local_4c = *(uint32_u *)(((char *)(v5)) + 664);
            sub_14415b9e0(((struct s_1406fccd0_0 *)(local_48)), &local_4c);
            v6 = (struct s_14415a380_0 *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_48)));
            if (v6 != NULL) {
                v4 = v2 + (uint8_t)sub_14415a380(v6, (uint32_t)a2, 1, 1);
            }
            sub_1406fcd00(((struct s_1406fccd0_0 *)(local_48)));
        }
        v3 = v3 + 24;
        v2 = v4;
        if ((uint64_t)(((int64_t)v1 << 3) + ((int64_t)v1 << 4)) == v3) break;
        a2 = (uint32_t)a2;
    }
    return v2;
}
