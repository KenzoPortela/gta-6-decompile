#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e33ae0_32 s_140d03110_0

struct s_142e33ed0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[26];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e33ed0_0) == 104, "");

struct s_142e33ed0_0;

void sub_142e33ae0(void *a1, uint32_t a2, uint8_t a3);
void sub_142e33ed0(struct s_142e33ed0_0 *a1);

#ifdef __cplusplus
}
#endif
