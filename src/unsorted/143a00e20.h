#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a00e20_16 s_140004430_0
#define s_143a00e20_36 s_140004430_0
#define s_143a00e20_43 s_140004430_0
#define s_143a00e20_44 s_140004430_0
#define s_143a00e20_32 s_140001550_32
#define s_143a00e20_33 s_1400313f0_36
#define s_143a00e20_34 s_140001140_32
#define s_143a00e20_35 s_140003a10_33
#define s_143a00e20_40 s_140003a10_33
#define s_143a00e20_41 s_143a00e20_37
#define s_143a00e20_42 s_143a00e20_37

struct s_143a00e20_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a00e20_37) == 16, "");
struct s_143a00e20_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[10];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a00e20_38) == 32, "");
struct s_143a00e20_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[10];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a00e20_39) == 32, "");

void sub_143a00e20(void);

#ifdef __cplusplus
}
#endif
