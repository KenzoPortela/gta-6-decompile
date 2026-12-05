#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145388e60_33 s_1400016d0_33
#define s_145388e60_0 s_1404ce510_0
#define s_145388e60_34 s_140051d40_34
#define s_145388e60_35 s_140001440_34
#define s_145388e60_37 s_1400dbe70_16

struct s_145388e60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145388e60_32) == 184, "");
struct s_145388e60_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145388e60_36) == 112, "");

struct s_1404ce510_0;

void sub_145388e60(struct s_145388e60_0 *a1);

#ifdef __cplusplus
}
#endif
