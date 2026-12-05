#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418be9f0.h"
#include "unsorted/140005030.h"
#include "unsorted/142aec820.h"

uint64_t sub_1418be9f0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1418be9f0_32 *v2;
    uint16_t v3;
    struct s_1418be9f0_33 *v4;
    uint64_t v5, v6;
    void *v7;
    uint32_t v8, v9;

    *(uint32_u *)a1 = a3;
    v1 = a2 != 0;
    if (((a3 != 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_1418be9f0_32 *)sub_142af6770(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x30_16;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1418be9f0_33 *)v2->f0x28_64;
    v5 = v3;
    v2 = (struct s_1418be9f0_32 *)v4;
    do {
        v6 = v5 >> 1;
        v7 = (void *)v2 + (v6 << 3);
        v8 = *(uint32_u *)v7;
        v5 = v8 >= a3 ? v6 : ~v6 + v5;
        v2 = (struct s_1418be9f0_32 *)(v8 < a3 ? (uint64_t)v7 + 8 : (uint64_t)v2);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)v3 << 3) && *(uint32_u *)v2 == a3) {
        v9 = *(uint32_u *)((void *)v2 + 4);
        *(uint32_u *)a1 = v9;
        v2 = (struct s_1418be9f0_32 *)(uint64_t)v9;
    }
    return (uint64_t)v2;
}
