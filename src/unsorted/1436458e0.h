#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436458f0_0 s_1400065c0_32
#define s_1436459b0_0 s_143645940_32
#define s_143645940_33 s_1400189b0_35

struct s_143645940_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645940_0) == 16, "");
struct s_143645940_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645940_32) == 72, "");

struct s_1400065c0_32;
struct s_143645940_0;
struct s_143645940_32;

void sub_1436458e0(struct s_1436458f0_0 *a1);
void sub_1436458f0(struct s_1436458f0_0 *a1);
void sub_143645940(struct s_143645940_0 *a1, uint64_t a2);
uint64_t sub_1436459b0(struct s_1436459b0_0 *a1);

#ifdef __cplusplus
}
#endif
