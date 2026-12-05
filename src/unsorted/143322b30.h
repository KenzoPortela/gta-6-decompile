#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143322b30_32 s_1400095e0_32
#define s_143322b30_33 s_140014c60_34
#define s_143322b30_34 s_140001550_33
#define s_143322b30_36 s_140003ab0_36
#define s_143322b30_37 s_140003ab0_36
#define s_143322b30_39 s_140d159c0_34
#define s_143322b30_40 s_140e43d60_38
#define s_143322b30_41 s_1401467f0_0
#define s_143322b30_44 s_140050480_35
#define s_143322b30_45 s_14000e2a0_40
#define s_143322b30_46 s_1400095e0_32
#define s_143322b30_47 s_1400fb5b0_0
#define s_143322b30_48 s_140004ce0_1

struct s_143322b30_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143322b30_35) == 24, "");
struct s_143322b30_38 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[376];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[4];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143322b30_38) == 572, "");
struct s_143322b30_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143322b30_42) == 36, "");
struct s_143322b30_43 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint64_t f0xc_64;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143322b30_43) == 22, "");
struct s_143322b30_49 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143322b30_49) == 24, "");

uint64_t sub_143322b30(void *a1);

#ifdef __cplusplus
}
#endif
