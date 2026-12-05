#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315be40_36 s_140049600_0
#define s_14315be40_37 s_140049600_0
#define s_14315be40_39 s_140049600_0
#define s_14315be40_0 s_140014c20_0
#define s_14315be40_32 s_1407b4870_32
#define s_14315be40_38 s_140240750_32

struct s_14315be40_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[57];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1010];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[144];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[12];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2364];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315be40_33) == 3621, "");
struct s_14315be40_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315be40_34) == 16, "");
struct s_14315be40_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[124];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[128];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            uint32_t f0x108_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315be40_35) == 268, "");

struct class_1463cdd30;

void sub_14315be40(struct class_1463cdd30 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
