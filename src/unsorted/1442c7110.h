#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442c71f0_16 s_1400016d0_33
#define s_1442c7340_0 s_1400016d0_33
#define s_1442c7110_1 s_14002dec0_36
#define s_1442c7110_35 s_1400535c0_34
#define s_1442c71f0_32 s_143a40b20_32
#define s_1442c71f0_33 s_1408fcb20_33

struct s_1442c7110_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c7110_32) == 32, "");
struct s_1442c7110_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c7110_33) == 40, "");
struct s_1442c7110_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c7110_34) == 48, "");
struct s_1442c7110_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c7110_36) == 40, "");
struct s_1442c7110_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c7110_37) == 48, "");
struct s_1442c71f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[196];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[37];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c71f0_0) == 254, "");

struct s_14002dec0_36;
struct s_1442c71f0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t class_1465d7ad0__vf1(uint64_t a1, struct s_1442c7110_1 *a2);
struct s_1442c71f0_16 *sub_1442c71f0(struct s_1442c71f0_0 *a1);
void sub_1442c7340(struct s_1442c7340_0 *a1);

#ifdef __cplusplus
}
#endif
