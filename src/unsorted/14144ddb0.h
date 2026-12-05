#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144ddb0_0 s_14019cdd0_0
#define s_14144dff0_2 s_14144ddb0_1
#define s_14144ddb0_32 s_140001550_32
#define s_14144ddb0_33 s_140001550_33
#define s_14144ddb0_35 s_14021f2c0_36
#define s_14144dff0_3 s_140006c10_32
#define s_14144dff0_33 s_14001bdc0_34

struct s_14144ddb0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ddb0_1) == 15160, "");
struct s_14144ddb0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[92];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ddb0_34) == 125, "");
struct s_14144dff0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144dff0_0) == 48, "");
struct s_14144dff0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144dff0_32) == 24, "");

struct s_14019cdd0_0;
struct s_14144ddb0_1;
struct s_14144dff0_0;
struct s_14144ddb0_1;
struct s_140006c10_32;

extern const v256_t g_146181d00;
extern uint8_t g_149fee380[];
extern uint32_t g_149fee384;
extern uint32_t g_149fee388;
extern uint32_t g_149fee38c;
extern uint32_t g_149fee390;
extern uint32_t g_149fee394;
extern uint32_t g_149fee398;
extern uint32_t g_149fee39c;
extern uint8_t g_149fee3a0[];
extern uint32_t g_149fee3a4;
extern uint32_t g_149fee3a8;

void sub_14144ddb0(struct s_14144ddb0_0 *a1, struct s_14144ddb0_1 *a2, struct s_14144dff0_3 *a3);
void sub_14144dff0(struct s_14144dff0_0 *a1, void *a2, struct s_14144dff0_2 *a3, struct s_14144dff0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
