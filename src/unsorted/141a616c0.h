#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a616c0_0 s_140594db0_1
#define s_141a61780_16 s_14006eb50_1
#define s_141a61780_32 s_14006eb50_1

struct s_141a61710_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a61710_0) == 32, "");
struct s_141a61710_16 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a61710_16) == 24, "");
struct s_141a61710_32 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a61710_32) == 24, "");
struct s_141a61710_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a61710_33) == 16, "");

struct s_140594db0_1;
struct s_141a61710_0;
struct s_141a61710_16;
struct s_14006eb50_1;

struct s_141a616c0_0 *sub_141a616c0(struct s_141a616c0_0 *a1);
struct s_141a61710_16 *sub_141a61710(struct s_141a61710_0 *a1, uint32_t a2);
struct s_141a61780_16 *sub_141a61780(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
