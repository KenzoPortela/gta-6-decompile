#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fdac0_1 s_14002dec0_36
#define s_1442fdac0_35 s_1400535c0_34
#define s_1442fdbb0_0 s_1403c1420_16

struct s_1442fdac0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fdac0_32) == 32, "");
struct s_1442fdac0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fdac0_33) == 40, "");
struct s_1442fdac0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fdac0_34) == 48, "");
struct s_1442fdac0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fdac0_36) == 40, "");
struct s_1442fdac0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fdac0_37) == 48, "");

struct class_1465c9b20;
struct s_14002dec0_36;
struct s_1403c1420_16;

int32_t sub_1442fdbb0(struct s_1442fdbb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
