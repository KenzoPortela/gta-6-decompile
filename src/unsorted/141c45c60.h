#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c45cd0_1 s_141c45c60_32
#define s_141c45cd0_0 s_140117a50_0

struct s_141c45c60_0 {
    uint8_t _pad_0x0[1300];
    uint32_t f0x514_32;
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c45c60_0) == 1312, "");
struct s_141c45c60_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint16_t f0x14_16;
            uint8_t f0x16_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c45c60_32) == 23, "");

struct s_141c45c60_0;
struct s_140117a50_0;
struct s_141c45c60_32;

void sub_141c45c60(struct s_141c45c60_0 *a1);
void sub_141c45cd0(struct s_141c45cd0_0 *a1, struct s_141c45cd0_1 *a2);

#ifdef __cplusplus
}
#endif
