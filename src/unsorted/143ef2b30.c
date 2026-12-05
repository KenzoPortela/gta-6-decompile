#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef2b30.h"
#include "unsorted/141a682b0.h"
#include "unsorted/143ed4790.h"

void sub_143ef2b30(void *a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149930768;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1498fa730, 0x18610e9ba7e03a5f, 0xcb9069ea, &local_8, 1, 80, 8, 0x8000000000000281, v1);
    v2 = *(uint32_u *)&g_1498fa74c;
    *(uint8_t *)&g_1498fa79c = *(uint8_t *)&g_1498fa79c | 0x80;
    *(uint32_u *)&g_149930768 = v2;
    return;
}
