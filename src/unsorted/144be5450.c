#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be5450.h"
#include "unsorted/140001000.h"
#include "unsorted/140a01db0.h"
#include "unsorted/140ee5e60.h"
#include "unsorted/140ee5f40.h"
#include "unsorted/1419e6220.h"
#include "unsorted/144d9f7c0.h"

void sub_144be5450(void *a1, uint32_t a2, struct s_144be5450_2 *a3)
{
    uint64_t v1;
    struct s_144be5450_32 *v2;
    uint32_t v3;
    struct s_144be5450_33 *v4;

    v1 = sub_1419e6220(a2);
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = (struct s_144be5450_32 *)sub_140a01db0(*(uint32_u *)v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x4_32;
    }
    *(uint32_u *)a1 = v3;
    if (a3 == NULL) {
        return;
    }
    v4 = (struct s_144be5450_33 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_140ee5f40(v4->f0x2128_64, v3) != 0) {
            return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
