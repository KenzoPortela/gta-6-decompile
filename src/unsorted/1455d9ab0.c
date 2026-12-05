#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d9ab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076c60.h"
#include "unsorted/14143b1a0.h"
#include "unsorted/14390b4a0.h"

int32_t sub_1455d9ab0(void)
{
    struct s_1455d9ab0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_1455d9ab0_35 *v6;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x78_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x70_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v5 = v5 + ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v3 + v4) + 32) + 622) >> 1) & 1);
            v4 = v4 + 8;
            if ((uint32_t)v2 << 3 == v4) {
                v6 = *(ptr_u *)&g_14a95dee0;
                return (uint16_t)((uint16_t)(((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8) + v1->f0x7a_16) + (v6->f0x20bbc_16 + (v5 + v6->f0x140_32 - v6->f0x136_16));
            }
        }
    }
    v5 = 0;
    v6 = *(ptr_u *)&g_14a95dee0;
    return (uint16_t)((uint16_t)(((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8) + v1->f0x7a_16) + (v6->f0x20bbc_16 + (v5 + v6->f0x140_32 - v6->f0x136_16));
}
