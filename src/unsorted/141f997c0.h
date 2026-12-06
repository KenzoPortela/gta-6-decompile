#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f997c0_16 s_14003d350_38

struct s_141f997c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[1];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[669];
            uint32_t f0x2b4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[19];
            uint8_t f0x13_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f997c0_0) == 696, "");
struct s_141f997c0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f997c0_32) == 1096, "");
struct s_141f997c0_33 {
    uint8_t _pad_0x0[1224];
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f997c0_33) == 1232, "");

struct s_141f997c0_0;

void sub_141f997c0(struct s_141f997c0_0 *a1);

#ifdef __cplusplus
}
#endif
