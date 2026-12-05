#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa3980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140d35050.h"
#include "unsorted/1430ef160.h"
#include "unsorted/1449b0690.h"
#include "unsorted/144dc06e0.h"

void sub_144aa3980(struct s_144aa3980_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa3980_32 *v3;
    struct s_144aa3980_33 *v4;
    struct s_1430ef160_0 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3980_32 *)sub_140d35050(local_18);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 9) <= 2) {
        v4 = (struct s_144aa3980_33 *)sub_144dc4490(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1430ef160_0 *)v4->f0x3e80_64;
            if (v5 != NULL) {
                sub_1430ef160(v5, a2 ^ 1); return;
            }
        }
    }
    return;
}
