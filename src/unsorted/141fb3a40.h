#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb3a40_1 s_140004430_0
#define s_141fb3a40_35 s_140032520_39
#define s_141fb3a40_32 s_14002eb40_36
#define s_141fb3a40_33 s_14002eb40_36
#define s_141fb3a40_34 s_14005a470_37
#define s_141fb3a40_37 s_14002eb40_36

struct s_141fb3a40_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[422];
    uint16_t f0x1b0_16;
    uint8_t _pad_0x1b2[4];
    uint16_t f0x1b6_16;
    uint16_t f0x1b8_16;
    uint8_t _pad_0x1ba[6];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb3a40_0) == 464, "");
struct s_141fb3a40_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb3a40_36) == 16, "");

struct s_141fb3a40_0;
struct s_140004430_0;

void sub_141fb3a40(struct s_141fb3a40_0 *a1, struct s_141fb3a40_1 *a2);

#ifdef __cplusplus
}
#endif
