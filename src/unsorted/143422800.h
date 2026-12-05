#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143422800_1 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143422800_1) == 304, "");
struct s_143422800_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143422800_32) == 84, "");

struct s_143422800_1;

int32_t sub_143422800(uint64_t a1, struct s_143422800_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
