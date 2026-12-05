#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a2da0_0 s_141deb400_0
#define s_1437a2e00_0 s_141ca8040_0

struct s_1437a2ba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a2ba0_32) == 148, "");
struct s_1437a2d40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a2d40_0) == 20, "");
struct s_1437a2d70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a2d70_0) == 20, "");

struct s_1437a2d40_0;
struct s_1437a2d70_0;
struct s_141deb400_0;
struct s_141ca8040_0;

void sub_1437a2ba0(void);
void sub_1437a2c70(void);
void sub_1437a2cc0(struct s_1437a2da0_0 *a1);
void sub_1437a2d10(struct s_1437a2d40_0 *a1);
void sub_1437a2d40(struct s_1437a2d40_0 *a1);
void sub_1437a2d70(struct s_1437a2d70_0 *a1);
void sub_1437a2da0(struct s_1437a2da0_0 *a1);
void sub_1437a2e00(struct s_1437a2e00_0 *a1);

#ifdef __cplusplus
}
#endif
