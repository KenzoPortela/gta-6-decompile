#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452dca40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint8_t _pad_0xe0[8];
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t f0xf8_8;
            uint8_t f0xf9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[236];
            uint32_t f0xec_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452dca40_0) == 250, "");
struct s_1452dca40_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[2];
            uint8_t f0x32_8;
            uint8_t f0x33_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452dca40_1) == 52, "");

struct s_1452dca40_0;
struct s_1452dca40_1;

int32_t sub_1452dca40(struct s_1452dca40_0 *a1, struct s_1452dca40_1 *a2);
int32_t sub_1452dcd60(uint32_t a1, uint32_t a2);
void sub_1452dcd80(void *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
