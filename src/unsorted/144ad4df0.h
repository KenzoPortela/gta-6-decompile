#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ad4e00_33 s_14056f5c0_33
#define s_144ad4f90_1 s_14056f5c0_33
#define s_144ad4fa0_0 s_140116df0_1

struct s_144ad4e00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad4e00_0) == 52, "");
struct s_144ad4e00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad4e00_32) == 24, "");

struct class_14659e650;
struct s_144ad4e00_0;
struct s_14056f5c0_33;
struct s_140116df0_1;

extern uint64_t g_146dcc1f8;

void sub_144ad4df0(uint64_t a1, struct s_144ad4e00_0 *a2);
void sub_144ad4e00(struct s_144ad4e00_0 *a1);
void sub_144ad4ef0(uint64_t a1, uint16_t a2);
struct class_14659e650 *sub_144ad4f40(void);
struct s_144ad4fa0_0 *sub_144ad4f50(void);
void sub_144ad4f80(uint64_t a1, struct s_144ad4fa0_0 *a2);
void sub_144ad4f90(uint64_t a1, struct s_144ad4f90_1 *a2);
struct s_144ad4fa0_0 *sub_144ad4fa0(struct s_144ad4fa0_0 *a1);

#ifdef __cplusplus
}
#endif
