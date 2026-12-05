#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14178c6f0_0 s_140745f30_0
#define s_14178c470_1 s_140005030_32
#define s_14178c6f0_2 s_140005030_32

struct s_14178c470_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c470_32) == 28, "");
struct s_14178c8b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c8b0_32) == 32, "");
struct s_14178c970_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c970_0) == 48, "");
#define s_14178c8b0_0 class_146630d80

struct class_146630d80;
struct s_140005030_32;
struct s_140005030_32;
struct s_14178c970_0;

extern const uint8_t g_146632ea0[];

int32_t sub_14178c6f0(struct class_146630d80 *a1, void *a2, struct s_14178c6f0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6);
uint64_t sub_14178c8b0(struct class_146630d80 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
int32_t sub_14178c970(struct s_14178c970_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
int8_t sub_14178c9b0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
