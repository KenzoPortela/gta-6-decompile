#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aeb590_16 s_1406b19e0_16
#define s_141b7dba0_0 s_140450a80_32

struct s_141b7db10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7db10_0) == 16, "");
struct s_141b7db10_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7db10_32) == 20, "");

struct s_1406b19e0_16;
struct s_141b7db10_0;
struct s_140450a80_32;

struct s_140aeb590_16 *sub_141b7db10(struct s_141b7db10_0 *a1);
struct s_140aeb590_16 *sub_141b7db40(struct s_141b7dba0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
