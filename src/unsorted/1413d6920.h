#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413d6920_0 s_14003afa0_32
#define s_1413d6920_33 s_1400019e0_34

struct s_1413d6920_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[3];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[15];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d6920_32) == 168, "");
struct s_1413d6a20_0 {
    uint8_t _pad_0x0[166];
    uint16_t f0xa6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d6a20_0) == 168, "");

struct class_1462e68f0;
struct s_14003afa0_32;
struct s_1413d6a20_0;

void sub_1413d6920(struct s_1413d6920_0 *a1, uint32_t a2, uint32_t a3);
void sub_1413d6a20(struct s_1413d6a20_0 *a1);

#ifdef __cplusplus
}
#endif
