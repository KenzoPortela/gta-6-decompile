#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cfa60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1437ac7c0.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1419cfa60(struct s_1441ca020_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint8_t local_32[2];

    v1 = (void *)a5;
    sub_140004b40(&g_14ab77b98);
    *(uint8_t *)local_32 = *(uint8_t *)v1;
    *(uint8_t *)&local_32[1] = *(uint8_t *)(v1 + 1);
    sub_1441ca020(a1, a2, a3, a4, local_32);
    return sub_144d9dab0(&g_14ab77b98);
}
