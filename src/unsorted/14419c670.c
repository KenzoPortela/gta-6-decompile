#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419c670.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/144a1dd60.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14546b690.h"

int8_t sub_14419c670(struct s_14419c670_0 *a1, struct s_14419c670_1 *a2)
{
    struct s_14419c670_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_14419c670_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x18_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v2 = (struct s_14419c670_32 *)a1->f0x18_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, (void *)a1 + 24);
            }
            a1->f0x18_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    }
    sub_14546b690((void *)a1 + 24, sub_144a1dd60(0x8a018e34, a2));
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_1408e2250(a1, a2->f0x80_64);
    }
    return v3 != 0;
}
