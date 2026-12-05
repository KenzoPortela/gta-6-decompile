#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a91b0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140655950.h"

int32_t sub_1438a91b0(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1438a91b0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        v2 = (struct s_1438a91b0_32 *)sub_140655950(a2);
        if (v2 == NULL || v2->f0x18_64 == 0) {
            v1 = 0;
        }
    }
    return v1;
}
