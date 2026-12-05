#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa9200_1 s_140007b80_0
#define s_144aa9200_32 s_140001440_32
#define s_144aa9200_36 s_14018d010_32
#define s_144aa9200_37 s_1400ca9a0_35
#define s_144aa9200_38 s_14003b570_1
#define s_144aa9200_39 s_14006bc20_32
#define s_144aa9200_41 s_140052c00_37

struct s_144aa9200_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9200_33) == 48, "");
struct s_144aa9200_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9200_34) == 282, "");
struct s_144aa9200_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9200_35) == 56, "");
struct s_144aa9200_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9200_40) == 16, "");

struct s_140007b80_0;

int32_t sub_144aa9200(uint64_t a1, struct s_144aa9200_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
