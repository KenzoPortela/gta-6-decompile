#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145122780_32 s_140001550_32
#define s_145122780_33 s_140003a10_33
#define s_145122780_34 s_14001a000_35
#define s_145122780_35 s_140003a10_33
#define s_145122780_36 s_1400bf940_16
#define s_145122780_37 s_140007de0_32

struct s_145122780_38 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[9];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145122780_38) == 16, "");
struct s_145122780_39 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint64_t f0xc_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145122780_39) == 20, "");
struct s_145122b00_32 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t f0x4_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145122b00_32) == 5, "");

void sub_145122780(void);
int8_t sub_145122b00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
