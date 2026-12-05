#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a5df0_1 s_1433391b0_1

struct s_1458a5df0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[3124];
    uint8_t f0xc44_8;
    uint8_t f0xc45_8;
    uint8_t _pad_0xc46[10];
    uint64_t f0xc50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a5df0_0) == 3160, "");
struct s_1458a5eb0_0 {
    uint8_t _pad_0x0[3144];
    uint64_t f0xc48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a5eb0_0) == 3152, "");
struct s_1458a5eb0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3104];
    uint8_t f0xc30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a5eb0_1) == 3121, "");

struct s_1458a5df0_0;
struct s_1433391b0_1;
struct s_1458a5eb0_0;
struct s_1458a5eb0_1;

int8_t sub_1458a5df0(struct s_1458a5df0_0 *a1, struct s_1458a5df0_1 *a2);
void sub_1458a5eb0(struct s_1458a5eb0_0 *a1, struct s_1458a5eb0_1 *a2, void *a3);
void sub_1458a5f20(void *a1);

#ifdef __cplusplus
}
#endif
