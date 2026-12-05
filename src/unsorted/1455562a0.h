#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455562a0_40 s_1403ab770_0
#define s_1455562a0_33 s_140001440_34
#define s_1455562a0_34 s_140001440_34
#define s_1455562a0_35 s_140001440_34
#define s_1455562a0_36 s_1401f7500_104
#define s_1455562a0_37 s_140001440_34
#define s_1455562a0_39 s_140001440_34
#define s_1455562a0_41 s_140001440_34
#define s_1455562a0_43 s_140003340_34
#define s_1455562a0_44 s_14006a130_0

struct s_1455562a0_16 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[16];
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[3471];
    uint8_t f0xe5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455562a0_16) == 3678, "");
struct s_1455562a0_32 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[16];
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[21778];
    uint64_t f0x55e0_64;
    uint64_t f0x55e8_64;
    uint8_t _pad_0x55f0[6424];
    uint32_t f0x6f08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455562a0_32) == 28428, "");
struct s_1455562a0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5600];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[4];
    uint64_t f0x15f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455562a0_38) == 5632, "");
struct s_1455562a0_42 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455562a0_42) == 1640, "");

struct s_1455562a0_16;

struct s_1455562a0_16 *sub_1455562a0(void);

#ifdef __cplusplus
}
#endif
