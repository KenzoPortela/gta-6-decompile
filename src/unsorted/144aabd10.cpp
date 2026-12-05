#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aabd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400f0220.h"
#include "unsorted/140300240.h"
#include "unsorted/140d35050.h"
#include "unsorted/1432ea800.h"
#include "unsorted/1432ea830.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e68240.h"

void sub_144aabd10(void *a1, struct s_144aabd10_1 *a2)
{
    uint64_t v1, v2;
    struct s_144aabd10_32 *v3;
    struct s_144e68240_0 *v4;
    uint8_t local_50[40];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = (struct s_144aabd10_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_50)));
    if (v3 != NULL) {
        v4 = (struct s_144e68240_0 *)sub_144e68150(v3->f0x9c_32);
        if (v4 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_69();
            if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_50))) != 0) {
                sub_1432ea830(((void *)(*(uint64_u *)&local_50[32])), a1);
                return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
