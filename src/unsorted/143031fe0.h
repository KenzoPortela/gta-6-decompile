#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143031fe0_32 s_1400016d0_33
#define s_143032070_32 s_1400016d0_33
#define s_1430321b0_33 s_1400016d0_33
#define s_143032410_0 s_1400016d0_33
#define s_143032070_1 s_140003340_34
#define s_1430321b0_34 s_140001440_34
#define s_1430322e0_2 s_140a516f0_1
#define s_1430322e0_32 s_1400019e0_34
#define s_1430323c0_32 s_140050480_35
#define s_143032410_32 s_140534050_33
#define s_145302dc0_1 s_1400016d0_33
#define s_14530f020_1 s_1400016d0_33

struct s_143031fe0_0 {
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143031fe0_0) == 1776, "");
struct s_1430321b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[185];
    uint16_t f0xd1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430321b0_0) == 211, "");
struct s_1430321b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430321b0_1) == 184, "");
struct s_1430321b0_32 {
    uint8_t _pad_0x0[209];
    uint16_t f0xd1_16;
    uint8_t _pad_0xd3[1261];
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[248];
    uint32_t f0x6c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430321b0_32) == 1732, "");
struct s_1430322e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2376];
            uint32_t f0x948_32;
            uint8_t _pad_0x94c[52];
            uint32_t f0x980_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2379];
            uint32_t f0x94b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430322e0_0) == 2436, "");

struct class_1465304f0;
struct s_143031fe0_0;
struct s_140003340_34;
struct s_1430321b0_0;
struct s_1430321b0_1;
struct s_1430322e0_0;
struct s_140a516f0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint16_t g_149090030;
extern uint32_t g_14909006c;
extern uint32_t g_149090070;

uint64_t sub_143031fe0(struct s_143031fe0_0 *a1, void *a2);
void sub_143032180(struct s_143032410_0 *a1, uint32_t a2);
int32_t sub_1430321b0(struct s_1430321b0_0 *a1, struct s_1430321b0_1 *a2);
void sub_1430322e0(struct s_1430322e0_0 *a1, struct s_145302dc0_1 *a2, struct s_1430322e0_2 *a3, uint64_t a4);
int8_t sub_1430323c0(struct s_143032410_0 *a1, uint32_t a2);
void sub_143032400(struct s_14530f020_1 *a1);
void *sub_143032410(struct s_143032410_0 *a1);

#ifdef __cplusplus
}
#endif
