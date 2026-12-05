#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141832460.h"
#include "unsorted/1402656b0.h"
#include "unsorted/144d9f7c0.h"

uint64_t sub_141832460(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    struct s_141832460_32 *v3;
    int32_t v4;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = (struct s_141832460_32 *)sub_144d9f7c0(a2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x16f0_32;
    if (v4 > -668482598) {
        if (v4 != -530524 && v4 != -668482597) {
            return (uint32_t)v4;
        }
    } else if (v4 != -1415276238 && v4 != -1115154469) {
        return (uint32_t)v4;
    }
    *(uint128_t *)a3 = v2;
    *(uint32_u *)a4 = 0x40400000;
    *(uint32_u *)v1 = 0x41c80000;
    return (uint64_t)v1;
}
