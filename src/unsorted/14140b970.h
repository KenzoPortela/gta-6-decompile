#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14140b970_34 s_140261fe0_0

struct s_14140b970_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b970_1) == 16, "");
struct s_14140b970_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[312];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[8];
            uint32_t f0x144_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b970_32) == 328, "");
struct s_14140b970_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b970_33) == 84, "");

struct s_14140b970_1;

void sub_14140b970(void *a1, struct s_14140b970_1 *a2);

#ifdef __cplusplus
}
#endif
