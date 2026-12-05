#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdd660.h"
#include "unsorted/140001000.h"
#include "unsorted/140a36880.h"
#include "unsorted/1452da260.h"

uint64_t sub_143cdd660(struct s_1452da260_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1, v7;
    void *v2;
    uint32_t v3, v4, v6, v9;
    uint64_t v5, v8;

    v1 = a1 == NULL;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    if (((a2 == 0) | v1) != 0) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)&g_149e407a8;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = v3 - 1;
    v2 = *(ptr_u *)&g_149e407b0;
    v5 = v4 & a2;
    v6 = *(uint32_u *)(v2 + v5 * 56);
    if (((v6 == a2) | (v6 == 0)) != 0) {
        v7 = v6 != 0;
    } else {
        do {
            v5 = ((uint32_t)((v5 * 56 + ((uint64_t)v2 + 56) - (uint64_t)v2) >> 3) * 0xb6db6db7) & v4;
            v8 = v5 * 56;
            v9 = *(uint32_u *)(v2 + v8);
            v7 = v9 != 0;
        } while (v9 != 0 && v9 != a2);
    }
    if (v7 != 0) {
        v2 = (void *)sub_1452da260(a1);
        if (v2 != NULL) {
            *(uint32_u *)(v2 + 6140) = a2;
        }
    }
    return (uint64_t)v2;
}
