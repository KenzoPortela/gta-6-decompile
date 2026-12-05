#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d0020.h"
#include "unsorted/140051860.h"
#include "unsorted/1402190d0.h"
#include "unsorted/141c17f00.h"
#include "unsorted/143de05b0.h"
#include "unsorted/143dec830.h"
#include "unsorted/144f97130.h"

struct class_14654fde0 *class_14654fde0::ctor()
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = *(uint32_u *)&g_1498c1978;
    v2 = sub_1458d00b0(v1);
    v3 = *(uint32_u *)&g_1498c1974;
    v4 = sub_1458d00a0(v3);
    v5 = *(uint32_u *)&g_1498c1970;
    ((struct class_14654fd20 *)((struct class_14654fd20 *)this))->ctor(0, ((void *)(sub_1458d00a0(v5))), v5, v4, v3, v2, v1);
    this->vt = ((struct class_14654fde0_vtbl *)((void *)&g_14654fde0));
    return this;
}

uint64_t sub_1458d00a0(uint32_t a1)
{
    return sub_144f97130((uint64_t)a1 << 3);
}

uint64_t sub_1458d00b0(uint32_t a1)
{
    return sub_144f97130((uint64_t)a1 * 56);
}
