#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a9ee40_33 s_140a03670_0
#define s_141a9f1c0_0 s_141a9ee40_0
#define s_141a9f3e0_0 s_141a9ee40_0
#define s_141a9fbb0_0 s_141a9ee40_0
#define s_141a9ee40_32 s_1400dd220_37
#define s_141a9ee40_34 s_140080e00_33
#define s_141a9ee40_35 s_14007c4d0_32
#define s_141a9ee40_36 s_140080e00_33
#define s_141a9ee40_37 s_14007c4d0_32
#define s_141a9ee40_38 s_140080e00_33
#define s_141a9ee40_39 s_140307320_34
#define s_141a9ee40_40 s_140007210_32
#define s_141a9f1c0_1 s_140001550_33
#define s_141a9f3e0_1 s_14011cb40_33
#define s_141a9fbb0_32 s_1400682f0_33
#define s_141a9fbb0_33 s_1408035a0_32
#define s_141aa0010_0 s_141a9fbb0_34
#define s_141a9fbb0_35 s_140057af0_32
#define s_141a9fbb0_36 s_14030b770_1

struct s_141a9ee40_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9ee40_0) == 100, "");
struct s_141a9fbb0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[28];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9fbb0_34) == 64, "");
struct s_141a9fbb0_37 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9fbb0_37) == 16, "");

struct s_141a9ee40_0;
struct s_141a9ee40_0;
struct s_140001550_33;
struct s_141a9ee40_0;
struct s_14011cb40_33;
struct s_141a9ee40_0;
struct s_141a9fbb0_34;

void sub_141a9ee40(struct s_141a9ee40_0 *a1);
uint64_t sub_141a9f1b0(void *a1, uint16_t a2, uint32_t a3);
void sub_141a9f1c0(struct s_141a9f1c0_0 *a1, struct s_141a9f1c0_1 *a2);
void sub_141a9f3e0(struct s_141a9f3e0_0 *a1, struct s_141a9f3e0_1 *a2);
void sub_141a9fbb0(struct s_141a9fbb0_0 *a1);
uint64_t sub_141aa0010(struct s_141aa0010_0 *a1, struct s_141aa0010_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
