#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14364dc40_1 s_14002dec0_36
#define s_14364dc40_35 s_140af9ce0_40

struct s_14364dc40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dc40_32) == 32, "");
struct s_14364dc40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dc40_33) == 40, "");
struct s_14364dc40_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dc40_34) == 48, "");
struct s_14364dc40_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dc40_36) == 40, "");
struct s_14364dc40_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364dc40_37) == 48, "");

struct s_14002dec0_36;

int8_t class_146483610__vf6(uint64_t a1, struct s_14364dc40_1 *a2);

#ifdef __cplusplus
}
#endif
