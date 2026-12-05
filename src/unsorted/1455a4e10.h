#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455a4e10_0 {
    uint8_t _pad_0x0[2800];
    uint64_t f0xaf0_64;
    uint8_t _pad_0xaf8[1320];
    uint64_t f0x1020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a4e10_0) == 4136, "");
struct s_1455a4e10_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a4e10_32) == 16, "");
struct s_1455a4e10_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a4e10_33) == 16, "");

struct s_1455a4e10_0;

extern uint8_t g_14a93eb2c[];

void sub_1455a4e10(struct s_1455a4e10_0 *a1);

#ifdef __cplusplus
}
#endif
