#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f70700_2 s_140014c20_0
#define s_142f70980_0 s_14036c0e0_0

struct s_142f70700_32 {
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
_Static_assert(sizeof(struct s_142f70700_32) == 138, "");
struct s_142f70870_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f70870_32) == 137, "");
struct s_142f708a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint8_t f0xc0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[162];
            uint16_t f0xa2_16;
            uint8_t _pad1_0xa4[22];
            uint16_t f0xba_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f708a0_0) == 193, "");

struct s_140014c20_0;
struct s_142f708a0_0;
struct s_14036c0e0_0;

void sub_142f70700(void *a1, void *a2, struct s_142f70700_2 *a3);
void sub_142f70870(void *a1);
void sub_142f708a0(struct s_142f708a0_0 *a1);
void sub_142f70980(struct s_142f70980_0 *a1);

#ifdef __cplusplus
}
#endif
