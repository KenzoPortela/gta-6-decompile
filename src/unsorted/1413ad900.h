#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ad900_1 s_1400095e0_35
#define s_1413ad900_40 s_14010e990_37

struct s_1413ad900_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad900_0) == 49, "");
struct s_1413ad900_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad900_32) == 48, "");
struct s_1413ad900_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad900_33) == 40, "");
struct s_1413ad900_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad900_34) == 156, "");
struct s_1413ad900_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[456];
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad900_35) == 616, "");
struct s_1413ad900_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[596];
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad900_36) == 616, "");
struct s_1413ad900_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad900_37) == 48, "");
struct s_1413ad900_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad900_38) == 156, "");
struct s_1413ad900_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad900_39) == 40, "");

struct s_1413ad900_0;
struct s_1400095e0_35;

uint64_t sub_1413ad900(struct s_1413ad900_0 *a1, struct s_1413ad900_1 *a2);

#ifdef __cplusplus
}
#endif
