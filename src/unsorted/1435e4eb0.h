#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435e4ed0_32 s_14000cce0_41
#define s_1435e5430_32 s_140001550_33
#define s_1435e5430_33 s_14000cce0_41
#define s_1435e5430_34 s_14000cce0_41
#define s_1435e56c0_33 s_14000cce0_41
#define s_1435e5900_1 s_1435e58b0_16
#define s_1435e5930_32 s_14000cce0_41
#define s_1435e5be0_16 s_140006c10_32
#define s_1435e5c10_1 s_140006c10_32

struct s_1435e5430_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1280];
            uint64_t f0x508_64;
            uint8_t _pad_0x510[576];
            uint64_t f0x750_64;
            uint8_t _pad_0x758[384];
            uint64_t f0x8d8_64;
            uint8_t _pad_0x8e0[240];
            uint64_t f0x9d0_64;
            uint8_t _pad_0x9d8[256];
            uint64_t f0xad8_64;
            uint8_t _pad_0xae0[56];
            uint64_t f0xb18_64;
            uint8_t _pad_0xb20[328];
            uint64_t f0xc68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[1868];
            uint32_t f0x754_32;
            uint8_t _pad1_0x758[636];
            uint32_t f0x9d4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e5430_0) == 3184, "");
struct s_1435e56c0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e56c0_1) == 16, "");
struct s_1435e56c0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e56c0_32) == 88, "");
struct s_1435e58b0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e58b0_16) == 68, "");
struct s_1435e5930_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e5930_1) == 88, "");
struct s_1435e5b70_1 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e5b70_1) == 120, "");

struct class_14659e650;
struct s_14032f0d0_0;
struct s_14164a680_0;
struct s_1435e5430_0;
struct s_1435e56c0_1;
struct s_1435e58b0_16;
struct s_1435e58b0_16;
struct s_1435e5930_1;
struct s_1435e5b70_1;
struct s_140006c10_32;
struct s_140006c10_32;

extern uint64_t g_146b55d08;
extern uint64_t g_146b55e00;
extern uint64_t g_146b56090;
extern uint64_t g_146b562c0;
extern uint64_t g_146b564f0;
extern uint8_t g_14a183fc0[];
extern uint8_t g_14a183fc4[];
extern uint8_t g_14a183fc8[];
extern uint8_t g_14a183fd0[];
extern uint8_t g_14a183fd8[];
extern uint8_t g_14a183fe0[];
extern uint8_t g_14a183fe4[];
extern uint8_t g_14a183fe8[];
extern uint8_t g_14a184000[];
extern uint8_t g_14a184004[];
extern uint8_t g_14a184008[];
extern uint16_t g_14a1e790a;
extern uint16_t g_14ab5ced2;
extern uint64_t g_14ab5cf60;
extern uint64_t g_14ab5cf80;
extern uint64_t g_14ab5cf88;
extern uint64_t g_14ab5cfa8;
extern uint64_t g_14ab5cfb0;
extern uint64_t g_14ab5cfd0;

void sub_1435e4eb0(void);
int32_t sub_1435e4ec0(void);
void sub_1435e4ed0(void);
void sub_1435e52f0(void);
void sub_1435e5430(struct s_1435e5430_0 *a1);
void sub_1435e56c0(uint64_t a1, struct s_1435e56c0_1 *a2);
struct class_14659e650 *sub_1435e58a0(void);
struct s_1435e58b0_16 *sub_1435e58b0(void);
uint128_t sub_1435e5900(uint128_t a1, struct s_1435e5900_1 *a2);
void sub_1435e5930(uint64_t a1, struct s_1435e5930_1 *a2);
struct class_14659e650 *sub_1435e5ac0(void);
struct s_14164a680_0 *sub_1435e5ad0(void);
void sub_1435e5b00(uint64_t a1, struct s_14164a680_0 *a2);
void sub_1435e5b10(uint64_t a1, void *a2);
struct class_14659e650 *sub_1435e5b20(void);
struct s_14032f0d0_0 *sub_1435e5b30(void);
void sub_1435e5b60(uint64_t a1, struct s_14032f0d0_0 *a2);
void sub_1435e5b70(uint64_t a1, struct s_1435e5b70_1 *a2);
struct class_14659e650 *sub_1435e5bc0(void);
struct class_14659e650 *sub_1435e5bd0(void);
struct s_1435e5be0_16 *sub_1435e5be0(void);
void sub_1435e5c10(uint64_t a1, struct s_1435e5c10_1 *a2);
void sub_1435e5c20(void);

#ifdef __cplusplus
}
#endif
