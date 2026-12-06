#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256f080_1 s_14256ef00_32
#define s_14256f160_32 s_140001550_32
#define s_14256f160_33 s_140003a10_33
#define s_14256f160_34 s_140003fc0_33

struct s_14256f160_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[80];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256f160_0) == 220, "");

struct s_14256ef00_32;
struct s_14256f160_0;

struct s_14256f160_0 *sub_14256f040(void);
void sub_14256f070(uint64_t a1, struct s_14256f160_0 *a2);
void sub_14256f080(uint64_t a1, struct s_14256f080_1 *a2);
struct s_14256f160_0 *sub_14256f160(struct s_14256f160_0 *a1);

#ifdef __cplusplus
}
#endif
