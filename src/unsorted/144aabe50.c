#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aabe50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140d35050.h"
#include "unsorted/142e237d0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14506ccf0.h"

void sub_144aabe50(struct s_144aabe50_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aabe50_32 *v3;
    struct s_14506ccf0_0 *v4;
    uint8_t local_39[1];
    uint8_t local_38[32];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aabe50_32 *)sub_140d35050(local_38);
        if (v3 != NULL) {
            v4 = (struct s_14506ccf0_0 *)sub_1450572a0(v3->f0x9c_32);
            if (v4 != NULL) {
                *(ptr_u *)local_38 = local_39;
                *(ptr_u *)&local_38[8] = (void *)sub_142e237d0;
                *(ptr_u *)&local_38[16] = (void *)sub_140004380;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_14506ccf0(v4, local_38);
            }
        }
    }
    return;
}
