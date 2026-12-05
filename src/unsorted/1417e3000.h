#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417e3000_32 s_1401457e0_35

struct s_1417e3000_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e3000_0) == 12, "");
struct s_1417e3170_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[36];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[4];
            uint64_t f0xc4_64;
            uint64_t f0xcc_64;
            uint8_t _pad_0xd4[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[209];
            uint64_t f0xd1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e3170_0) == 217, "");

struct class_14631d570;
struct s_1417e3000_0;
struct s_1417e3170_0;

extern const uint8_t g_14631d570[];

void sub_1417e3000(struct s_1417e3000_0 *a1, uint32_t a2, uint32_t a3);
struct s_1417e3170_0 *sub_1417e3170(struct s_1417e3170_0 *a1);
struct class_14631d570 *sub_1417e31d0(struct class_14631d570 *a1);

#ifdef __cplusplus
}
#endif
