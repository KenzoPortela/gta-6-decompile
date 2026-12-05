#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143740000.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f8220.h"
#include "unsorted/140a21470.h"
#include "unsorted/141dffd00.h"
#include "unsorted/1433ec150.h"
#include "unsorted/14373f690.h"

int8_t class_1465ede80::vf4(struct s_14373fa00_1 *a2)
{
    struct s_141dffd00_0 *v1;
    struct s_1433eff60_0 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_1;

    v1 = (struct s_141dffd00_0 *)a2->f0x60_64;
    if (v1 != NULL) {
        v2 = ((struct s_140a22ab0_1 *)(*(ptr_u *)&g_149df7ad8));
        local_1 = 0;
        v3 = sub_1433eff60(v2, v1, this->f0x10_32, ((uint64_t)(&local_1)));
        v4 = 1;
        if (v3 != 0 || (local_1 & 1) != 0) {
            return v4;
        }
    }
    return 0;
}
