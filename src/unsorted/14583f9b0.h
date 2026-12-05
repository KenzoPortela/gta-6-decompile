#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14583f9b0_35 s_1400856c0_33
#define s_14583fe00_0 s_140271470_45
#define s_14583fe00_32 s_1400856c0_33

struct s_14583f9b0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583f9b0_1) == 26, "");
struct s_14583f9b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583f9b0_32) == 72, "");
struct s_14583f9b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583f9b0_33) == 72, "");
struct s_14583f9b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583f9b0_34) == 72, "");
struct s_14583fda0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583fda0_1) == 16, "");

struct class_14619e180;
struct class_14630d900;
struct s_14583f9b0_1;
struct s_14583fda0_1;

void sub_14583fe50(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
