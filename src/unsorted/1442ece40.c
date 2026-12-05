#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ece40.h"
#include "unsorted/140069d60.h"
#include "unsorted/141bb68d0.h"

int8_t sub_1442ece40(void *a1, struct s_1442ece40_1 *a2)
{
    struct s_141bb7f80_0 *v1;
    struct s_1442ece40_32 *v2;
    uint32_t local_c;

    v1 = (struct s_141bb7f80_0 *)a2->f0x58_64;
    if (v1 != NULL) {
        local_c = 0;
        if ((uint8_t)sub_141bb7f80(v1, &local_c) != 0) {
            v2 = *(ptr_u *)a1;
            return local_c == v2->f0x88_32;
        }
    }
    return 0;
}
