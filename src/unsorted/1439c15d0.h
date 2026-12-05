#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c1610_32 s_140001550_32
#define s_1439c1610_33 s_140003a10_33
#define s_1439c1610_34 s_140003fc0_33
#define s_1439c1610_36 s_1400189b0_35

struct s_1439c1610_0 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[2428];
    uint32_t f0xcc4_32;
    uint64_t f0xcc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1610_0) == 3280, "");
struct s_1439c1610_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1610_35) == 32, "");

struct s_1439c1610_0;

void sub_1439c15d0(uint64_t a1, uint32_t a2);
int32_t sub_1439c1610(struct s_1439c1610_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
