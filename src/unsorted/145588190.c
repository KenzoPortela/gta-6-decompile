#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145588190.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14010ae60.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/144eb7620.h"

int32_t sub_145588190(struct s_145588190_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x40c_32 == *(uint32_u *)&g_14abbef44) {
        sub_144eb7620(a1);
    }
    v1 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
    if (v1 != 30) {
        return (uint32_t)(*(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 160) != 0);
    }
    return 0;
}
