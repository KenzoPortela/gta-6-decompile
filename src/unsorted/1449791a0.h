#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449791a0_33 s_14001de10_33
#define s_1449791a0_34 s_140082520_32
#define s_1449791a0_35 s_140082520_32
#define s_1449791a0_40 s_140057c80_38
#define s_1449791a0_41 s_140005030_32
#define s_1449791a0_43 s_140057c80_38

struct s_1449791a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[19944];
    uint32_t f0x4e10_32;
    uint32_t f0x4e14_32;
    uint8_t _pad_0x4e18[698];
    uint8_t f0x50d2_8;
    uint8_t f0x50d3_8;
    uint8_t _pad_0x50d4[12];
    uint32_t f0x50e0_32;
    uint32_t f0x50e4_32;
    uint8_t _pad_0x50e8[809];
    uint8_t f0x5411_8;
    uint8_t f0x5412_8;
    uint8_t _pad_0x5413[13];
    uint32_t f0x5420_32;
    uint32_t f0x5424_32;
    uint8_t _pad_0x5428[809];
    uint8_t f0x5751_8;
    uint8_t f0x5752_8;
    uint8_t _pad_0x5753[3105];
    uint8_t f0x6374_8;
    uint8_t f0x6375_8;
    uint8_t f0x6376_8;
    uint8_t f0x6377_8;
    uint8_t f0x6378_8;
    uint8_t f0x6379_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_0) == 25466, "");
struct s_1449791a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[15120];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_32) == 15160, "");
struct s_1449791a0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_36) == 34, "");
struct s_1449791a0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_37) == 16, "");
struct s_1449791a0_38 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_38) == 16, "");
struct s_1449791a0_39 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[14];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_39) == 48, "");
struct s_1449791a0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_42) == 16, "");
struct s_1449791a0_44 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_44) == 34, "");
struct s_1449791a0_45 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_45) == 16, "");
struct s_1449791a0_46 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[14];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_46) == 34, "");
struct s_1449791a0_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_47) == 16, "");
struct s_1449791a0_48 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_48) == 32, "");
struct s_1449791a0_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449791a0_49) == 16, "");

struct s_1449791a0_0;

uint64_t sub_1449791a0(struct s_1449791a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
