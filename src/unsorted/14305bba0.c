#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14305bba0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14034fa30.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140e28840.h"
#include "unsorted/14120a580.h"
#include "unsorted/1417773b0.h"
#include "unsorted/14598ee90.h"
#include "unsorted/145a30d70.h"
#include "unsorted/145b74a10.h"
#include "unsorted/145d28b50.h"
#include "unsorted/145ed25c0.h"

void sub_14305bba0(struct s_145b74a10_0 *a1, uint32_t a2, struct s_14120a580_1 *a3)
{
    struct s_14305bba0_32 *v1;
    struct s_14120a580_1 *v2;
    struct s_145990a80_0 *v3;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_148efed98;
    v2 = (struct s_14120a580_1 *)sub_1400ff260(v1->f0x58_64, v1->f0x60_16, a2);
    if (v2 != NULL) {
        v3 = (struct s_145990a80_0 *)sub_145b74a10(a1, sub_145d28b50(a3, v2));
        if (v3 != NULL) {
            sub_145990a80(v3, v2, 0, a3);
            *(uint64_u *)local_28 = 0;
            *(ptr_u *)&local_28[8] = (void *)sub_145a30fb0;
            sub_145ed25c0(v3, local_28);
        }
    }
    return;
}
