#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c382b0_32 s_140001550_32
#define s_144c382b0_34 s_140003a10_33
#define s_144c382b0_35 s_140096f50_193

struct s_144c382b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c382b0_0) == 88, "");
struct s_144c382b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[136];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c382b0_33) == 156, "");

struct s_144c382b0_0;

int32_t sub_144c382b0(struct s_144c382b0_0 *a1);

#ifdef __cplusplus
}
#endif
