#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aecec0_32 s_140001550_32
#define s_141aecec0_33 s_140003a10_33
#define s_141aecec0_34 s_140003fc0_33
#define s_141aecec0_35 s_140003a10_33

struct s_141aecec0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[384];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aecec0_0) == 508, "");
#define s_141aece30_32 class_146628a10

struct s_141aecec0_0;

extern uint64_t g_147894ee8;

struct s_141aecec0_0 *sub_141aece30(void);
struct s_141aecec0_0 *sub_141aecec0(struct s_141aecec0_0 *a1);

#ifdef __cplusplus
}
#endif
