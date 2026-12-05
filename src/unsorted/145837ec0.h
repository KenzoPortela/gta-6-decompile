#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145837ec0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[2];
            uint8_t f0xa_8;
            uint8_t _pad_0xb[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[6];
            uint64_t f0x6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145837ec0_0) == 14, "");
struct s_145837f40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[2];
            uint8_t f0xa_8;
            uint8_t _pad_0xb[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
            uint8_t f0x6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[6];
            uint64_t f0x6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145837f40_0) == 14, "");

struct s_145837ec0_0;
struct s_145837f40_0;

int32_t sub_145837ec0(struct s_145837ec0_0 *a1);
int32_t sub_145837f40(struct s_145837f40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
