#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14169da90.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1418e4cd0.h"

void *sub_14169da90(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint32_t local_10;
    uint32_t local_c;

    local_c = a1;
    sub_1418e4ea0(&local_10, &local_c);
    v1 = local_10;
    if ((uint8_t)sub_1418e4e30(v1) != 0) {
        v2 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v1);
        if (v2 != NULL) {
            return *(ptr_u *)v2;
        }
    }
    return NULL;
}
