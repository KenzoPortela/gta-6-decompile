#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ac510_32 s_1400682f0_33
#define s_1419ac510_33 s_140014c20_0
#define s_1419ac600_32 s_1400095e0_32
#define s_1419ac600_33 s_140061300_0
#define s_1419ac710_0 s_1400fb5b0_0
#define s_1419ac710_2 s_14084f900_39
#define s_1419ac710_33 s_1419ac710_16
#define s_1419ac880_32 s_1400095e0_32
#define s_1419ac880_33 s_140061300_0
#define s_1419aca30_0 s_140123730_33
#define s_1419acca0_32 s_1400095e0_32
#define s_1419acca0_33 s_140061300_0
#define s_1419acca0_34 s_140609a20_1
#define s_1419ad070_0 s_140026960_0
#define s_1419ad070_34 s_1400ca9a0_35
#define s_1419ad070_35 s_1400ca9a0_35
#define s_1419ad070_37 s_1400ca9a0_35
#define s_1419ad5d0_0 s_14046d820_33

struct s_1419ac710_16 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac710_16) == 24, "");
struct s_1419ac710_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac710_32) == 24, "");
struct s_1419acca0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[20];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[36];
            uint64_t f0xa0_64;
            uint16_t f0xa8_16;
            uint16_t f0xaa_16;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[50];
            uint16_t f0x32_16;
            uint8_t _pad1_0x34[116];
            uint32_t f0xa8_32;
            uint8_t _pad1_0xac[4];
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419acca0_0) == 192, "");
struct s_1419ad070_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[3];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad070_32) == 56, "");
struct s_1419ad070_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad070_33) == 56, "");
struct s_1419ad070_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad070_36) == 56, "");
struct s_1419ad5d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad5d0_32) == 56, "");

struct s_1400fb5b0_0;
struct s_14084f900_39;
struct s_140123730_33;
struct s_1419acca0_0;
struct s_140026960_0;
struct s_14046d820_33;

extern uint64_t g_14a9b3e80;
extern uint16_t g_14a9b3e88;
extern uint8_t g_14a9b3eb0;
extern uint8_t g_14a9b3f08;
extern uint64_t g_14a9b3f10;
extern uint32_t g_14a9b3f18;
extern uint16_t g_14a9b3f1a;
extern uint64_t g_14a9b3f20;
extern uint32_t g_14a9b3f28;
extern uint16_t g_14a9b3f2a;
extern uint8_t g_14a9b3f30;
extern uint64_t g_14a9b3f38;
extern uint8_t g_14a9b3f40[];
extern uint16_t g_14a9b3f42;

uint64_t sub_1419ac510(void *a1);
void sub_1419ac600(void);
void sub_1419ac710(struct s_1419ac710_0 *a1, void *a2, struct s_1419ac710_2 *a3);
void sub_1419ac880(void);
void sub_1419aca30(struct s_1419aca30_0 *a1, uint32_t a2, uint32_t a3);
void sub_1419acca0(struct s_1419acca0_0 *a1);
uint64_t sub_1419ad070(struct s_1419ad070_0 *a1);
void *sub_1419ad510(uint32_t a1);
uint64_t sub_1419ad5d0(struct s_1419ad5d0_0 *a1);

#ifdef __cplusplus
}
#endif
