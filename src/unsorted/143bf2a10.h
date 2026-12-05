#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bf2a10_34 s_143bf2a10_1
#define s_143bf2a10_33 s_143bf2a10_32

struct s_143bf2a10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2a10_0) == 24, "");
struct s_143bf2a10_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2a10_1) == 248, "");
struct s_143bf2a10_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2a10_32) == 232, "");
struct s_143bf2a10_35 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2a10_35) == 224, "");

struct s_143bf2a10_0;
struct s_143bf2a10_1;

void sub_143bf2a10(struct s_143bf2a10_0 *a1, struct s_143bf2a10_1 *a2);

#ifdef __cplusplus
}
#endif
