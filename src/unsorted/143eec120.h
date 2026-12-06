#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eec120_1 s_140001140_32
#define s_143eec120_2 s_140001140_32

struct s_143eec120_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eec120_0) == 108, "");
struct s_143eec1a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eec1a0_0) == 16, "");
struct s_143eec1a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eec1a0_32) == 24, "");

struct s_143eec120_0;
struct s_140001140_32;
struct s_140001140_32;
struct s_143eec1a0_0;

int32_t sub_143eec120(struct s_143eec120_0 *a1, struct s_143eec120_1 *a2, struct s_143eec120_2 *a3);
int8_t sub_143eec1a0(struct s_143eec1a0_0 *a1);

#ifdef __cplusplus
}
#endif
