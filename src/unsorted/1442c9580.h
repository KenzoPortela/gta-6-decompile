#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442c9580_1 s_14002dec0_36
#define s_1442c9580_38 s_140052c00_37

struct s_1442c9580_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9580_32) == 32, "");
struct s_1442c9580_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9580_33) == 40, "");
struct s_1442c9580_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9580_34) == 48, "");
struct s_1442c9580_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9580_35) == 56, "");
struct s_1442c9580_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9580_36) == 40, "");
struct s_1442c9580_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9580_37) == 48, "");

struct s_14002dec0_36;

uint64_t class_1465d79d0__vf1(uint64_t a1, struct s_1442c9580_1 *a2);

#ifdef __cplusplus
}
#endif
