#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d96570.h"
#include "unsorted/140004b40.h"
#include "unsorted/141921000.h"
#include "unsorted/14194cf40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145cb83d0.h"

int32_t sub_141d96570(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t local_18;

    sub_140004b40(&g_1498c0e70);
    local_18 = 0;
    if ((uint8_t)sub_141921000(a1, &local_18) != 0) {
        v1 = (uint32_t)sub_145cb83d0(local_18, a2);
    } else {
        v1 = 0;
    }
    sub_144d9dab0(&g_1498c0e70);
    return v1;
}
