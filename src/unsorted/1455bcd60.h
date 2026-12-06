#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455bcd60_32 s_140001550_32
#define s_1455bcd60_33 s_140003a10_33
#define s_1455bcd60_37 s_144fc36f0_37

struct s_1455bcd60_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[1];
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bcd60_0) == 48, "");
struct s_1455bcd60_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74536];
            uint64_t f0x12328_64;
            uint64_t f0x12330_64;
            uint8_t _pad_0x12338[40];
            uint64_t f0x12360_64;
            uint8_t _pad_0x12368[4];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[3];
            uint8_t f0x1237d_8;
            uint8_t _pad_0x1237e[50];
            uint64_t f0x123b0_64;
            uint8_t _pad_0x123b8[52];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[13];
            uint8_t f0x123fd_8;
            uint8_t _pad_0x123fe[290];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bcd60_16) == 75048, "");
struct s_1455bcd60_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bcd60_34) == 4784, "");
struct s_1455bcd60_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[74520];
            uint64_t f0x12328_64;
            uint64_t f0x12330_64;
            uint8_t _pad_0x12338[40];
            uint64_t f0x12360_64;
            uint8_t _pad_0x12368[4];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[3];
            uint8_t f0x1237d_8;
            uint8_t _pad_0x1237e[50];
            uint64_t f0x123b0_64;
            uint8_t _pad_0x123b8[52];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[13];
            uint8_t f0x123fd_8;
            uint8_t _pad_0x123fe[290];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bcd60_35) == 75048, "");
struct s_1455bcd60_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bcd60_36) == 84, "");

struct s_1455bcd60_0;

void sub_1455bcd60(struct s_1455bcd60_0 *a1);

#ifdef __cplusplus
}
#endif
