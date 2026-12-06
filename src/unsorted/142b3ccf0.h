#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b3ccf0_2 s_140014c20_0
#define s_142b3d160_0 s_142b3ceb0_0

struct s_142b3ccf0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[104];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[131];
            uint32_t f0x83_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b3ccf0_32) == 138, "");
struct s_142b3ce60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b3ce60_32) == 137, "");
struct s_142b3ceb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[8];
            uint64_t f0xa0_64;
            uint8_t _pad1_0xa8[8];
            uint64_t f0xb0_64;
            uint8_t _pad1_0xb8[34];
            uint16_t f0xda_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b3ceb0_0) == 220, "");

struct s_141c18b90_0;
struct s_140014c20_0;
struct s_142b3ceb0_0;
struct s_142b3ceb0_0;

void sub_142b3ccf0(void *a1, void *a2, struct s_142b3ccf0_2 *a3);
void sub_142b3ce60(void *a1);
void sub_142b3ce90(struct s_142b3ceb0_0 *a1);
void sub_142b3ceb0(struct s_142b3ceb0_0 *a1);
void sub_142b3d160(struct s_142b3d160_0 *a1);
uint64_t sub_142b3d370(struct s_141c18b90_0 *a1);

#ifdef __cplusplus
}
#endif
