#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fc950_32 s_1400016d0_33
#define s_1442fc950_1 s_14002dec0_36
#define s_1442fc950_36 s_1402d7080_32
#define s_1442fc950_39 s_140001440_34
#define s_1442fc950_41 s_1400065c0_32

struct s_1442fc950_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fc950_33) == 32, "");
struct s_1442fc950_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fc950_34) == 40, "");
struct s_1442fc950_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fc950_35) == 48, "");
struct s_1442fc950_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fc950_37) == 40, "");
struct s_1442fc950_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fc950_38) == 48, "");
struct s_1442fc950_40 {
    uint8_t _pad_0x0[1252];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[92];
    uint32_t f0x544_32;
    uint8_t _pad_0x548[1476];
    uint32_t f0xb0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fc950_40) == 2832, "");

struct s_14002dec0_36;

uint64_t class_1465d4e20__vf1(uint64_t a1, struct s_1442fc950_1 *a2);

#ifdef __cplusplus
}
#endif
