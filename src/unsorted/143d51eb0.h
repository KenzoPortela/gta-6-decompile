#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d51eb0_1 s_14002cd70_0
#define s_143d51eb0_33 s_14002eb40_35
#define s_143d51eb0_32 s_140038650_32
#define s_143d51eb0_34 s_140004330_32
#define s_143d51eb0_36 s_140145ca0_42
#define s_143d51eb0_37 s_140001440_32

struct s_143d51eb0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d51eb0_0) == 56, "");
struct s_143d51eb0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[16];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d51eb0_35) == 441, "");

struct s_143d51eb0_0;
struct s_14002cd70_0;

uint64_t sub_143d51eb0(struct s_143d51eb0_0 *a1, struct s_143d51eb0_1 *a2);

#ifdef __cplusplus
}
#endif
