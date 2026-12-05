#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b1b620_32 s_142b15b80_32
#define s_142b1b620_33 s_140003c30_33
#define s_142b1b620_34 s_14092c7e0_0
#define s_142b1ba40_32 s_142b12ee0_32
#define s_142b1ba40_33 s_14092c7e0_0
#define s_142b1bc20_32 s_14004cb50_0
#define s_142b1bc20_33 s_1402276f0_1

struct s_142b1ba40_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1ba40_0) == 32, "");
struct s_142b1bc20_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1bc20_0) == 16, "");

struct s_142b1ba40_0;
struct s_142b1bc20_0;

uint64_t sub_142b1b620(uint32_t a1);
void *sub_142b1ba40(struct s_142b1ba40_0 *a1);
void *sub_142b1bc20(struct s_142b1bc20_0 *a1);

#ifdef __cplusplus
}
#endif
