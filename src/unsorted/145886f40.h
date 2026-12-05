#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145886f50_32 s_140001550_32
#define s_145886f50_33 s_140003a10_33
#define s_145886f50_34 s_140003fc0_33

struct s_145886f50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145886f50_0) == 39, "");

struct s_145886f50_0;

void sub_145886f40(uint64_t a1, struct s_145886f50_0 *a2);
struct s_145886f50_0 *sub_145886f50(struct s_145886f50_0 *a1);

#ifdef __cplusplus
}
#endif
