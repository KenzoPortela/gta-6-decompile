#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183afc0_32 s_1400016d0_33
#define s_14183afc0_0 s_140007b80_0
#define s_14183b0f0_0 s_14183afc0_33
#define s_14183afc0_35 s_1405df510_35
#define s_14183afc0_37 s_1405df510_35

struct s_14183afc0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[28];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[5];
            uint8_t f0x69_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[29];
            uint8_t f0x1d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183afc0_33) == 106, "");
struct s_14183afc0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183afc0_34) == 1096, "");
struct s_14183afc0_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183afc0_36) == 1096, "");
struct s_14183b0f0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b0f0_2) == 84, "");

struct s_140007b80_0;
struct s_14183afc0_33;
struct s_14183b0f0_2;

void sub_14183afb0(struct s_14183afc0_0 *a1, struct s_14183b0f0_2 *a2);
void sub_14183afc0(struct s_14183afc0_0 *a1, struct s_14183b0f0_2 *a2);
void sub_14183b0f0(struct s_14183b0f0_0 *a1, void *a2, struct s_14183b0f0_2 *a3);

#ifdef __cplusplus
}
#endif
