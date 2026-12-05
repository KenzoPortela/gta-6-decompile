#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420afef0_0 s_1400016d0_33
#define s_1420afef0_32 s_1402cac40_0
#define s_1420afef0_34 s_1400095e0_32
#define s_1420afef0_35 s_140001440_34
#define s_1420afef0_37 s_14048b700_56
#define s_1420afef0_38 s_140001440_32
#define s_1420afef0_39 s_140082520_32
#define s_1420afef0_41 s_14048b700_39
#define s_1420afef0_42 s_1405e3870_32

struct s_1420afef0_33 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[138];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[4];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[72];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[54];
    uint8_t f0x216_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420afef0_33) == 535, "");
struct s_1420afef0_36 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420afef0_36) == 4304, "");
struct s_1420afef0_40 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420afef0_40) == 4280, "");

struct s_1400016d0_33;

int32_t sub_1420afef0(struct s_1420afef0_0 *a1);

#ifdef __cplusplus
}
#endif
