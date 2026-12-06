#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df6c00_0 s_140001830_35
#define s_143df6c00_32 s_140057c80_38

struct s_143df6c00_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df6c00_1) == 16, "");
struct s_143df6c60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df6c60_0) == 16, "");
struct s_143df6c60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df6c60_32) == 16, "");

struct s_140001830_35;
struct s_143df6c00_1;
struct s_143df6c60_0;

uint64_t sub_143df6c00(struct s_143df6c00_0 *a1, struct s_143df6c00_1 *a2);
uint64_t sub_143df6c60(struct s_143df6c60_0 *a1);

#ifdef __cplusplus
}
#endif
