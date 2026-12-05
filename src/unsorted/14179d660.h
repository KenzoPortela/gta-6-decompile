#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179d8f0_0 s_14179d8c0_0
#define s_14179dac0_0 s_14179d8c0_0

struct s_14179d660_0 {
    uint8_t _pad_0x0[3488];
    uint32_t f0xda0_32;
    uint8_t _pad_0xda4[1];
    uint8_t f0xda5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d660_0) == 3494, "");
struct s_14179d8c0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[68];
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d8c0_0) == 176, "");

struct s_14179d660_0;
struct s_14179d8c0_0;
struct s_14179d8c0_0;
struct s_14179d8c0_0;

void sub_14179d660(struct s_14179d660_0 *a1, void *a2);
int32_t sub_14179d8c0(struct s_14179d8c0_0 *a1);
void sub_14179d8f0(struct s_14179d8f0_0 *a1, void *a2);
void sub_14179dac0(struct s_14179dac0_0 *a1);

#ifdef __cplusplus
}
#endif
