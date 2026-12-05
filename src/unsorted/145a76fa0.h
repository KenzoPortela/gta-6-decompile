#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a76fa0_34 s_1400016d0_33
#define s_145a76fa0_33 s_144891d60_0
#define s_145a774d0_1 s_144891d60_0
#define s_145a76fa0_32 s_144c7eb70_2
#define s_145a76fa0_1 s_14012e780_1
#define s_145a76fa0_35 s_1405334e0_37
#define s_145a76fa0_38 s_144c7ee30_36
#define s_145a76fa0_43 s_144c7ee30_36
#define s_145a76fa0_44 s_1402254e0_35
#define s_145a76fa0_45 s_140001440_32
#define s_145a77460_34 s_140057c80_38
#define s_145a774d0_32 s_140001440_32

struct s_145a76fa0_36 {
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[30];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a76fa0_36) == 48, "");
struct s_145a76fa0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a76fa0_37) == 48, "");
struct s_145a76fa0_39 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[236];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a76fa0_39) == 392, "");
struct s_145a76fa0_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a76fa0_40) == 24, "");
struct s_145a76fa0_41 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a76fa0_41) == 152, "");
struct s_145a76fa0_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a76fa0_42) == 40, "");
struct s_145a77460_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a77460_0) == 282, "");
struct s_145a77460_32 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[18];
    uint8_t f0x35e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a77460_32) == 863, "");
struct s_145a77460_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a77460_33) == 24, "");
struct s_145a774d0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[208];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a774d0_0) == 308, "");

struct class_146701b30;
struct s_14012e780_1;
struct s_145a77460_0;
struct s_144891d60_0;

int32_t sub_145a77460(struct s_145a77460_0 *a1);

#ifdef __cplusplus
}
#endif
