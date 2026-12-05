#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127e140_0 s_1401c34e0_0
#define s_14127e1c0_0 s_1401c34e0_0
#define s_14127e200_0 s_1401c34e0_0
#define s_14127e270_0 s_1401c34e0_0
#define s_14127e2e0_0 s_1401c34e0_0
#define s_14127e310_0 s_1401c34e0_0
#define s_14127e390_0 s_1401c34e0_0
#define s_14127e1b0_0 s_1401c34e0_32
#define s_14127e1c0_32 s_1401c34e0_32
#define s_14127e200_32 s_1401c34e0_32
#define s_14127e310_32 s_1401c34e0_32
#define s_14127e390_32 s_1401c34e0_32
#define s_14127e420_32 s_140848220_33
#define s_14127e420_34 s_14127e420_33
#define s_14127e7e0_1 s_14127e420_33
#define s_14127e770_1 s_140007b80_0
#define s_140846130_1 s_1401c3760_2

struct s_14127e420_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1040];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[16];
    uint64_t f0x470_64;
    uint8_t _pad_0x478[40];
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e420_0) == 1200, "");
struct s_14127e420_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e420_33) == 40, "");
struct s_14127e420_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e420_35) == 25, "");
struct s_14127e790_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e790_0) == 40, "");
struct s_14127e790_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e790_32) == 88, "");
struct s_14127e7e0_0 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[24];
    uint64_t f0x460_64;
    uint8_t _pad_0x468[40];
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127e7e0_0) == 1176, "");

struct s_1401c3760_2;
struct s_1401c34e0_0;
struct s_1401c34e0_32;
struct s_1401c34e0_0;
struct s_1401c34e0_0;
struct s_1401c34e0_0;
struct s_1401c34e0_0;
struct s_1401c34e0_0;
struct s_1401c34e0_0;
struct s_14127e420_0;
struct s_140007b80_0;
struct s_14127e790_0;
struct s_14127e7e0_0;
struct s_14127e420_33;

extern uint8_t g_14abce188[];
extern uint64_t g_14abce190;
extern uint8_t g_14abce1a8[];

int8_t sub_14127e140(struct s_14127e140_0 *a1);
void sub_14127e1b0(struct s_14127e1b0_0 *a1);
void sub_14127e1c0(struct s_14127e1c0_0 *a1);
void sub_14127e200(struct s_14127e200_0 *a1, struct s_140846130_1 *a2);
void sub_14127e270(struct s_14127e270_0 *a1);
void sub_14127e2e0(struct s_14127e2e0_0 *a1);
void sub_14127e310(struct s_14127e310_0 *a1, void *a2, void *a3);
void sub_14127e390(struct s_14127e390_0 *a1);
void sub_14127e420(struct s_14127e420_0 *a1);
void sub_14127e770(void *a1, struct s_14127e770_1 *a2, uint64_t a3, uint8_t a4);
void sub_14127e790(struct s_14127e790_0 *a1);
void sub_14127e7e0(struct s_14127e7e0_0 *a1, struct s_14127e7e0_1 *a2);

#ifdef __cplusplus
}
#endif
