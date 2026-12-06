#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141981ad0_32 s_1402e0eb0_32
#define s_141982090_0 s_141981ba0_0
#define s_1419825a0_0 s_141981ba0_0
#define s_1419829d0_0 s_141981ba0_0
#define s_141981ba0_3 s_14001b020_1
#define s_141981ba0_33 s_14001b020_1
#define s_141981ba0_34 s_140196350_32
#define s_141982090_34 s_141981ba0_35
#define s_141982090_1 s_140004ce0_1
#define s_141982090_2 s_140004ce0_1
#define s_141982090_33 s_140001550_33
#define s_141982090_35 s_14001b020_1
#define s_141982090_37 s_140025f40_2
#define s_1419825a0_33 s_140001550_33
#define s_1419825a0_34 s_140025f40_2
#define s_1419825a0_35 s_140004ce0_1
#define s_1419825a0_36 s_140004ce0_1
#define s_1419825a0_37 s_14001b020_1
#define s_1419829d0_33 s_140001550_33
#define s_1419829d0_35 s_1408f3960_2

struct s_141981ad0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141981ad0_1) == 48, "");
struct s_141981ba0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint16_t f0x46_16;
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141981ba0_0) == 73, "");
struct s_141981ba0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141981ba0_32) == 16, "");
struct s_141981ba0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141981ba0_35) == 40, "");
struct s_141982090_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141982090_32) == 16, "");
struct s_141982090_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141982090_36) == 16, "");
struct s_1419825a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419825a0_32) == 16, "");
struct s_1419829d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419829d0_32) == 16, "");
struct s_1419829d0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419829d0_34) == 16, "");

struct class_14667fb20;
struct s_141981ad0_1;
struct s_141981ba0_0;
struct s_14001b020_1;
struct s_141981ba0_0;
struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_141981ba0_0;
struct s_141981ba0_0;

uint64_t sub_141981ba0(struct s_141981ba0_0 *a1, uint64_t a2, uint32_t a3, struct s_141981ba0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9);
void sub_141982090(struct s_141982090_0 *a1, struct s_141982090_1 *a2, struct s_141982090_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
void sub_1419825a0(struct s_1419825a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9);
void sub_1419829d0(struct s_1419829d0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7);
void sub_141982d60(void *a1, void *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
