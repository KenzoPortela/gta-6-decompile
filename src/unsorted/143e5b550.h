#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e5b550_32 s_140001440_34

struct s_143e5b550_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[172];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5b550_0) == 192, "");

struct s_143e5b550_0;

int32_t sub_143e5b550(struct s_143e5b550_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
