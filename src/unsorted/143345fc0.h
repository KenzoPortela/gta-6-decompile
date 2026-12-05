#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143345fc0_32 s_1400262f0_0
#define s_143346000_0 s_140003fc0_0
#define s_143346330_32 s_1419c6e80_58

struct s_143346b50_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143346b50_2) == 16, "");

struct s_140003fc0_0;
struct s_143346b50_2;

void sub_143345fc0(struct s_143346b50_2 *a1);
void sub_143345fe0(void *a1);
void sub_143346000(struct s_143346000_0 *a1, uint32_t a2);
uint128_t sub_143346330(uint64_t a1, void *a2, uint32_t a3);
void *sub_143346a50(uint32_t a1, void *a2, uint32_t a3);
void sub_143346b50(uint32_t a1, void *a2, struct s_143346b50_2 *a3);

#ifdef __cplusplus
}
#endif
