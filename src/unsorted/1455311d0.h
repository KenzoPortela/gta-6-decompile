#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455311d0_33 s_140003340_34
#define s_1455311d0_34 s_140007210_32
#define s_1455311d0_36 s_1400095e0_35
#define s_1455311d0_38 s_1400095e0_35

struct s_1455311d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455311d0_0) == 40, "");
struct s_1455311d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455311d0_32) == 24, "");
struct s_1455311d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455311d0_35) == 84, "");
struct s_1455311d0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455311d0_37) == 24, "");

struct s_1455311d0_0;

uint64_t sub_1455311d0(struct s_1455311d0_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
