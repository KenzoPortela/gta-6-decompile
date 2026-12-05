#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d4b0d0_0 s_140212c70_34
#define s_141d4b3c0_32 s_1400554e0_0

struct s_141d4ac70_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[31];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[24];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4ac70_1) == 104, "");
struct s_141d4b1b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4b1b0_32) == 88, "");
#define s_141d4ac70_32 class_146568df0
#define s_141d4b500_0 class_146568df0
#define s_141d4b1b0_0 class_14656a460
#define s_141d4b050_0 class_14658db60

struct class_146568df0;
struct s_141d4ac70_1;
#define s_141d4b050_0 class_14658db60
struct class_14658db60;
struct s_140212c70_34;
#define s_141d4b1b0_0 class_14656a460
struct class_14656a460;

extern const uint8_t g_14656a400[];
extern const uint8_t g_14656a404[];
extern const uint8_t g_14656a40a[];
extern const uint8_t g_14656a413[];
extern const uint8_t g_14663193c[];
extern uint32_t g_149e303d8;

void *sub_141d4b050(struct s_141d4b050_0 *a1, uint32_t a2, void *a3, uint32_t a4);
int8_t sub_141d4b0d0(struct s_141d4b0d0_0 *a1);
int32_t sub_141d4b1b0(struct s_141d4b1b0_0 *a1, uint64_t a2);
int8_t sub_141d4b2b0(struct class_146568df0 *a1);
int32_t sub_141d4b3c0(struct class_146568df0 *a1);
int8_t sub_141d4b500(struct class_146568df0 *a1);

#ifdef __cplusplus
}
#endif
