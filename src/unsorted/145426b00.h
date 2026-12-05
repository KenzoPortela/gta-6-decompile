#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145426b00_2 s_1400016d0_33
#define s_145426b00_0 s_1401f16c0_34
#define s_145426b00_1 s_140dcfda0_33
#define s_145426b00_32 s_140001000_32

struct s_145426b00_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145426b00_3) == 32, "");
struct s_145426b00_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145426b00_33) == 24, "");

struct s_1401f16c0_34;
struct s_140dcfda0_33;
struct s_1400016d0_33;
struct s_145426b00_3;

uint64_t sub_145426b00(struct s_145426b00_0 *a1, struct s_145426b00_1 *a2, struct s_145426b00_2 *a3, struct s_145426b00_3 *a4);

#ifdef __cplusplus
}
#endif
