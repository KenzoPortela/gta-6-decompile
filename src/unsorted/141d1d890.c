#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1d890.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140004b40.h"
#include "unsorted/1414eb1c0.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141d1d890(uint32_t a1, struct s_141d1d890_1 *a2)
{
    uint64_t rbx;
    struct s_141d1d890_32 *v1;
    int32_t v2;
    uint64_t v3;

    sub_140004b40(&g_1498ad7c0);
    v1 = (struct s_141d1d890_32 *)sub_143dad2a0(a1);
    if (v1 == NULL) {
        sub_144d9dab0(&g_1498ad7c0);
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    }
    a2->f0x0_64 = v1->f0x0_64;
    if ((void *)v1 != a2) {
        v2 = v1->f0x20_32;
        a2->f0x20_32 = v2;
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint32_u *)((void *)a2 + v3 + 8) = *(uint32_u *)((void *)v1 + v3 + 8);
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    a2->f0x24_8 = v1->f0x24_8;
    sub_144d9dab0(&g_1498ad7c0);
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
}
