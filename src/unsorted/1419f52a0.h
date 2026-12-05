#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f63a0_0 s_1419f52a0_33
#define s_1419f52a0_34 s_141204fc0_32
#define s_1419f52a0_35 s_140c87490_33
#define s_1419f52a0_36 s_1400f62e0_34

struct s_1419f52a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f52a0_32) == 57, "");
struct s_1419f52a0_33 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint64_t f0x6_64;
            uint16_t f0xe_16;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[2];
            uint64_t f0x2_64;
            uint32_t f0xa_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f52a0_33) == 28, "");
struct s_1419f59f0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint32_t f0x2_32;
            uint16_t f0x6_16;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f59f0_0) == 12, "");
struct s_1419f59f0_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint16_t f0x4_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f59f0_1) == 6, "");
struct s_1419f63a0_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[4];
            uint64_t f0x6_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f63a0_1) == 14, "");
#define s_1419f52a0_1 class_1465f4440

struct class_1465f4440;
struct s_1419f59f0_0;
struct s_1419f59f0_1;
struct s_1419f52a0_33;
struct s_1419f63a0_1;

extern const uint8_t g_1467887bc[];
extern uint64_t g_1475eae80;
extern uint64_t g_1475eae88;

uint64_t sub_1419f52a0(void *a1, struct class_1465f4440 *a2);
void sub_1419f59f0(struct s_1419f59f0_0 *a1, struct s_1419f59f0_1 *a2, uint64_t a3);
void sub_1419f63a0(struct s_1419f63a0_0 *a1, struct s_1419f63a0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
