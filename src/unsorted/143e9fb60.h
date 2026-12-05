#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9fb80_34 s_14018d010_32
#define s_143e9fb80_35 s_1400ca9a0_35
#define s_143e9fb80_37 s_14003b570_1
#define s_143e9fb80_38 s_140001440_32
#define s_143e9fb80_39 s_140068c00_35
#define s_143e9fb80_41 s_14003b570_1

struct s_143e9fb80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9fb80_32) == 282, "");
struct s_143e9fb80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9fb80_33) == 24, "");
struct s_143e9fb80_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9fb80_36) == 56, "");
struct s_143e9fb80_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9fb80_40) == 56, "");

int8_t sub_143e9fb60(uint32_t a1, uint32_t a2, uint8_t a3);
int8_t sub_143e9fb80(uint32_t a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
