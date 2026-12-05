#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417dd300_0 s_140948260_0
#define s_1417dd390_0 s_140c3de90_0
#define s_1417dd3e0_33 s_140001440_34

struct s_1417dd300_32 {
    uint8_t _pad_0x0[104928];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd300_32) == 104936, "");
struct s_1417dd3e0_0 {
    uint8_t _pad_0x0[104580];
    uint32_t f0x19884_32;
    uint8_t _pad_0x19888[308];
    uint8_t f0x199bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd3e0_0) == 104893, "");
struct s_1417dd3e0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd3e0_32) == 24, "");
#define s_1417dd3e0_34 class_146377600

struct s_140948260_0;
struct s_140c3de90_0;
struct s_1417dd3e0_0;

void sub_1417dd300(struct s_1417dd300_0 *a1);
void sub_1417dd390(struct s_1417dd390_0 *a1);
void sub_1417dd3e0(struct s_1417dd3e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
