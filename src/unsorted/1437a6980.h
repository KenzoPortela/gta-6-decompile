#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a6980_0 s_141e38b30_34
#define s_1437a7a90_0 s_141e38b30_34
#define s_1437a7a90_1 s_141e38b30_34
#define s_1437a7a90_2 s_141e38b30_34
#define s_1437a6980_33 s_141e37bd0_32
#define s_1437a6980_34 s_141e37bd0_32
#define s_1437a7a90_32 s_1437a6980_34
#define s_1437a7a90_33 s_1437a6980_34
#define s_1437a6980_35 s_141e37bd0_32
#define s_1437a6980_36 s_141e37bd0_32
#define s_1437a6980_37 s_141e37bd0_32
#define s_1437a6980_38 s_141e37bd0_32
#define s_1437a7880_3 s_140026270_2
#define s_1437a79a0_1 s_14122a900_0
#define s_1437a79a0_32 s_141e37bd0_32

struct s_1437a6980_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a6980_32) == 36, "");
struct s_1437a79a0_0 {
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
_Static_assert(sizeof(struct s_1437a79a0_0) == 20, "");

struct s_141e38b30_34;
struct s_140026270_2;
struct s_1437a79a0_0;
struct s_14122a900_0;
struct s_141e38b30_34;
struct s_141e38b30_34;
struct s_141e38b30_34;

void sub_1437a6980(struct s_1437a6980_0 *a1, struct s_1437a6980_0 *a2, int64_t a3);
void sub_1437a7880(void *a1, int64_t a2, uint64_t a3, struct s_1437a7880_3 *a4);
struct s_1437a79a0_0 *sub_1437a79a0(struct s_1437a79a0_0 *a1, struct s_1437a79a0_1 *a2);
void sub_1437a7a90(struct s_1437a7a90_0 *a1, struct s_1437a7a90_1 *a2, struct s_1437a7a90_2 *a3);

#ifdef __cplusplus
}
#endif
