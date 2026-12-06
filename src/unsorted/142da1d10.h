#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da1e40_0 s_14128b5a0_37
#define s_142da1d10_0 s_1400f9e50_32
#define s_142da1d90_0 s_142da1d10_0
#define s_142da1d90_32 s_140001440_32
#define s_142da1de0_0 s_140001440_32
#define s_142da1de0_16 s_140445720_32
#define s_142da1de0_32 s_1404295d0_0
#define s_142da1f00_0 s_14046d820_33

struct s_142da1e40_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1e40_32) == 40, "");
struct s_142da1f00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1f00_32) == 40, "");

struct s_1400f9e50_32;
struct s_1400f9e50_32;
struct s_140001440_32;
struct s_140445720_32;
struct s_14128b5a0_37;
struct s_14046d820_33;

void sub_142da1d10(struct s_142da1d10_0 *a1);
void sub_142da1d90(struct s_142da1d90_0 *a1);
struct s_142da1de0_16 *sub_142da1de0(struct s_142da1de0_0 *a1);
void sub_142da1e40(struct s_142da1e40_0 *a1);
void sub_142da1ec0(void);
void sub_142da1f00(struct s_142da1f00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
